/* Bai 4.10 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */

/* Bai 4.10: Search Engine
            Xây dựng một máy tìm kiếm (search engine) đơn giản.
            Cho N văn bản và Q truy vấn. Với mỗi truy vấn, cần trả về văn bản khớp với truy vấn đó nhiều nhất.
            Sử dụng phương pháp tính điểm TF-IDF
            Input:
                Dòng đầu tiên chứa số N
                Dòng thứ i trong N dòng tiếp theo thể hiện văn bản i, mỗi dòng là một dãy các từ ngăn cách nhau bởi dấu phẩy
                Dòng tiếp theo chứa số Q
                Dòng thứ i trong Q dòng tiếp theo thể hiện truy vấn thứ i, mỗi dòng là một dãy các từ ngăn cách nhau bởi dấu phẩy
            Output:
                Gồm Q dòng, dòng thứ i là chỉ số của văn bản khớp với truy vấn thứ i nhất.
                Nếu có nhiều văn bản có điểm số bằng nhau, in ra văn bản có chỉ số nhỏ nhất.
            Ví dụ:
                Input:
                    5
                    k,k,ow
                    bb,ar,h
                    qs,qs,qs
                    d,bb,q,d,rj
                    ow
                    5
                    h,d,d,qs,q,q,ar
                    qs,qs
                    hc,d,ow,d,qs
                    ow,wl,hc,k
                    q,hc,q,d,hc,q
                Output:
                    4
                    3
                    4
                    1
                    4 */

#include <iostream>
#include <vector>
#include <sstream>
#include <unordered_map>
#include <unordered_set>
#include <cmath>
#include <limits>
using namespace std;

// Tách chuỗi bởi dấu phẩy thành vector từ
vector<string> split(const string& s_55) {
    vector<string> result_55;
    stringstream ss_55(s_55);
    string token_55;
    while (getline(ss_55, token_55, ',')) {
        result_55.push_back(token_55);
    }
    return result_55;
}

// Tính tần suất xuất hiện cao nhất của bất kỳ từ nào trong văn bản
int max_freq(const unordered_map<string, int>& freq_55) {
    int maxf_55 = 0;
    for (auto& p_55 : freq_55) {
        maxf_55 = max(maxf_55, p_55.second);
    }
    return maxf_55;
}

// Tính điểm TF-IDF cho một truy vấn và một văn bản
double compute_score(const vector<string>& query_55,
                    const vector<string>& doc_55,
                    const vector<vector<string>>& all_docs_55,
                    const unordered_map<string, int>& df_map_55) {
unordered_map<string, int> freq_55;
    for (const string& word : doc_55) {
        freq_55[word]++;
    }

    int maxf_55 = max_freq(freq_55);
    if (maxf_55 == 0) return 0.0;

    double total_score = 0.0;
    int N_55 = all_docs_55.size();

    for (const string& t : query_55) {
        if (freq_55.find(t) == freq_55.end()) continue; // không có từ t trong văn bản -> điểm 0

        // TF
        double tf_55 = 0.5 + 0.5 * ((double)freq_55[t] / maxf_55);

        // IDF
        int df_55 = df_map_55.at(t);
        double idf_55 = log2((double)N_55 / df_55);

        // TF-IDF
        total_score += tf_55 * idf_55;
    }

    return total_score;
}

int main() {
    int N_55;
    cin >> N_55;
    cin.ignore();

    vector<vector<string>> documents_55(N_55);
    unordered_map<string, int> df_map_55;

    // Đọc văn bản
    for (int i = 0; i < N_55; ++i) {
        string line;
        getline(cin, line);
        documents_55[i] = split(line);

        // Cập nhật df cho IDF
        unordered_set<string> seen;
        for (const string& word : documents_55[i]) {
            if (!seen.count(word)) {
                df_map_55[word]++;
                seen.insert(word);
            }
        }
    }

    int Q_55;
    cin >> Q_55;
    cin.ignore();

    vector<vector<string>> queries_55(Q_55);

    // Đọc toàn bộ truy vấn
    for (int i = 0; i < Q_55; ++i) {
        string line;
        getline(cin, line);
        queries_55[i] = split(line);
    }

    // Xử lý và lưu output
    vector<int> results_55;

    for (const auto& query : queries_55) {
        int best_idx_55 = 0;
        double best_score_55 = -1.0;

        for (int i = 0; i < N_55; ++i) {
            double score_55 = compute_score(query, documents_55[i], documents_55, df_map_55);
            if (score_55 > best_score_55 || (abs(score_55 - best_score_55) < 1e-9 && i < best_idx_55)) {
                best_score_55 = score_55;
                best_idx_55 = i + 1; // Chỉ số bắt đầu từ 1
            }
        }

        results_55.push_back(best_idx_55);
    }

    // In toàn bộ kết quả
    for (int res : results_55) {
        cout << res << endl;
    }

    return 0;
}

/* Bai 4.10 - Tuan 38
Pham Duc Manh - 20235155 - 750828 - 20242 */                    