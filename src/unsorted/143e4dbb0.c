#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4dbb0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1423981d0.h"
#include "unsorted/14239abd0.h"

void class_14655a290__vf15_off1(uint64_t a1, void *a2, struct s_143e4dbc0_1 *a3)
{
    sub_143e4dbc0(a2, a3); return;
}

void sub_143e4dbc0(void *a1, struct s_143e4dbc0_1 *a2)
{
    void *v1;
    float v2;
    uint64_t v3;

    if ((uint8_t)sub_143e4dc20(a1, a2) != 0) {
        return;
    }
    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 1.1754944e-38f;
    } else {
        v3 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4ab8);
        if (v3 == 0) {
            v2 = 1.1754944e-38f;
        } else {
            v2 = (float)*(int32_u *)v3;
        }
    }
    *(float_u *)a1 = v2;
    return;
}

int8_t sub_143e4dc20(void *a1, struct s_143e4dc20_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    float v4;
    uint8_t v5;

    v1 = sub_143e4dc90(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4b10);
        if (v3 != 0) {
            v4 = (float)*(double_u *)v3;
            v5 = 1;
            *(float_u *)a1 = v4;
            return v5;
        }
    }
    v4 = 1.1754944e-38f;
    v5 = 0;
    *(float_u *)a1 = v4;
    return v5;
}

int8_t sub_143e4dc90(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4ac8);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            v3 = 1;
            *(uint32_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x800000;
    v3 = 0;
    *(uint32_u *)a1 = v2;
    return v3;
}
