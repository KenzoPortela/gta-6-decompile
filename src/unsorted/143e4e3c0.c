#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4e3c0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

void class_14655a4d0__vf13(uint64_t a1, void *a2, struct s_143e4e3d0_1 *a3)
{
    sub_143e4e3d0(a2, a3); return;
}

void sub_143e4e3d0(void *a1, struct s_143e4e3d0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_143e4e420(a1, a2) != 0) {
        return;
    }
    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4abc);
        if (v3 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(int32_u *)v3;
        }
    }
    *(uint64_u *)a1 = v2;
    return;
}

int8_t sub_143e4e420(void *a1, struct s_143e4e420_1 *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t v5;

    v1 = sub_143e4e480(a1, *(uint64_u *)a2->f0x8_64);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ac4);
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            v5 = 1;
            *(uint64_u *)a1 = v4;
            return v5;
        }
    }
    v4 = 0xffffffff;
    v5 = 0;
    *(uint64_u *)a1 = v4;
    return v5;
}

int8_t sub_143e4e480(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b24);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0xffffffff;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
