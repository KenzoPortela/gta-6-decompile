#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f7960.h"
#include "unsorted/140350240.h"
#include "unsorted/1406893f0.h"
#include "unsorted/14074f120.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140bb08f0.h"
#include "unsorted/140be3920.h"
#include "unsorted/14283ef00.h"
#include "unsorted/14361b330.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145925ae0.h"
#include "unsorted/145b36040.h"

void sub_1440f7960(struct s_1440f7960_0 *a1, struct s_1440f7960_1 *a2, struct s_1440f7960_2 *a3)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    bool v5, v6;
    struct s_1440f7960_33 *v7;
    struct s_1440f7960_34 *v8;
    uint64_t local_48;

    v1 = a3->f0x288_32;
    v2 = a3->f0x28c_32;
    v3 = a3->f0x290_32;
    v4 = a3->f0x284_8;
    v5 = a3->f0x294_32 == 1;
    v6 = a3->f0x298_32 == 0;
    if (v1 == *(uint32_u *)&g_1499aaa34 && v2 == *(uint32_u *)&g_1499aaa38 && v3 == *(uint32_u *)&g_146cacc80 && *(uint8_t *)&g_1499aaa30 == (uint8_t)v5 && *(uint8_t *)&g_14a923098 == (uint8_t)v6 && v4 == *(uint8_t *)&g_1499aaa31) {
        local_48 = (uint64_t)a2;
        if ((uint8_t)sub_145925ae0((void *)a2 + 352, (void *)a3 + 352) != 0) {
            if (a2->f0x29c_32 == a3->f0x29c_32) {
                return;
            }
        }
    }
    *(uint32_u *)&g_1499aaa34 = v1;
    *(uint32_u *)&g_1499aaa38 = v2;
    *(uint32_u *)&g_146cacc80 = v3;
    *(uint8_t *)&g_1499aaa30 = v5;
    *(uint8_t *)&g_14a923098 = v6;
    *(uint8_t *)&g_1499aaa31 = v4;
    v7 = (struct s_1440f7960_33 *)sub_1450bd950(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v7 != NULL) {
        v8 = (struct s_1440f7960_34 *)v7->f0x2148_64;
        if (v8 != NULL) {
            v8->f0x35ae0_32 = a3->f0x29c_32;
        }
    }
    sub_145b362b0((void *)a1 + 3288); return;
}

void sub_1440f7aa0(struct s_1440f7aa0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xc30_32 << 2) + 3056) = a2;
    v1 = a1->f0xc30_32;
    v2 = v1 + 1;
    a1->f0xc30_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

void sub_1440f7ae0(struct s_1440f7ae0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xcb4_32 << 2) + 3124) = a2;
    v1 = a1->f0xcb4_32;
    v2 = v1 + 1;
    a1->f0xcb4_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

void sub_1440f7b20(struct s_1440f7b20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xcb8_32 << 2) + 3188) = a2;
    v1 = a1->f0xcb8_32;
    v2 = v1 + 1;
    a1->f0xcb8_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

int8_t sub_1440f7b60(struct s_1440f7b60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xc30_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3056, v4, a2, a3);
}

int8_t sub_1440f7b90(struct s_1440f7b90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xcb4_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3124, v4, a2, 0xffffffff);
}

int8_t sub_1440f7bd0(struct s_1440f7bd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xcb8_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3188, v4, a2, 0xffffffff);
}

