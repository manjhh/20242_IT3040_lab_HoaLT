/* Bai 2.9 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 2.9. Dưới đây cung cấp đoạn code đơn giản để tính hàm sigmoid theo công thức trực tiếp.
            Hãy viết hàm tính xấp xỉ sigmoid(x) đến độ chính xác 10−610−6 và có tốc độ nhanh hơn ít nhất
            30% so với code đơn giản.
            Gợi ý: sử dụng kỹ thuật "chuẩn bị trước" như trong slide. */

#include <vector>
#include <algorithm>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <cstdio>
using namespace std;

const int LIMIT = 100;
const int NUM_ITER = 100000;
const int NUM_INPUTS = NUM_ITER * 100;
double sigmoid_slow(double x) {
    return 1.0 / (1.0 + exp(-x));
}
double x[NUM_INPUTS];
void prepare_input() {
    const int PRECISION = 1000000;
    const double RANGE = LIMIT / 20.0;
    for (int i = 0; i < NUM_INPUTS; ++i) {
    x[i] = RANGE * (rand() % PRECISION - rand() % PRECISION) / PRECISION;
    }
}
//# BEGIN fast code

//# khai báo các biến phụ trợ cần thiết
/*****************
# Pham Duc Manh - 20235155 #
*****************/
const int N_55 = 100000; // Số lượng mẫu chia nhỏ phạm vi
double y_55[N_55 + 1];        // Mảng lưu trước giá trị sigmoid đã tính toán

// Hàm precalc() tính trước các giá trị sigmoid cần thiết
void precalc() {
    /*****************
    # Pham Duc Manh - 20235155 #
    *****************/
    double delta_55 = (LIMIT * 2.0) / N_55; // Khoảng cách giữa hai điểm mẫu liên tiếp
    for (int i = 0; i <= N_55; ++i) {
        y_55[i] = sigmoid_slow(-LIMIT + i * delta_55); // Tính sigmoid tại mỗi điểm và lưu vào mảng y
    }
}

// Hàm sigmoid_fast(x): ước lượng sigmoid nhanh bằng nội suy tuyến tính
inline double sigmoid_fast(double x_55) {
    /*****************
 # Pham Duc Manh - 20235155 #
    *****************/
   if (x_55 < -LIMIT) return 0; // Nếu x quá nhỏ, sigmoid ~ 0
   if (x_55 > LIMIT) return 1;  // Nếu x quá lớn, sigmoid ~ 1
   static double delta_55 = (LIMIT * 2.0) / N_55;
   int i = (x_55 + LIMIT) / delta_55; // Tìm chỉ số gần nhất trong mảng y
   // Sử dụng nội suy tuyến tính giữa hai giá trị y[i] và y[i+1]
   return (x_55 - (-LIMIT + i * delta_55)) / delta_55 * (y_55[i+1] - y_55[i]) + y_55[i];
}

//# END fast code
double benchmark(double (*calc)(double), vector<double> &result) {
    const int NUM_TEST = 20;
    double taken = 0;
    result = vector<double>();
    result.reserve(NUM_ITER);
    int input_id = 0;
    clock_t start = clock();
    for (int t = 0; t < NUM_TEST; ++t) {
    double sum = 0;
    for (int i = 0; i < NUM_ITER; ++i) {
    double v = fabs(calc(x[input_id]));
    sum += v;
    if (t == 0) result.push_back(v);
    if ((++input_id) == NUM_INPUTS) input_id = 0;
    }
    }
    clock_t finish = clock();
    taken = (double)(finish - start);
//# printf("Time: %.9f\n", taken / CLOCKS_PER_SEC);
    return taken;
}
bool is_correct(const vector<double> &a, const vector<double> &b) {
    const double EPS = 1e-6;
    if (a.size() != b.size()) return false;
    for (int i = 0; i < a.size(); ++i) {
    if (fabs(a[i] - b[i]) > EPS) {
    return false;
    }
    }
    return true;
}
int main() {
    prepare_input();
    precalc();
    vector<double> a, b;
    double slow = benchmark(sigmoid_slow, a);
    double fast = benchmark(sigmoid_fast, b);
    double xval;
    scanf("%lf", &xval);
    printf("%.2f \n", sigmoid_fast(xval));

    if (is_correct(a, b) && (slow/fast > 1.3)) {
    printf("Correct answer! Your code is faster\n");
    } else {
    printf("Wrong answer or your code is not fast enough!\n");
    }

    return 0;
}

/* Bai 2.9 - Tuan 34
Pham Duc Manh - 20235155 - 750828 - 20242 */
                       