// class Solution {
// public:
//     string discountPrices(string sentence, int discount) {
//         string ans = "";
//         int i = 0;
//         int n = sentence.size();
//         while (i < n) {
//             if (sentence[i] == '$') {
//                 ans += '$';
//                 int j = i + 1;
//                 if(sentence[j] == ' '){
//                     i = j;
//                     continue;
//                 }
//                 double val = 0;
//                 while (j < n && sentence[j] != ' ') {
//                     val = val * 10 + (sentence[j] - '0');
//                     j++;
//                 }
                
//                 val = (val * (100.0 - discount) / 100.0);
//                 std::ostringstream out;
//                 out << std::fixed << std::setprecision(2) << val;

//                 std::string str = out.str();
//                 ans += str;
//                 i = j;
//             }
//             if(i == n)
//                 break;
//             ans += sentence[i];
//             i++;
//         }
//         return ans;
//     }
// };

class Solution {
public:
    string discountPrices(string sentence, int discount) {
        stringstream ss(sentence);
        string word, ans = "";
        
        while (ss >> word) {
            if (!ans.empty()) ans += " ";
            
            // Check if word is a valid price: starts with '$', length > 1, all remaining chars are digits
            bool isPrice = (word.size() > 1 && word[0] == '$');
            for (int i = 1; i < word.size() && isPrice; i++) {
                if (!isdigit(word[i])) {
                    isPrice = false;
                }
            }
            
            if (isPrice) {
                // stoll safely handles up to 10-digit prices without overflow
                double val = stoll(word.substr(1)) * (100.0 - discount) / 100.0;
                ostringstream out;
                out << "$" << fixed << setprecision(2) << val;
                ans += out.str();
            } else {
                ans += word;
            }
        }
        
        return ans;
    }
};