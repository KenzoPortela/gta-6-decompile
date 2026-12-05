#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989e10.h"
#include "unsorted/140040120.h"
#include "unsorted/140070440.h"
#include "unsorted/1411870f0.h"
#include "unsorted/1418d08e0.h"
#include "unsorted/14373f040.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_143989e10(uint32_t a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_143989e10_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_143989e80_0 *v6;

    v1 = a2 == NULL;
    if (((a1 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_143989e10_32 *)sub_14373f040(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 != NULL) {
            v2 = (struct s_143989e10_32 *)sub_143989e80(v6, a2, a3);
        }
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return (uint64_t)v2;
}

uint64_t sub_143989e80(struct s_143989e80_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3, *v5;

    v1 = sub_1411870f0(a1->f0x0_64, a2);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x10_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x8_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                v1 = VCALL(v5, 7)(v5, a2, a3);
                v4 = v4 + 8;
            } while ((uint32_t)v2 << 3 != v4);
        }
    }
    return v1;
}
