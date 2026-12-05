#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c43ac0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/145a4b750.h"

void sub_143c43ac0(struct s_143c43ac0_0 *a1, uint32_t a2, struct class_1466854c0 *a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7;
    uint64_t v4, v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    v4 = (uint64_t)v1 * 1512;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 1512) {
            return;
        }
        v3 = v3 + 1512;
        v4 = v4 - 1512;
    }
    v5 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xea53fa95;
    if (v5 != -1) {
        v6 = (uint64_t)v5 * 1512;
        v7 = v2 + v6;
        sub_145a4b9e0(v7, a3);
        if (*(uint32_u *)(v7 + 12) == 0) {
            sub_145a4b8c0((void *)a1 + 8, v6 + a1->f0x10_64); return;
        }
    }
    return;
}
