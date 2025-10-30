#include <gtest/gtest.h>
#include "../include/rhombus.h"
#include "../include/pentagon.h"
#include "../include/hexagon.h"

TEST(FigureTest, RhombusArea) {
    Rhombus<double> r(Point<double>(0,0), 4, 6);
    EXPECT_NEAR(r.area(), 12.0, 1e-9);
}

TEST(FigureTest, PentagonArea) {
    Pentagon<double> p(Point<double>(0,0), 1.0);
    EXPECT_GT(p.area(), 0);
}

TEST(FigureTest, HexagonArea) {
    Hexagon<double> h(Point<double>(0,0), 1.0);
    EXPECT_GT(h.area(), 0);
}

TEST(FigureTest, RhombusCenter) {
    Rhombus<double> r(Point<double>(2,3), 4, 6);
    Point<double> center = r.center();
    EXPECT_NEAR(center.x(), 2.0, 1e-9);
    EXPECT_NEAR(center.y(), 3.0, 1e-9);
}

TEST(FigureTest, PentagonCenter) {
    Pentagon<double> p(Point<double>(1,2), 1.0);
    Point<double> center = p.center();
    EXPECT_NEAR(center.x(), 1.0, 1e-9);
    EXPECT_NEAR(center.y(), 2.0, 1e-9);
}

TEST(FigureTest, HexagonCenter) {
    Hexagon<double> h(Point<double>(-1,2), 1.5);
    Point<double> center = h.center();
    EXPECT_NEAR(center.x(), -1.0, 1e-9);
    EXPECT_NEAR(center.y(), 2.0, 1e-9);
}

TEST(FigureTest, OperatorDouble) {
    Rhombus<double> r(Point<double>(0,0), 4, 6);
    EXPECT_NEAR(static_cast<double>(r), 12.0, 1e-9);
}

TEST(FigureTest, Equality) {
    Rhombus<double> r1(Point<double>(0,0), 4, 6);
    Rhombus<double> r2(Point<double>(0,0), 4, 6);
    EXPECT_TRUE(r1 == r2);
}

TEST(FigureTest, DifferentTypes) {
    Rhombus<double> r(Point<double>(0,0), 4, 6);
    Pentagon<double> p(Point<double>(0,0), 1.0);
    EXPECT_FALSE(r == p);
}

TEST(FigureTest, DefaultConstructors) {
    Rhombus<double> r;
    Pentagon<double> p;
    Hexagon<double> h;
    
    EXPECT_GT(r.area(), 0);
    EXPECT_GT(p.area(), 0);
    EXPECT_GT(h.area(), 0);
}