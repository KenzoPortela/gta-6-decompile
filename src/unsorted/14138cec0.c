#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138cec0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14138d060.h"

uint64_t sub_14138cec0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a2 == 0 || a3 == 0) {
        v1 = 0;
    } else {
        v2 = sub_14138cf00(a1, a2, a3);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)VCALL(v2, 1)(v2, 0xcebcfd68)   != 0 ? v2 : 0;
        }
    }
    return v1;
}

void *sub_14138cf00(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14138cf00_34 *v1;
    uint32_t v2, v3, v7, v9, v12, v13, v16, v19;
    uint64_t v4, v5, v8, v14, v15, v18;
    struct s_14138cf00_35 *v6;
    uint8_t v10, v11, v17, v20, v21;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_14138d060(a1) + 136) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(sub_14138d060(a1) + 16);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = v1->f0x8_64;
    v5 = v3 & a2;
    v6 = (struct s_14138cf00_35 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v8 = v5 << 5;
            v6 = (struct s_14138cf00_35 *)(v4 + v8);
            v9 = *(uint32_u *)v6;
            v10 = v9 != 0;
            if ((v10 & (v9 != a2)) == 0) {
                v11 = v10;
                break;
            }
        }
    } else {
        v11 = v7 != 0;
    }
    if (v11 == 0) {
        return NULL;
    }
    v12 = v6->f0x10_32;
    if (v12 == 0) {
        return NULL;
    }
    v13 = v12 - 1;
    v14 = v6->f0x18_64;
    v15 = v13 & a3;
    v16 = *(uint32_u *)(v14 + (v15 << 4));
    v17 = v16 != 0;
    if (((v16 != a3) & v17) == 1) {
        for (;;) {
            v15 = (uint32_t)(((v15 << 4) + (v14 + 16) - v14) >> 4) & v13;
            v18 = v15 << 4;
            v19 = *(uint32_u *)(v14 + v18);
            v20 = v19 != 0;
            if ((v20 & (v19 != a3)) == 0) {
                v21 = v20;
                break;
            }
        }
    } else {
        v21 = v17;
    }
    if (v21 != 0) {
        return *(ptr_u *)(v14 + (v15 << 4) + 8);
    }
    return NULL;
}
