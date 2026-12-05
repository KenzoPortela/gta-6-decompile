#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b66c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"

int8_t sub_1414b66c0(uint8_t a1, struct s_1414b66c0_1 *a2)
{
    uint8_t v1;
    uint32_t local_c;

    if (((uint32_t)28 >> ((uint32_t)a1 & 0x1f)) & 1) {
        local_c = 0;
        sub_1414b6700(*(uint64_u *)(a2->f0x8_64 + 32), &local_c);
        v1 = local_c != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1414b6700(struct s_1414b6700_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    uint32_t v4, v7;

    if (a1->f0x10_8 != 6) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    } else {
        v1 = a1->f0x9a_16;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x88_64;
        if (v2 == NULL) {
            return;
        }
        v3 = 0;
        v4 = *(uint32_u *)a2;
        do {
            v5 = v2 + (v3 << 1);
            v6 = *(uint64_u *)v5;
            if ((*(uint64_u *)(v5 + 8) | v6) != 0 && v6 != 2 && v6 != 0x200000000 && v6 != 0x400000000 && *(uint64_u *)(a1->f0x70_64 + v3) != 0) {
                v7 = v4 + 1;
                *(uint32_u *)a2 = v7;
                v4 = v7;
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}