float sub_1440f7c10(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9, v10, v12, v16, v19, v21, v23, v27, v29, v30, v32, v36, v38, v39, v41, v44,
        v46, v47;
    int32_t v2, v3, v5, v6, v7, v11, v13, v14, v15, v22, v24, v25, v26, v31, v33, v34, v35, v40, v42,
        v43;
    float v17, v18, v20, v28, v37, v45;

    v1 = *(uint32_u *)(a1 + 3120);
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = v3 + 16;
    } else {
        v4 = v3;
    }
    v5 = v1 - 2;
    v6 = v1 + 13;
    v7 = v5 - ((uint32_t)(v5 < 0 ? v6 : v5) & 0xfffffff0);
    if (v7 < 0) {
        v8 = v7 + 16;
    } else {
        v8 = v7;
    }
    v9 = *(uint32_u *)(a1 + ((uint64_t)v8 << 2) + 3056);
    if (v9 == 0) {
        return 100000000.0f;
    }
    v10 = *(uint32_u *)(a1 + ((uint64_t)v4 << 2) + 3056) - v9;
    if (v10 >= a2) {
        return 100000000.0f;
    }
    v11 = v5 - ((uint32_t)(v5 > -1 ? v5 : v6) & 0xfffffff0);
    if (v11 < 0) {
        v12 = v11 + 16;
    } else {
        v12 = v11;
    }
    v13 = v1 - 3;
    v14 = v1 + 12;
    v15 = v13 - ((uint32_t)(v13 < 0 ? v14 : v13) & 0xfffffff0);
    if (v15 < 0) {
        v16 = v15 + 16;
    } else {
        v16 = v15;
    }
    v17 = (float)(int64_t)(uint64_t)v10;
    v18 = v17;
    v19 = *(uint32_u *)(a1 + ((uint64_t)v16 << 2) + 3056);
    if (v19 == 0) {
        v20 = 1.0f;
        return v18 / v20;
    }
    v21 = *(uint32_u *)(a1 + ((uint64_t)v12 << 2) + 3056) - v19;
    if (v21 >= a2) {
        v20 = 1.0f;
        return v18 / v20;
    }
    v22 = v13 - ((uint32_t)(v13 > -1 ? v13 : v14) & 0xfffffff0);
    if (v22 < 0) {
        v23 = v22 + 16;
    } else {
        v23 = v22;
    }
    v24 = v1 - 4;
    v25 = v1 + 11;
    v26 = v24 - ((uint32_t)(v24 < 0 ? v25 : v24) & 0xfffffff0);
    if (v26 < 0) {
        v27 = v26 + 16;
    } else {
        v27 = v26;
    }
    v28 = v17 + (float)(int64_t)(uint64_t)v21;
    v18 = v28;
    v29 = *(uint32_u *)(a1 + ((uint64_t)v27 << 2) + 3056);
    if (v29 == 0) {
        v20 = 2.0f;
        return v18 / v20;
    }
    v30 = *(uint32_u *)(a1 + ((uint64_t)v23 << 2) + 3056) - v29;
    if (v30 >= a2) {
        v20 = 2.0f;
        return v18 / v20;
    }
    v31 = v24 - ((uint32_t)(v24 > -1 ? v24 : v25) & 0xfffffff0);
    if (v31 < 0) {
        v32 = v31 + 16;
    } else {
        v32 = v31;
    }
    v33 = v1 - 5;
    v34 = v1 + 10;
    v35 = v33 - ((uint32_t)(v33 < 0 ? v34 : v33) & 0xfffffff0);
    if (v35 < 0) {
        v36 = v35 + 16;
    } else {
        v36 = v35;
    }
    v37 = v28 + (float)(int64_t)(uint64_t)v30;
    v18 = v37;
    v38 = *(uint32_u *)(a1 + ((uint64_t)v36 << 2) + 3056);
    if (v38 == 0) {
        v20 = 3.0f;
        return v18 / v20;
    }
    v39 = *(uint32_u *)(a1 + ((uint64_t)v32 << 2) + 3056) - v38;
    if (v39 >= a2) {
        v20 = 3.0f;
        return v18 / v20;
    }
    v40 = v33 - ((uint32_t)(v33 > -1 ? v33 : v34) & 0xfffffff0);
    if (v40 < 0) {
        v41 = v40 + 16;
    } else {
        v41 = v40;
    }
    v42 = v1 - 6;
    v43 = v42 - ((v42 > -1 ? (uint32_t)v42 : v1 + 9) & 0xfffffff0);
    if (v43 < 0) {
        v44 = v43 + 16;
    } else {
        v44 = v43;
    }
    v45 = v37 + (float)(int64_t)(uint64_t)v39;
    v18 = v45;
    v46 = *(uint32_u *)(a1 + ((uint64_t)v44 << 2) + 3056);
    if (v46 == 0) {
        v20 = 4.0f;
    } else {
        v47 = *(uint32_u *)(a1 + ((uint64_t)v41 << 2) + 3056) - v46;
        if (v47 < a2) {
            return (v45 + (float)(int64_t)(uint64_t)v47) * 0.2f;
        }
        v20 = 4.0f;
    }
    return v18 / v20;
}

int8_t sub_1440f7ec0(void)
{
    return *(uint8_t *)&g_1499aaa30;
}
