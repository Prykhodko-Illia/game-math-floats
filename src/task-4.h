#pragma once
#include "utils.h"
#include "task-3.h"

bool_t equal_absolute_s(float n1, float n2, float precision);
bool_t equal_absolute_d(double n1, double n2, double precision);

bool_t equal_arbitrary_s(float n1, float n2, float precision);
bool_t equal_arbitrary_d(double n1, double n2, double precision);

bool_t less_absolute_s(float n1, float n2, float precision);
bool_t less_absolute_d(double n1, double n2, double precision);

bool_t less_arbitrary_s(float n1, float n2, float precision);
bool_t less_arbitrary_d(double n1, double n2, double precision);

bool_t greater_absolute_s(float n1, float n2, float precision);
bool_t greater_absolute_d(double n1, double n2, double precision);

bool_t greater_arbitrary_s(float n1, float n2, float precision);
bool_t greater_arbitrary_d(double n1, double n2, double precision);