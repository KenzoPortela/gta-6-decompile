#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e9770.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/14031f9f0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404f4210.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/14059d840.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140938880.h"
#include "unsorted/140c80b90.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141561b30.h"
#include "unsorted/1415a36c0.h"
#include "unsorted/1416d59f0.h"
#include "unsorted/141969970.h"
#include "unsorted/141be3a40.h"
#include "unsorted/1422b8610.h"
#include "unsorted/142a2c580.h"
#include "unsorted/1440426d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450c0820.h"
#include "unsorted/14528d980.h"
#include "unsorted/1452f3130.h"
#include "unsorted/14530d380.h"
#include "unsorted/145507240.h"
#include "unsorted/1457ba550.h"
#include "unsorted/1457cd550.h"
#include "unsorted/145801690.h"

void sub_1419e9770(struct s_1419e9770_0 *a1)
{
    uint32_t v1;

    if (a1->f0x70_64 == 0) {
        return;
    }
    a1->f0x148_32 = a1->f0x148_32 | 0x1000;
    sub_1419e98d0(a1);
    sub_140669f50(a1);
    if ((a1->f0x148_8 & 0x10) != 0) {
        sub_142a2e260(((struct s_14050c330_0 *)(a1->f0x70_64)), a1);
    }
    if (a1->f0x70_64 == 0) {
        v1 = a1->f0x148_32;
    } else {
        VCALL(a1, 51)(a1);
        sub_1419e9800(a1);
        a1->f0x70_64 = 0;
        v1 = a1->f0x148_32 & 0xffffefff;
    }
    a1->f0x148_32 = v1 & 0xffffbfff;
    return;
}

void sub_1419e9800(struct s_1419e9800_0 *a1)
{
    if (a1->f0x155_8 == 1) {
        a1->f0x155_8 = 0;
        VCALL(a1, 10)(a1);
    }
    sub_1419e9870(a1);
    sub_1419e98a0(((struct s_140669d40_32 *)(a1->f0x78_64)));
    a1->f0x88_64 = 0;
    sub_1419e9c00(((struct s_1419e9c00_0 *)(sub_14076bf70(a1))), a1);
    a1->f0x80_64 = 0;
    a1->f0x130_32 = 0xffffffff;
    return;
}

void sub_1419e9870(struct s_1419e9870_0 *a1)
{
    VCALL(a1, 52)(a1);
    sub_1452f3130(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113()))); return;
}

void sub_1419e98a0(struct s_140669e10_0 *a1)
{
    if (((a1 != NULL) & (uint8_t)sub_140669e10(a1)) == 1) {
        sub_1419e9b70(a1); return;
    }
    return;
}

void sub_1419e98d0(struct s_1419e98d0_0 *a1)
{
    struct s_1419e98d0_32 *v1;
    uint64_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1419e98d0_32 *)sub_1419e99a0(a1);
    if (v1 == NULL) {
        return;
    }
    local_20 = 0x8c6aad3a;
    v2 = VCALL(a1, 1)(a1, &local_20);
    if (v2 != 0) {
        sub_142a2e3d0(v1, 2, ((void *)(v2)));
        sub_142a2e3d0(v1, 3, ((void *)(v2)));
    }
    sub_1419e9990(&local_1c);
    v3 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_1c)));
    if (v3 != 0) {
        if (v1->f0x6b0_64 == v3 + 64) {
            sub_1457cd8d0(v1);
            v1->f0x6c8_64 = 0xffffffff00000000;
            v1->f0x6c0_64 = 0;
            v1->f0x6d0_32 = 0xffffffff;
        }
    }
    return;
}

void sub_1419e9990(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a848;
    return;
}

void *sub_1419e99a0(struct s_144f21d00_0 *a1)
{
    uint64_t v1;

    v1 = sub_14076bf90(a1);
    return (void *)(v1 != 0 ? v1 + 3072 : v1);
}

