#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142257060.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141226960.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_142257060(void)
{
    struct s_142257110_0 *v1;

    v1 = (struct s_142257110_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_142257110(v1);
    }
    return;
}

void sub_142257090(uint64_t a1, struct s_142257110_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142257110(a2); return;
}

void sub_1422570a0(uint64_t a1, struct s_1422570a0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    sub_1403c9020((void *)a2 + 24);
    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 50) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v4 + 40);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 64;
    } while ((uint32_t)v1 << 6 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142257110_0 *sub_142257110(struct s_142257110_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    return a1;
}
