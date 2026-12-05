#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141408930.h"
#include "unsorted/140057960.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/143bb74e0.h"
#include "unsorted/144daa200.h"
#include "unsorted/14501d700.h"

void sub_141408930(struct s_1409fd500_0 *a1, struct class_146636ac0 *a2)
{
    uint32_t v1;
    struct s_141408990_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)((struct class_146636ac0 *)(a2))->vf24() + 8);
    v2 = (struct s_141408990_0 *)sub_1409fd500(a1, v1);
    if (v2 == NULL) {
        return;
    }
    sub_141408990(v2, a2);
    sub_141408a10(((struct s_141408a10_0 *)(sub_14501d700(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))))), v1); return;
}

void sub_141408990(struct s_141408990_0 *a1, struct class_146636ac0 *a2)
{
    a1->f0x6d0_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 1728) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x6c8_32 = 0;
    a1->f0x6e0_16 = (uint16_t)sub_141408a00();
    sub_1414089e0(((char *)((void *)a1)) + 1762); return;
}

int32_t sub_1414089e0(void *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)a1;
    v2 = (uint32_t)(uint16_t)(v1 - (v1 < 0xfffe)) + 2;
    *(uint16_u *)a1 = v2;
    return v2;
}

int32_t sub_141408a00(void)
{
    return sub_1414089e0(&g_14929bbcc);
}

void sub_141408a10(struct s_141408a10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v10, v12, v13, v15, v19, v22;
    uint64_t v5, v6, v21;
    void *v7, *v14, *v16;
    uint8_t v9, v11;
    struct s_141408a10_32 *v17, *v20;
    struct s_141408a10_33 *v18;

    if (a2 == -1) {
        return;
    }
    v1 = a1->f0x13040_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (uint64_t)a1 + 0x13048;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = ((char *)((void *)a1)) + v6 * 24 + 0x13048;
    v8 = *(uint32_u *)v7;
    v9 = v8 != -1;
    if (((v8 == a2) | (v8 == -1)) == 0) {
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)a1 + 0x13060 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v10 = *(uint32_u *)v7;
            v11 = v10 != -1;
            v9 = v11;
            if ((v11 & (v10 != a2)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    if (v1 == v12) {
        return;
    }
    v13 = v12;
    for (;;) {
        v14 = (void *)(v5 + (uint64_t)v13 * 24);
        if (*(uint32_u *)v14 != -1) break;
        v15 = v13 + 1;
        if (v1 == v15) {
            return;
        }
        v13 = v15;
    }
    if (v13 == v1) {
        return;
    }
    v16 = ((char *)(v14)) + 8;
    v17 = ((struct s_141408a10_32 *)(*(ptr_u *)v16));
    do {
        v18 = (struct s_141408a10_33 *)v17->f0x0_64;
        v18->f0x34_8 = v18->f0x34_8 & 0xfe;
        v19 = a1->f0x814_32;
        a1->f0x814_32 = v19 + 1;
        *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v19 << 1) + 2072) = (((uint32_t)(uint64_t)v18 - (uint32_t)(uint64_t)a1 - 0x5040) >> 3) * 0x6db7;
        v20 = (struct s_141408a10_32 *)v17->f0x8_64;
        *(uint128_u *)&v17->f0x8_64 = 0;
        v17 = v20;
    } while (v17 != NULL);
    *(uint128_u *)v16 = 0;
    for (;;) {
        v21 = v13;
        if (*(uint32_u *)(v5 + v21 * 24) != -1) break;
        v22 = v13 + 1;
        if (v1 == v22) {
            v21 = v1;
            break;
        }
        v13 = v22;
    }
    sub_143bb78f0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x13040)), ((struct s_14011cb40_33 *)(v5 + v21 * 24))); return;
}
