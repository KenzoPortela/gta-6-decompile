#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411fd40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140358c00.h"
#include "unsorted/140439b40.h"
#include "unsorted/140cb1e00.h"
#include "unsorted/1414c1780.h"
#include "unsorted/1418b6080.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14259e340.h"
#include "unsorted/144d9a260.h"

void sub_14411fd40(void)
{
    sub_14411fda0(); return;
}

void sub_14411fd50(void)
{
    sub_14259ed20(&g_1499fc640); return;
}

void sub_14411fd60(void)
{
    sub_14259ed20(&g_1499fc6c0);
    sub_14259ed20(&g_1499fc6b0);
    sub_14259ed20(&g_1499fc6a0); return;
}

void sub_14411fda0(void)
{
    uint16_t v1, v6, v11;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v21, *v22, *v23, *v24, *v25;
    uint64_t v3, v5, v8, v10, v13, v15, v16, v20;
    uint32_t v18;
    struct s_14411fda0_32 *v19;

    *(ptr_u *)&g_149eddec0 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149edded2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149eddec8;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b3;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b3:
            v3 = v3 + 64;
        } while ((uint32_t)v1 << 6 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(ptr_u *)&g_149edde78 = (void *)&g_146187b70;
    v6 = *(uint16_u *)&g_149edde8a;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_149edde80;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 10) == 0) goto continue_b11;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b11:
            v8 = v8 + 64;
        } while ((uint32_t)v6 << 6 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    *(ptr_u *)&g_149edde30 = (void *)&g_146187b70;
    v11 = *(uint16_u *)&g_149edde42;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_149edde38;
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (*(uint16_u *)(v14 + 10) == 0) goto continue_b19;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b19:
            v13 = v13 + 64;
        } while ((uint32_t)v11 << 6 != v13);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    *(uint32_u *)&g_149edde1c = 0;
    v16 = *(uint64_u *)&g_149edde20;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_149edde18 = 0;
    *(uint64_u *)&g_149edde20 = 0;
    v17 = *(ptr_u *)&g_149edde10;
    v18 = *(uint32_u *)&g_149edde0c;
    if (v18 != 0) {
        v19 = v17 + 520;
        v20 = (uint64_t)v18 * 872;
        do {
            v19->f0xc4_32 = 0;
            v21 = (void *)v19->f0xc8_64;
            if (((v21 == NULL) | ((uint64_t)v19 + 208 == (uint64_t)v21)) == 0) {
                sub_144d9c130(v21);
            }
            v19->f0xc0_32 = 6;
            v19->f0xc8_64 = 0;
            *(uint32_u *)((void *)v19 - 12) = 0;
            v22 = (void *)v19 - 8;
            v23 = *(ptr_u *)v22;
            if (((v23 == NULL) | (v19 == v23)) == 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)((void *)v19 - 16) = 48;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)((void *)v19 - 412) = 0;
            v24 = (void *)v19 - 408;
            v25 = *(ptr_u *)v24;
            if (((v25 == NULL) | ((uint64_t)v19 - 400 == (uint64_t)v25)) == 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)((void *)v19 - 416) = 48;
            *(uint64_u *)v24 = 0;
            v19 = (void *)v19 + 872;
            v20 = v20 - 872;
        } while (v20 != 0);
        v17 = *(ptr_u *)&g_149edde10;
    }
    *(uint32_u *)&g_149edde0c = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_149edde08 = 0;
    *(uint64_u *)&g_149edde10 = 0;
    return;
}
