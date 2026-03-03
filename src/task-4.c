#include "task-4.h"


bool_t equal_absolute_s(float n1, float n2, float precision) {
    if (abs_s(n1 - n2) < precision) {
        return true;
    }
    return false;
}

bool_t equal_absolute_d(double n1, double n2, double precision) {
    if (abs_d(n1 - n2) < precision) {
        return true;
    }
    return false;
}


bool_t equal_arbitrary_s(float n1, float n2, float precision) {
    float max = max_s(abs_s(n1), abs_s(n2));
    if (abs_s(n1 - n2) / max < precision) {
        return true;
    }
    return false;
}

bool_t equal_arbitrary_d(double n1, double n2, double precision) {
    float max = max_d(abs_d(n1), abs_d(n2));
    if (abs_d(n1 - n2) / max < precision) {
        return true;
    }
    return false;
}


bool_t less_absolute_s(float n1, float n2, float precision) {
    if ((n2 - n1) > precision) {
        return true;
    }
    return false;
}

bool_t less_absolute_d(double n1, double n2, double precision) {
    if ((n2 - n1) > precision) {
        return true;
    }
    return false;
}


bool_t less_arbitrary_s(float n1, float n2, float precision) {
    float epsilon = precision * max_s(abs_s(n1), abs_s(n2));
    if ((n2 - n1) > epsilon) {
        return true;
    }
    return false;
}

bool_t less_arbitrary_d(double n1, double n2, double precision) {
    double epsilon = precision * max_d(abs_d(n1), abs_d(n2));
    if ((n2 - n1) > epsilon) {
        return true;
    }
    return false;
}


bool_t greater_absolute_s(float n1, float n2, float precision) {
    if ((n1 - n2) > precision) {
        return true;
    }
    return false;
}

bool_t greater_absolute_d(double n1, double n2, double precision) {
    if ((n1 - n2) > precision) {
        return true;
    }
    return false;
}


bool_t greater_arbitrary_s(float n1, float n2, float precision) {
    float epsilon = precision * max_s(abs_s(n1), abs_s(n2));
    if ((n1 - n2) > epsilon) {
        return true;
    }
    return false;
}

bool_t greater_arbitrary_d(double n1, double n2, double precision) {
    double epsilon = precision * max_d(abs_d(n1), abs_d(n2));
    if ((n1 - n2) > epsilon) {
        return true;
    }
    return false;
}