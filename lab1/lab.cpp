#include <cstdint>
#include <iostream>

namespace mishchenko {

int count_local_minima() {
    std::int64_t first = 0;

    if (!(std::cin >> first)) {
        std::cerr << "Input is not a sequence of integers\n";
        return 1;
    }

    if (first == 0) {
        std::cerr << "Sequence is too short to calculate the characteristic\n";
        return 2;
    }

    std::int64_t previous = first;
    std::int64_t current = 0;

    if (!(std::cin >> current)) {
        std::cerr << "Input is not a sequence of integers\n";
        return 1;
    }

    if (current == 0) {
        std::cout << 0 << '\n';
        return 0;
    }

    std::int64_t next = 0;
    if (!(std::cin >> next)) {
        std::cerr << "Input is not a sequence of integers\n";
        return 1;
    }

    std::uint64_t count = 0;

    while (next != 0) {
        if (previous > current && current < next) {
            ++count;
        }

        previous = current;
        current = next;

        if (!(std::cin >> next)) {
            std::cerr << "Input is not a sequence of integers\n";
            return 1;
        }
    }

    std::cout << count << '\n';
    return 0;
}

} // namespace mishchenko

int main() {
    return mishchenko::count_local_minima();
}
