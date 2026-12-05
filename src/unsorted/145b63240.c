#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b63240.h"
#include "unsorted/140341610.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141b37510.h"
#include "unsorted/141be5e00.h"
#include "unsorted/143ccc8e0.h"
#include "unsorted/143cccb50.h"
#include "unsorted/144c11a80.h"
#include "unsorted/144c22e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145503b80.h"

void sub_145b63240(void)
{
    sub_145b63270();
    sub_145b63260(); return;
}

void sub_145b63260(void)
{
    sub_145b63330(); return;
}

void sub_145b63270(void)
{
    sub_145b632e0();
    sub_141b37510(535, &g_1492df670, 3);
    sub_141b37510(536, &g_1492df670, 3);
    sub_141b37510(537, &g_1492df670, 3);
    sub_141b37510(538, &g_1492df670, 3); return;
}

void sub_145b632e0(void)
{
    if (*(uint32_u *)&g_1492df690 * 1392 <= 6399) {
        sub_145b63520(64);
    }
    if (*(uint32_u *)&g_1492df6a0 <= 15) {
        sub_145b63410(16);
    }
    if (*(uint32_u *)&g_1492df6b0 > 3) {
        return;
    }
    sub_145b633a0(4); return;
}

void sub_145b63330(void)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_14aad45a8 == 0) {
        v1 = sub_144d9c160(16);
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        *(uint64_u *)&g_14aad45a8 = v1;
    }
    if (*(uint64_u *)&g_14aae38f8 == 0) {
        v2 = sub_144d9c160(16);
        if (v2 != 0) {
            *(uint128_u *)v2 = 0;
        }
        *(uint64_u *)&g_14aae38f8 = v2;
    }
    return;
}

void sub_145b633a0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1492df6b4;
    v3 = *(ptr_u *)&g_1492df6b8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1492df6b8 = v1;
    *(uint32_u *)&g_1492df6b0 = a1;
    return;
}

void sub_145b63410(uint32_t a1)
{
    uint64_t v1, v4, v5, v10;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_1492df6a4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1492df6a8;
        v4 = (uint64_t)v2 * 56;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = v6 + 8;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v8 = 0;
                *(uint8_t *)(v6 + 16) = 0;
                *(uint128_u *)(v6 + 24) = 0;
                sub_14192d780(v8, v7 + 8);
                *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 + 40);
                sub_1451fb610(v6 + 48, v7 + 48);
            }
            v5 = v5 + 56;
        } while (v4 != v5);
        v9 = v3 + 48;
        do {
            sub_144fefc30(v9);
            sub_140d95680(v9 - 40);
            v9 = v9 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v10 = *(uint64_u *)&g_1492df6a8;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_1492df6a8 = v1;
    *(uint32_u *)&g_1492df6a0 = a1;
    return;
}

void sub_145b63520(uint32_t a1)
{
    void *v1, *v7, *v9, *v17;
    uint32_t v2, v3, v14, v15, v16, v19, v20;
    uint64_t v4, v5, v6, v8, v10, v11, v12, v13;
    uint128_t v18;

    v1 = *(ptr_u *)&g_1492df698;
    v2 = *(uint32_u *)&g_1492df690;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492df698 = v5;
    *(uint32_u *)&g_1492df690 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 5);
            v11 = *(uint64_u *)v10;
            v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & (v3 - 1);
                v17 = (void *)(v5 + (uint64_t)v16 * 528);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            *(v256_u *)(v17 + (v20 << 5) + 16) = *(v256_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 528;
        if ((uint64_t)v7 == (uint64_t)v2 * 528 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
