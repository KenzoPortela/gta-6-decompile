#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4d7e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14239abd0.h"

void class_14655a290__vf9_off1(uint64_t a1, void *a2, struct s_143e4d7f0_1 *a3)
{
    sub_143e4d7f0(a2, a3); return;
}

void sub_143e4d7f0(void *a1, struct s_143e4d7f0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_143e4d840(a1, *(uint64_u *)a2->f0x8_64) != 0) {
        return;
    }
    v1 = 0x8000;
    v2 = *(ptr_u *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ab8);
        if (v3 != 0) {
            v1 = *(uint16_u *)v3;
        }
    }
    *(uint16_u *)a1 = v1;
    return;
}

int8_t sub_143e4d840(void *a1, void *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;

    if (a2 != NULL) {
        v1 = VCALL(a2, 1)(a2, *(uint32_u *)&g_1498d4b00);
        if (v1 != 0) {
            v2 = *(uint16_u *)v1;
            v3 = 1;
            *(uint16_u *)a1 = v2;
            return v3;
        }
    }
    v2 = 0x8000;
    v3 = 0;
    *(uint16_u *)a1 = v2;
    return v3;
}
