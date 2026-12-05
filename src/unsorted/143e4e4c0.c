#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4e4c0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/141408da0.h"
#include "unsorted/14239abd0.h"

void class_14655a4d0__vf14(uint64_t a1, void *a2, struct s_143e4e4d0_1 *a3)
{
    sub_143e4e4d0(a2, a3); return;
}

void sub_143e4e4d0(void *a1, struct s_143e4e4d0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_143e4e520(a1, *(uint64_u *)a2->f0x8_64) != 0) {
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
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_143e4e520(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4ac4);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            v3 = 1;
            *(uint32_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0xffffffff;
    v3 = 0;
    *(uint32_u *)a1 = v2;
    return v3;
}
