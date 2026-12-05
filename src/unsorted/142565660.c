#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142565660.h"
#include "unsorted/140003340.h"
#include "unsorted/140074070.h"
#include "unsorted/140087aa0.h"

int32_t sub_142565660(void *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v2, v7, v8, v13, v14;
    struct s_142565660_32 *v3;
    struct s_142565660_33 *v4;
    uint64_t v5, v11, v12, v17, v18;
    uint32_t v6, v19, v20;
    struct s_142565660_34 *v9;
    struct s_142565660_35 *v10;
    struct s_142565660_36 *v15;
    struct s_142565660_37 *v16;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (v2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v2 & 0x3f)) & 1) == 0) {
        v3 = (struct s_142565660_32 *)&g_14ab6c948;
    } else {
        v3 = (struct s_142565660_32 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v2 << 2)) * 40 + 136);
    }
    if (v1 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v1 & 0x3f)) & 1) == 0) {
        v4 = (struct s_142565660_33 *)&g_14ab6c948;
    } else {
        v4 = (struct s_142565660_33 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v1 << 2)) * 40 + 136);
    }
    v5 = sub_140087aa0(v3->f0x10_32);
    if ((uint8_t)((uint8_t)sub_140087aa0(v4->f0x10_32) == (uint8_t)v5 ? (uint32_t)(v2 < v1) : (uint32_t)(uint8_t)v5) == 1) {
        v6 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        *(uint32_u *)a1 = v6;
    }
    v7 = *(uint32_u *)a2;
    v8 = *(uint32_u *)a3;
    if (v8 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v8 & 0x3f)) & 1) == 0) {
        v9 = (struct s_142565660_34 *)&g_14ab6c948;
    } else {
        v9 = (struct s_142565660_34 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v8 << 2)) * 40 + 136);
    }
    if (v7 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v7 & 0x3f)) & 1) == 0) {
        v10 = (struct s_142565660_35 *)&g_14ab6c948;
    } else {
        v10 = (struct s_142565660_35 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v7 << 2)) * 40 + 136);
    }
    v11 = sub_140087aa0(v9->f0x10_32);
    v12 = sub_140087aa0(v10->f0x10_32);
    if ((uint8_t)((uint8_t)v12 == (uint8_t)v11 ? (uint32_t)(v8 < v7) : (uint32_t)(uint8_t)v11) != 1) {
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ (uint8_t)v11);
    }
    v13 = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v13;
    v14 = *(uint32_u *)a1;
    if (v13 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v13 & 0x3f)) & 1) == 0) {
        v15 = (struct s_142565660_36 *)&g_14ab6c948;
    } else {
        v15 = (struct s_142565660_36 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v13 << 2)) * 40 + 136);
    }
    if (v14 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v14 & 0x3f)) & 1) == 0) {
        v16 = (struct s_142565660_37 *)&g_14ab6c948;
    } else {
        v16 = (struct s_142565660_37 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v14 << 2)) * 40 + 136);
    }
    v17 = sub_140087aa0(v15->f0x10_32);
    v18 = sub_140087aa0(v16->f0x10_32);
    if ((uint8_t)((uint8_t)v18 == (uint8_t)v17 ? (uint32_t)(v13 < v14) : (uint32_t)(uint8_t)v17) != 1) {
        v19 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ (uint8_t)v17);
    } else {
        v20 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        *(uint32_u *)a1 = v20;
        v19 = v20;
    }
    return v19;
}
