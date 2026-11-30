#include <string>
#include <vector>

void is_palindrome() {
    std::string text = "level";
    bool palindrome = true;
    for (std::size_t i = 0; i < text.size() / 2; ++i) {
        if (text[i] != text[text.size() - 1 - i]) { palindrome = false; break; }
    }
    (void)palindrome;
}

extern "C" int mellow_ember();
extern "C" void vivid_thicket();
extern "C" void eager_compass();

int main() {
    is_palindrome();
    vivid_thicket();
    eager_compass();
    return mellow_ember();
}
