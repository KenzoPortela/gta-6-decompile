#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4e2d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14239abd0.h"

void class_14655a4d0__vf11(uint64_t a1, void *a2, struct s_143e4e2e0_1 *a3)
{
    sub_143e4e2e0(a2, a3); return;
}

void sub_143e4e2e0(void *a1, struct s_143e4e2e0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_143e4e330(a1, *(uint64_u *)a2->f0x8_64) != 0) {
        return;
    }
    v1 = *(ptr_u *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x7fffffff;
    } else {
        v3 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4abc);
        if (v3 == 0) {
            v2 = 0x7fffffff;
        } else {
            v2 = *(int32_u *)v3;
        }
    }
    *(uint64_u *)a1 = v2;
    return;
}

int8_t sub_143e4e330(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b20);
        if (v1 != 0) {
            v2 = *(uint64_u *)v1;
            v3 = 1;
            *(uint64_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x7fffffff;
    v3 = 0;
    *(uint64_u *)a1 = v2;
    return v3;
}
