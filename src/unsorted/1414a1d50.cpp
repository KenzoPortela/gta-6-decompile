#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cd470.h"
#include "unsorted/1407de290.h"
#include "unsorted/1407de3c0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140d20ac0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/14132b790.h"
#include "unsorted/14132b830.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/143345820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1452ffc50.h"

void sub_1414a1d50(struct s_1414a1d50_0 *a1)
{
    struct s_1414a1d50_32 *v1, *v30, *v54;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v17, v19, v23, v27, v29, v36, v39, v40, v41,
        v43, v49, v50;
    void *v5, *v38;
    struct s_1414a1d50_36 *v14;
    struct s_1414a1d50_37 *v15;
    bool v16, v45, v48;
    struct s_1414a1d50_35 *v18;
    struct s_1451a42f0_0 *v20;
    uint64_t v21, v24, v25, v26, v28, v31, v32, v33, v34, v35, v37, v42, v44, v52, v55, v56, v57, v58;
    float v22;
    struct s_1414a1d50_33 *v46;
    struct s_1414a1d50_34 *v47;
    uint16_t v51;
    uint8_t v53;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = (struct s_1414a1d50_32 *)a1->f0x18_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 + 4;
    v5 = ((char *)((void *)v1)) + 40;
    v6 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v2 + 40);
    a1->f0x8_32 = v4;
    v7 = *(uint32_u *)(((char *)((void *)v1)) + v4 * v3 + 40);
    v8 = v2 + 8;
    a1->f0x8_32 = v8;
    if (v6 == 0x80000014) {
        v9 = v2 + 12;
        v10 = v2 + 16;
        v11 = *(uint32_u *)(((char *)(v5)) + v8 * v3);
        a1->f0x8_32 = v9;
        v12 = *(uint32_u *)(((char *)(v5)) + v9 * v3);
        a1->f0x8_32 = v10;
        v13 = *(uint32_u *)(((char *)(v5)) + v3 * v10);
        a1->f0x8_32 = v2 + 20;
        v14 = (struct s_1414a1d50_36 *)sub_1414a21d0(v11, v12);
        if (v14 == NULL) {
            return;
        }
        v15 = (struct s_1414a1d50_37 *)sub_140aeb590(v13, v13, ((struct s_1408f6da0_32 *)(v14)));
        v16 = v15 == NULL;
        if (v16) {
            v17 = 0xffffffff;
        } else {
            v17 = (uint32_t)sub_145171ec0(((uint64_t)(v15)));
        }
        v18 = (struct s_1414a1d50_35 *)a1->f0x20_64;
        v19 = v18->f0x8_32;
        if (v19 == v18->f0xc_32) {
            v20 = (struct s_1451a42f0_0 *)v18->f0x20_64;
            if (v19 < 32) {
                v21 = 32;
            } else {
                v22 = (float)(int64_t)(uint64_t)v19;
                v23 = f32_to_i64_trunc(v22 + v22);
                v21 = (v19 == v23) + v23;
            }
            v18 = (struct s_1414a1d50_35 *)sub_140aeb590(v19, v21, v20);
            sub_1410752f0(v18, ((struct s_14079a8e0_32 *)(a1->f0x20_64)));
        }
        v24 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)local_78 = v15;
        if (v24 <= (uint64_t)v15 && v24 + 0x1fffff >= (uint64_t)v15) {
            v25 = *(uint64_u *)&g_14abce1e8;
            v26 = (uint64_t)local_78 - v25;
            if (((v26 > 0xffffff) | ((uint64_t)local_78 < v25)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
            }
        }
        sub_140e5eee0(v18, local_78);
        sub_1414a2360(((char *)((void *)a1)) + 32, ((uint64_t)(v18)));
        v27 = v15->f0x10_32;
        v28 = *(uint32_u *)(a1->f0x20_64 + 8);
        v29 = v27 * v13;
        if (v29 != 0) {
            v30 = (struct s_1414a1d50_32 *)a1->f0x18_64;
            memcpy(((char *)((void *)v15)) + 40, ((char *)((void *)v30)) + v30->f0x10_32 * a1->f0x8_32 + 40, v29);
            a1->f0x8_32 = a1->f0x8_32 + v29;
        }
        if ((v15->f0x14_8 & 1) == 0) {
            if ((v14->f0x6c_8 & 1) != 0 || v13 == 0) {
                v31 = v17;
                sub_145171ef0(v31);
                return;
            }
            *(ptr_u *)&local_78[8] = ((char *)((void *)v15)) + 40;
            *(ptr_u *)&local_78[24] = ((char *)((void *)v15)) + 8;
            *(uint64_u *)&local_78[16] = 0;
            do {
                v32 = v14->f0x8_64;
                *(uint64_u *)&local_78[32] = *(uint64_u *)&local_78[8] - *(uint64_u *)&local_78[24];
                *(uint64_u *)&local_78[40] = v32;
                v33 = 0;
                for (;;) {
                    v34 = sub_1407de3c0(*(uint64_u *)&local_78[40], v33);
                    if (v34 == -1) break;
                    v35 = v34 << 3;
                    sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v28, *(uint64_u *)&local_78[32] + v35, ((void *)(*(uint64_u *)&local_78[8] + v35)));
                    v33 = v34 + 1;
                }
                *(uint64_u *)&local_78[8] = *(uint64_u *)&local_78[8] + v27;
                v36 = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                *(uint64_u *)&local_78[16] = v36;
            } while (v36 != v13);
        } else {
            if (v13 == 0) {
                v31 = v17;
                sub_145171ef0(v31);
                return;
            }
            v37 = 32;
            v38 = ((char *)((void *)v15)) + 40;
            v39 = v13;
            do {
                sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v28, v37, v38);
                v37 = v37 + 8;
                v38 = ((char *)(v38)) + 8;
                v39 = v39 - 1;
            } while (v39 != 0);
        }
        if (v16) {
            return;
        }
        v31 = v17;
        sub_145171ef0(v31);
        return;
    }
    if (v6 == 0x80000006) {
        v40 = v2 + 12;
        v41 = *(uint32_u *)(((char *)(v5)) + v8 * v3);
        a1->f0x8_32 = v40;
        if (v41 == 0) {
            v42 = ((uint64_t)(sub_1406b19e0(0, 0, 0)));
            if (v42 == 0) {
                *(uint64_u *)local_78 = 0;
                sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
                return;
            }
            v43 = (uint32_t)sub_145171ec0(v42);
            *(uint64_u *)local_78 = v42;
            sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
        } else {
            v44 = ((uint64_t)(sub_1406b19e0(((char *)(v5)) + v3 * v40, v41, 0)));
            v45 = v44 == 0;
            if (v45) {
                v43 = 0xffffffff;
            } else {
                v43 = (uint32_t)sub_145171ec0(v44);
            }
            a1->f0x8_32 = a1->f0x8_32 + v41;
            *(uint64_u *)local_78 = v44;
            sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
            if (v45) {
                return;
            }
        }
        sub_145171ef0(v43); return;
    }
    v46 = (struct s_1414a1d50_33 *)sub_1414a21d0(v6, v7);
    if (v46 == NULL) {
        return;
    }
    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(v46)));
    v47 = (struct s_1414a1d50_34 *)local_48;
    v48 = v47 == NULL;
    if (v48) {
        v49 = 0xffffffff;
    } else {
        v49 = (uint32_t)sub_145171ec0(((uint64_t)(v47)));
    }
    *(ptr_u *)local_78 = v47;
    sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
    v50 = v46->f0x6c_32;
    if ((v50 >> 14) & 1) {
        VCALL(&v47->f0x8_64, 2)(((char *)((void *)v47)) + 8, ((char *)((void *)a1)) + 8);
    } else {
        v51 = v46->f0x70_16;
        v52 = *(uint32_u *)(a1->f0x20_64 + 8);
        if (v51 == 0) {
            v53 = v50;
        } else {
            v54 = (struct s_1414a1d50_32 *)a1->f0x18_64;
            memcpy(((char *)((void *)v47)) + 8, ((char *)((void *)v54)) + v54->f0x10_32 * a1->f0x8_32 + 40, v51);
            a1->f0x8_32 = a1->f0x8_32 + v51;
            v53 = v46->f0x6c_32;
        }
        if ((v53 & 1) == 0) {
            v55 = v46->f0x8_64;
            v56 = 0;
            for (;;) {
                v57 = sub_1407de3c0(v55, v56);
                if (v57 == -1) break;
                v58 = v57 << 3;
                sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v52, v58, ((char *)((void *)v47)) + 8 + v58);
                v56 = v57 + 1;
            }
        }
        if (v48) {
            return;
        }
    }
    v31 = v49;
    sub_145171ef0(v31);
    return;
}

