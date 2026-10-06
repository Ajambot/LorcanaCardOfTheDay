#include <windows.h>
#include <shellapi.h>
#include <random>
#include <unordered_map>
#include <format>
using namespace std;

int main() {
    unordered_map<string, int> ref;
    ref.insert({"001", 216});
    ref.insert({"002", 216});
    ref.insert({"003", 223});
    ref.insert({"004", 225});
    ref.insert({"005", 223});
    ref.insert({"006", 222});
    ref.insert({"007", 224});
    ref.insert({"008", 224});
    ref.insert({"009", 242});
    ref.insert({"010", 242});
    ref.insert({"011", 242});
    ref.insert({"012", 242});
    ref.insert({"013", 245});
    ref.insert({"014", 242});
    string set, cardNumber;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> setDist(1,ref.size());
    int setNum = setDist(gen);
    set = format("{:03}", setNum);
    int lowerBound = setNum == 9? 0 : 1;
    uniform_int_distribution<> cardNumberDist(lowerBound, ref[set]);
    int cardNumberInt = cardNumberDist(gen);
    cardNumber = format("{:03}", cardNumberInt);
    string url = format("https://r2.tcg.online/public/lorcana/EN/{}/{}.webp", set, cardNumber);

    ShellExecute(0, 0, url.c_str(), 0, 0, SW_SHOW);
}