void sub_1419e99c0(struct s_1419e99c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1419e9870_0 *v4;

    if ((a1->f0x149_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x170_64;
    v3 = 0;
    do {
        v4 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            sub_1419e9870(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}

void class_14619dba0::vf51()
{
    sub_1410da5f0(this);
    this->f0x1a2_8 = 0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368))); return;
}

void sub_1419e9a40(struct s_1419e9a50_0 *a1)
{
    sub_1419e9a50(a1); return;
}

void sub_1419e9a50(struct s_1419e9a50_0 *a1)
{
    uint64_t v1;

    sub_1419e9a90(a1);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_1419e9f70(v1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_1419e9a90(struct s_1419e9a90_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    void *v3, *v5;

    if (a1->f0x14_8 == 0 || (a1->f0x15_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8;
            if (*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v9) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v9);
                sub_14528d980(*(uint32_u *)&g_14ab42e90, v9, 2);
                a1->f0x14_8 = 0;
            }
        }
    }
    return;
}

void sub_1419e9b70(struct s_1419e9b70_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1419e9bc0_0 *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            v4 = ((struct s_1419e9bc0_0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 != NULL) {
                sub_1419e9bc0(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    a1->f0x18_16 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1419e9bc0(struct s_1419e9bc0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_64 != 0) {
        VCALL(a1, 14)(a1);
        if (a1->f0x3d_8 == 1) {
            v1 = a1->f0x30_64 + 24;
            *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
            a1->f0x3d_8 = 0;
        }
    }
    a1->f0x30_64 = 0;
    return;
}

uint64_t sub_1419e9c00(struct s_1419e9c00_0 *a1, struct s_1419e9c00_1 *a2)
{
    uint32_t v1, v3, v12, v16, v17, v18;
    void *v2, *v4, *v7, *v9, *v11, *v14, *v15, *v19;
    uint64_t v5, v6, v8, v10, v13;
    struct s_1419e9c00_32 *v20;

    v1 = a2->f0x130_32;
    if (v1 >= a1->f0x12e4_32) {
        v2 = (void *)a1->f0x1308_64;
        v3 = a1->f0x1304_32;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            for (;;) {
                v4 = ((char *)(v2)) + v6;
                if (*(uint64_u *)v4 == (uint64_t)a2) break;
                v6 = v6 + 8;
                if (v5 == v6) {
                    v7 = (void *)a1;
                    a2->f0x80_64 = 0;
                    return (uint64_t)v7;
                }
            }
            if (v5 - 8 != v6) {
                v8 = v6 + 8;
                do {
                    v9 = *(ptr_u *)(((char *)(v2)) + v8);
                    if (v9 != a2) {
                        *(ptr_u *)v4 = v9;
                        v4 = ((char *)(v4)) + 8;
                    }
                    v8 = v8 + 8;
                } while (v5 != v8);
            }
        }
        v10 = (uint64_t)v3 << 3;
        v11 = ((char *)(v2)) + v10;
        if (v4 == v11) {
            v7 = (void *)a1;
        } else {
            v7 = (void *)memmove(v4, v11, v10 + a1->f0x1308_64 - (uint64_t)v11);
            a1->f0x1304_32 = a1->f0x1304_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v4) >> 3);
        }
    } else {
        v12 = a1->f0x1314_32;
        if (v12 == a1->f0x1310_32) {
            sub_1419e9dd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4880)), (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = a1->f0x1314_32;
        } else {
            v13 = v12;
        }
        v14 = (void *)a1->f0x1318_64;
        a1->f0x1314_32 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v1;
        v7 = (void *)a1->f0x12f8_64;
        v15 = ((char *)(v7)) + v1;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
        v16 = a1->f0x1338_32;
        if (v16 == 0) {
            a2->f0x80_64 = 0;
            return (uint64_t)v7;
        }
        v17 = a2->f0x80_32;
        v18 = a2->f0x84_32;
        v19 = (void *)(a1->f0x1330_64 + (((((uint64_t)v17 << 32) | v18) % v16) << 3));
        v7 = *(ptr_u *)v19;
        if (v7 == NULL) {
            a2->f0x80_64 = 0;
            return (uint64_t)v7;
        }
        if (v17 != *(uint32_u *)v7 || v18 != *(uint32_u *)(((char *)(v7)) + 4)) {
            for (;;) {
                v20 = ((struct s_1419e9c00_32 *)(*(ptr_u *)(((char *)(v7)) + 16)));
                if (v20 == NULL) {
                    v7 = (void *)v20;
                    a2->f0x80_64 = 0;
                    return (uint64_t)v7;
                }
                if (v17 != v20->f0x0_32 || v18 != v20->f0x4_32) {
                    v7 = (void *)v20;
                } else {
                    break;
                }
            }
            v19 = ((char *)(v7)) + 16;
            v7 = (void *)v20;
        }
        *(uint64_u *)v19 = *(uint64_u *)(((char *)(v7)) + 16);
        v7 = (void *)sub_145507240(v7);
        a1->f0x1340_32 = a1->f0x1340_32 - 1;
    }
    a2->f0x80_64 = 0;
    return (uint64_t)v7;
}

