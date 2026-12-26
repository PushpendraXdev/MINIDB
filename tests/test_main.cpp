#include <gtest/gtest.h>
#include <cstdint>

TEST(MiniDBTest, PageOffsetCalculation) {
    std::uint32_t pageID = 5;
    std::uint32_t pageSize = 4096;

    std::uint64_t offset =
        static_cast<std::uint64_t>(pageID) * pageSize;

    EXPECT_EQ(offset, 20480);
}