void *sub_1414a21d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_1414a21d0_32 *v2;

    if ((uint8_t)sub_140d20b00(a1) != 0) {
        if ((a1 >> 30) & 1) {
            return sub_1414a2270(a1);
        }
        v1 = a1 & 0x3fffffff;
        return ((char *)((void *)&g_14abc3cb0)) + ((v1 << 7) + (v1 << 3));
    }
    if ((int32_t)a1 < 0) {
        if ((a1 & 0x3ffffffe) <= 101) {
            if ((a1 >> 30) & 1) {
                return sub_1414a2270(a1);
            }
            v1 = a1 & 0x3fffffff;
            return ((char *)((void *)&g_14abc3cb0)) + ((v1 << 7) + (v1 << 3));
        }
    } else {
        v2 = (struct s_1414a21d0_32 *)sub_1452ffc50(a2);
        if (v2 != NULL && v2->f0x2c_32 > a1) {
            v3 = a1;
            v4 = v2->f0x30_64 + ((v3 << 7) + (v3 << 3));
            if (*(int32_u *)(v4 + 108) < 0) {
                v4 = *(uint64_u *)(((char *)(sub_143345820(v4))) + 8);
            }
            return (void *)v4;
        }
    }
    return NULL;
}

void *sub_1414a2270(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1498c4858 + ((uint64_t)(a1 & 0x3fffffff) << 3));
}

