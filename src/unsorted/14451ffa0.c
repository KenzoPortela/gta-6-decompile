#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451ffa0.h"
#include "unsorted/1411037a0.h"

int8_t sub_14451ffa0(float a1, float a2)
{
    float v1;
    uint8_t v2;

    v1 = *(float_u *)&g_14a9f3c48;
    if (v1 >= a1) {
        if (!(0.0f > a2)) {
            return a2 >= v1;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
