#include <gtest/gtest.h>
#include "Player.h"

TEST(PlayerTest, StartsWithGivenChips) {
    Player p(100);
    EXPECT_EQ(p.chips(), 100);
}