void sub_1414a2290(void *a1, void *a2)
{
    struct s_1414a2290_32 *v1;
    uint32_t v2, v6;
    struct s_1451a42f0_0 *v3;
    uint64_t v4, v7, v8, v9, v10;
    float v5;
    uint64_t local_20;

    v1 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_32;
    if (v2 == v1->f0xc_32) {
        v3 = (struct s_1451a42f0_0 *)v1->f0x20_64;
        if (v2 < 32) {
            v4 = 32;
        } else {
            v5 = (float)(int64_t)(uint64_t)v2;
            v6 = f32_to_i64_trunc(v5 + v5);
            v4 = (v2 == v6) + v6;
        }
        v1 = (struct s_1414a2290_32 *)sub_140aeb590(v2, v4, v3);
        sub_1410752f0(v1, ((struct s_14079a8e0_32 *)(*(uint64_u *)a1)));
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_20 = v7;
    if (v8 <= v7 && v8 + 0x1fffff >= v7) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_20 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_20 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    sub_140e5eee0(v1, &local_20);
    sub_1414a2360(a1, ((uint64_t)(v1)));
    return;
}

uint64_t sub_1414a2360(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    *(uint64_u *)a1 = a2;
    v1 = *(uint64_u *)&g_14abce178;
    if (v1 <= a2) {
        v1 = v1 + 0x1fffff;
        if (v1 >= a2) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            v4 = (uint64_t)a1 < v2;
            if (((v3 > 0xffffff) | v4) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | v4;
            } else {
                v1 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v1 + (v3 >> 9)) = 1;
            }
        }
    }
    return v1;
}

int8_t class_1463ae580::vf2(struct s_1414a23b0_1 *a2)
{
    struct s_1414a23b0_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_1414a23b0_32 *)a2->f0x10_64;
    v2 = a2->f0x0_32;
    v3 = v1->f0x10_32;
    v4 = v2 + 4;
    v5 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v2 + 40);
    a2->f0x0_32 = v4;
    sub_1414a2400(((struct s_140b84d70_1 *)(((char *)((void *)this)) + 8)), ((char *)((void *)v1)) + v4 * v3 + 40, v5);
    a2->f0x0_32 = a2->f0x0_32 + v5;
    return 1;
}