void sub_1419e9dd0(struct s_1419e9dd0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    sub_144fd9d80(local_28);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1461a2c90::vf52()
{
    struct s_141561ea0_0 *v1;
    struct s_1405915b0_0 *v2;
    struct s_1405915b0_0 *v3;
    struct s_1440426d0_0 *v4;

    v1 = (struct s_141561ea0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        if (sub_141561ea0(v1) != 0) {
            sub_145801690(v1, 0);
            sub_1457ba550(v1);
        }
    }
    if ((uint8_t)sub_140594270(this) != 0) {
        v2 = (struct s_1405915b0_0 *)sub_14059d840(this);
        sub_1405915b0(v2, 0);
        sub_144ec8b40();
        sub_141be3a40(v2);
        sub_1452f3130(v2);
    }
    if ((uint8_t)sub_140594510(this) == 0) {
        return;
    }
    v3 = (struct s_1405915b0_0 *)sub_1422b88f0(this);
    sub_1405915b0(v3, 0);
    v4 = (struct s_1440426d0_0 *)this->f0x168_64;
    if (v4 != NULL) {
        sub_1440426d0(v4);
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x168_64 = 0;
    sub_1452f3130(v3); return;
}

void class_14619d8f0::vf10()
{
    if (this->f0x25e_8 == 1) {
        sub_1419e9870(((struct s_14050c330_0 *)(this)));
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf10(); return;
}

void sub_1419e9f70(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v25, v26, v27,
        v28, v33, v34, v35, v38, v44, v45, v52, v54, v56;
    bool v3, v53, v58, v62;
    void *v5, *v11, *v24, *v31, *v41, *v47, *v48;
    uint128_t v8, v12, v32, v43;
    uint64_t v20, v21, v29, v30, v37, v39, v40, v42, v46, v49, v50, v51;
    struct s_1419e9f70_32 *v36;
    int64_t v55, v57, v59, v60, v61;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1498d4ae8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1498d4ae8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            v5 = *(ptr_u *)&g_1498d4ae0;
            if (v4 == 0) {
                v6 = v4 << 4;
                v7 = v6;
            } else {
                v8 = (uint8_t)a1 & 0x7f;
                v9 = (uint32_t)a1 >> 7;
                for (;;) {
                    v10 = v9 & (v4 - 1);
                    v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a1) goto continue_1419ea0d4;
                            v16 = v15 | (v10 << 4);
                            if (v16 == -1) {
                                v6 = v4 << 4;
                                v7 = v6;
                                goto L_b29;
                            }
                            v17 = v4 << 4;
                            if (v16 == v17) {
                                v7 = v16;
                                v6 = v16;
                                goto L_b29;
                            }
                            v7 = v16;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v6 = v17;
                                    goto L_b29;
                                }
                                v18 = v7 + 1;
                                if (v17 == v18) {
                                    v6 = v17;
                                    v7 = v6;
                                    goto L_b29;
                                }
                                v7 = v18;
                            }
                        continue_1419ea0d4:
                            v19 = (v14 - 1) & v14;
                            v14 = v19;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
                v6 = v4 << 4;
                v7 = v6;
            }
        L_b29:
            v20 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v20 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
            }
            v21 = (uint64_t)v5 + (v20 + 16) + 12;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 - 1;
            if (v22 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
            }
            if (v7 == v6) {
                v23 = v6 >> 4;
                v24 = *(ptr_u *)&g_1498d4ae0;
                v25 = v23;
                v26 = v6 & 0xf;
            } else {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) goto continue_1419ea173;
                    v27 = v7;
                    v23 = v27 >> 4;
                    v24 = *(ptr_u *)&g_1498d4ae0;
                    v25 = v23;
                    v26 = v27 & 0xf;
                    goto L_b42;
                continue_1419ea173:
                    v28 = v7 + 1;
                    v7 = v28;
                } while (v6 != v7);
                v23 = v6 >> 4;
                v24 = *(ptr_u *)&g_1498d4ae0;
                v25 = v23;
                v26 = v6 & 0xf;
            }
            for (;;) {
            L_b42:
                v29 = v23;
                v30 = v29 * 272;
                v31 = ((char *)(v24)) + v30;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                v34 = v33 == 0 ? 16 : ctz32(v33);
                if (v23 != v25) {
                    if (v34 == 0) break;
                    v35 = *(uint32_u *)&g_1498d4ad8;
                    v36 = ((struct s_1419e9f70_32 *)(((char *)(v31)) + 16));
                    v37 = 0;
                    while ((v38 = (v36->f0x0_32 >> 7) & (v35 - 1), v25 - v38 + (v25 < v38 ? v35 : 0) > (v23 < v38 ? v35 : 0) + (v23 - v38))) {
                        v37 = v37 + 1;
                        if (v34 == v37) {
                            v39 = v34;
                            goto L_b53;
                        }
                        v36 = ((struct s_1419e9f70_32 *)(((char *)((void *)v36)) + 16));
                    }
                    v40 = v26;
                    v41 = ((char *)(v24)) + (uint64_t)v25 * 272;
                    *(uint8_t *)(((char *)(v41)) + v40) = *(uint8_t *)(((char *)(v31)) + v37);
                    v42 = (v40 << 4) + (uint64_t)v41;
                    *(uint64_u *)(v42 + 16) = v36->f0x0_64;
                    sub_1450c0820(((void *)(v42 + 24)), ((char *)((void *)v36)) + 8);
                    *(uint32_u *)(v42 + 28) = v36->f0xc_32;
                    v24 = *(ptr_u *)&g_1498d4ae0;
                    v31 = ((char *)(v24)) + v30;
                    v43 = *(uint128_t *)v31;
                    v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                    v39 = v44 == 0 ? 16 : ctz32(v44);
                } else {
                    v39 = v34;
                    v37 = v26;
                }
                v45 = v39 - 1;
                if (v45 != (uint32_t)v37) {
                    v46 = (uint32_t)v37;
                    v47 = ((char *)(v31)) + ((uint64_t)v45 << 4);
                    *(uint8_t *)(((char *)(v31)) + v46) = *(uint8_t *)(((char *)(v31)) + v45);
                    v48 = ((char *)(v31)) + (v46 << 4);
                    *(uint64_u *)(((char *)(v48)) + 16) = *(uint64_u *)(((char *)(v47)) + 16);
                    sub_1450c0820(((char *)(v48)) + 24, ((char *)(v47)) + 24);
                    *(uint32_u *)(((char *)(v48)) + 28) = *(uint32_u *)(((char *)(v47)) + 28);
                    v24 = *(ptr_u *)&g_1498d4ae0;
                    v25 = v29;
                    v26 = v45;
                } else {
                    v25 = v29;
                    v26 = v37;
                }
            L_b53:
                if ((uint32_t)v39 != 16) break;
                v23 = (v23 + 1) & (*(uint32_u *)&g_1498d4ad8 - 1);
            }
            v49 = (uint64_t)v25 * 272 + (uint64_t)v24;
            v50 = v26;
            *(uint8_t *)(v50 + v49) = 128;
            sub_144e3af50(((void *)((v50 << 4) + v49 + 24)));
            *(uint32_u *)&g_1498d4adc = *(uint32_u *)&g_1498d4adc - 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
        }
        v51 = v1;
        v52 = *(uint32_u *)&g_1498d4ae8;
        v53 = v1 == v52;
        *(uint32_u *)&g_1498d4ae8 = v53 ? v1 + 0x10000 : v52;
        if (v1 != v52) {
            v1 = v53 ? v51 : (uint64_t)v52;
            continue;
        }
        v54 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
        v55 = *(uint64_u *)&g_1498d4af8;
        v56 = v54;
        while (v56 != 0) {
            if (v55 < 4294967296) {
                pause();
                v55 = *(uint64_u *)&g_1498d4af8;
            } else {
                v57 = *(uint64_u *)&g_1498d4af8;
                v58 = v55 == v57;
                *(uint64_u *)&g_1498d4af8 = v58 ? v55 + -4294967296 : v57;
                v59 = v58 ? v55 : v57;
                if (v55 == v59) {
                    v1 = v51;
                    goto continue_b1;
                }
                v55 = v59;
            }
            v56 = v56 - 1;
        }
        v60 = *(uint64_u *)&g_1498d4af8;
        do {
            local_48 = v60;
            for (; v60 <= 4294967295; v60 = local_48) {
                if ((uint8_t)sub_140006180(&g_1498d4af8, 1, &local_48) != 0) {
                    v1 = v51;
                    goto continue_b1;
                }
            }
            v61 = *(uint64_u *)&g_1498d4af8;
            v62 = v60 == v61;
            *(uint64_u *)&g_1498d4af8 = v62 ? v60 + -4294967296 : v61;
            v60 = v62 ? v60 : v61;
        } while (local_48 != (uint64_t)v60);
        v1 = v51;
    }
}
