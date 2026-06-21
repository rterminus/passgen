#include <string>
#include <unordered_set>
#include <cmath>

int entropy_calc(std::string_view password){
    size_t len = password.length();
    std::unordered_set<char> unique_chars(password.begin(), password.end());
    size_t unique_count = unique_chars.size();
    int entropy = len * log2(unique_count);

    return entropy;
}

std::string password_quality(std::string_view password) {
    int entropy = entropy_calc(password);
    
    if (entropy <= 25){
        return "Very Weak";
    } else if (entropy <= 45){
        return "Weak";
    } else if (entropy <= 80){
        return "Good";
    } else if (entropy <= 100){
        return "Strong";
    } else if (entropy <= 120){
        return "Very Strong";
    } else {
        return "Excellent";
    }
}
