// 你需要提交这份代码
#pragma once

#include "visitor.h"

struct calculator : visitor {
    std::any visit_num(num_node *node) override {
        return node->number;
    }

    std::any visit_add(add_node *node) override {
        std::any left = visit(node->lnode);
        std::any right = visit(node->rnode);
        if (left.type() == typeid(long long)) {
            return std::any_cast<long long>(left) + std::any_cast<long long>(right);
        } else {
            return std::any_cast<double>(left) + std::any_cast<double>(right);
        }
    }

    std::any visit_sub(sub_node *node) override {
        std::any left = visit(node->lnode);
        std::any right = visit(node->rnode);
        if (left.type() == typeid(long long)) {
            return std::any_cast<long long>(left) - std::any_cast<long long>(right);
        } else {
            return std::any_cast<double>(left) - std::any_cast<double>(right);
        }
    }

    std::any visit_mul(mul_node *node) override {
        std::any left = visit(node->lnode);
        std::any right = visit(node->rnode);
        if (left.type() == typeid(long long)) {
            return std::any_cast<long long>(left) * std::any_cast<long long>(right);
        } else {
            return std::any_cast<double>(left) * std::any_cast<double>(right);
        }
    }

    std::any visit_div(div_node *node) override {
        std::any left = visit(node->lnode);
        std::any right = visit(node->rnode);
        if (left.type() == typeid(long long)) {
            return std::any_cast<long long>(left) / std::any_cast<long long>(right);
        } else {
            return std::any_cast<double>(left) / std::any_cast<double>(right);
        }
    }

    ~calculator() override = default;
};
