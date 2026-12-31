class Solution {
public:
    bool is_separator(char c) {
        return c == ')' || c == ' ';
    }
    pair<string, int> read_token(string expr, int idx) {
        string ret;
        while (idx < expr.length() && !is_separator(expr[idx])) {
            ret += expr[idx++];
        }
        return {ret, idx};
    }
    int val(string atom, map<string, int> scope) {
        if (isdigit(atom[0]) || atom[0] == '-') {
            return stoi(atom);
        }
        return scope[atom];
    }
    pair<string, int> eval(string expr, int idx, map<string, int> scope) {
        if (expr[idx] == '(') {
            idx++;
            auto [op, next] = read_token(expr, idx);
            idx = next  + 1;
            if (op == "add") {
                auto [e1val, e1next] = eval(expr, idx, scope);
                idx = e1next + 1;
                auto [e2val, e2next] = eval(expr, idx, scope);
                idx = e2next + 1;
                return {to_string(val(e1val, scope) + val(e2val, scope)), idx};
            } else if (op == "mult") {
                auto [e1val, e1next] = eval(expr, idx, scope);
                idx = e1next + 1;
                auto [e2val, e2next] = eval(expr, idx, scope);
                idx = e2next + 1;
                return {to_string(val(e1val, scope) * val(e2val, scope)), idx};
            } else if (op == "let") {
                map<string, int> subScope = scope;
                while (idx < expr.length() && !is_separator(expr[idx])) {
                    auto [token, next] = eval(expr, idx, subScope);
                    if (expr[next] == ')') {
                        idx = next + 1;
                        return {to_string(val(token, subScope)), idx};
                    } else {
                        idx = next + 1;
                        auto [exprVal, next] = eval(expr, idx, subScope);
                        subScope[token] = val(exprVal, subScope);
                        idx = next + 1;
                    }
                }

            } else {
                throw runtime_error("Unknown op: " + op);
            }
        } else {
            auto [strVal, next] = read_token(expr, idx);
            return {strVal, next};
        }
    }
    int evaluateExpression(string expr) {
        const auto& [value, next] = eval(expr, 0, {});
        return val(value, {});
    }
};