void sub_1414a2400(struct s_1414a2400_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = ((uint64_t)(sub_140aeb590((uint32_t)a3, (uint32_t)a3, ((struct s_1408f6da0_32 *)(&g_14abc40f0)))));
    a1->f0x10_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (v2 <= v1 && v2 + 0x1fffff >= v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x10_64 - v3;
        if ((uint64_t)&a1->f0x10_64 >= v3 && v4 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = a1->f0x10_64;
        }
    }
    sub_14132b830(((void *)(v1)), a2, a3); return;
}

void sub_1414a2480(struct s_1414a2480_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint128_t xmm3;
    uint64_t v1, v2, v3, v6, v7, v9, v10, v20, v24, v26, v27;
    uint32_t v4, v5, v11, v12, v13, v14;
    void *v8, *v15, *v17, *v19, *v21, *v25;
    struct s_1414a2480_32 *v16;
    uint16_t v18, v22, v23;

    v1 = *(uint64_u *)a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v4 = a1->f0x0_32;
        if (v4 == 0) goto continue_b15;
        v5 = v4 - 1;
        v6 = a1->f0x8_64;
        v7 = v5 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
        v8 = (void *)(v6 + v7 * 24);
        v9 = *(uint64_u *)v8;
        while (v9 != a2) {
            if (v9 != 0) goto continue_1414a265e;
            if (a1->f0x4_32 == v4 * 75 / 100) goto continue_b15;
            *(uint64_u *)v8 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v10 = a1->f0x8_64;
            v11 = a1->f0x0_32;
            v12 = (uint32_t)(((uint64_t)v8 - v10) >> 3) * 0xaaaaaaab;
            if (v11 == v12) {
                v13 = v12;
            } else {
                v13 = v12;
                for (;;) {
                    if (*(uint64_u *)(v10 + (uint64_t)v13 * 24) != 0) break;
                    v14 = v13 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        goto L_b10;
                    }
                    v13 = v14;
                }
            }
        L_b10:
            v15 = (void *)(v10 + (uint64_t)v13 * 24);
            v16 = ((struct s_140145b90_0 *)(((char *)(v15)) + 8));
            v17 = ((char *)(v15)) + 16;
            v16->f0x0_64 = 0;
            *(uint32_u *)v17 = 0;
            v18 = 0;
            v19 = NULL;
            goto L_b11;
        continue_1414a265e:
            v7 = ((uint32_t)(((uint64_t)v8 - v6 + 24) >> 3) * 0xaaaaaaab) & v5;
            v8 = (void *)(v6 + v7 * 24);
            v9 = *(uint64_u *)v8;
        }
        for (;;) {
            if (v4 == (uint32_t)v7) {
                v20 = v4;
                break;
            }
            v20 = (uint32_t)v7;
            if (*(uint64_u *)(v6 + v20 * 24) != 0) break;
            v7 = (uint32_t)v7 + 1;
        }
        v21 = (void *)(v6 + (uint64_t)(uint32_t)v20 * 24);
        v17 = ((char *)(v21)) + 16;
        v22 = *(uint16_u *)v17;
        v23 = *(uint16_u *)(((char *)(v21)) + 18);
        v16 = ((struct s_140145b90_0 *)(((char *)(v21)) + 8));
        v19 = (void *)v16->f0x0_64;
        if (v22 == v23) {
            v18 = v23;
            goto L_b11;
        }
        v24 = v22;
        v25 = v19;
        break;
    continue_b15:
        sub_1429ccb30(a1, v4 << 1, __noarg, xmm3);
        xmm3 = __clobbered_xmm3;
    }
L_b13:
    *(uint16_u *)v17 = v24 + 1;
    *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v24 << 3)) = (a3 | (v1 << 32)) + 0xffffffff00000000;
    *(uint64_u *)a4 = 0;
    if (*(uint64_u *)&g_14abce178 != 0) {
        return;
    }
    v26 = *(uint64_u *)&g_14abce1e8;
    v27 = (uint64_t)a4 - v26;
    if (((v27 > 0xffffff) | ((uint64_t)a4 < v26)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
    return;
L_b11:
    v25 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 3) + 128);
    memcpy(v25, v19, (uint32_t)v18 << 3);
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    v16->f0xa_16 = v18 + 16;
    v16->f0x0_64 = (uint64_t)v25;
    v24 = *(uint16_u *)v17;
    goto L_b13;
}
