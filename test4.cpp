#include <print>
#include <vector>

void sepOddAndEven(const std::vector<int>& vec, std::vector<int>& oddvec,
                   std::vector<int>& evenvec) {
  for (const auto& i : vec) {
    if ((i % 2) == 0) {
      evenvec.push_back(i);
    }
  }

  for (const auto& i : vec) {
    if ((i % 2) == 1) {
      oddvec.push_back(i);
    }
  }
}

int main() noexcept {
  const std::vector<int> vec{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

  std::vector<int> oddvec{};
  std::vector<int> evenvec{};

  sepOddAndEven(vec, oddvec, evenvec);

  std::println("vec : {} ", vec);
  std::println("oddvec : {} ", oddvec);
  std::println("evenvec : {}", evenvec);

  return 0;
}
