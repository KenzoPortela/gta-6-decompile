#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a4790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1407e13b0.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/14101e810.h"
#include "unsorted/1410244e0.h"
#include "unsorted/142ae8110.h"
#include "unsorted/144d99240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144fcdf80.h"
#include "unsorted/1450e5570.h"
#include "unsorted/1452da260.h"
#include "unsorted/145451d40.h"
#include "unsorted/1457295e0.h"
#include "unsorted/145729600.h"

void sub_1446a4790(struct class_146661150 *a1, struct s_141020fd0_1 *a2, struct s_145729720_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct class_1466632f0 *v4;
    uint8_t local_60[64];

    sub_141020ee0(a1);
    sub_141020fd0(a1, a2);
    sub_1446a51c0(a1, a2);
    sub_141021530(a1, a2);
    v1 = a1->f0x11a4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
    if (v2 <= 5000) {
        return;
    }
    sub_145729720(((struct s_145729720_0 *)(a1)), a2, a3);
    *(ptr_u *)local_60 = (void *)&g_1466632f0;
    *(ptr_u *)&local_60[56] = local_60;
    v3 = sub_1410244e0(a2, ((struct s_140096f50_45 *)(local_60)));
    v4 = ((struct class_1466632f0 *)(*(ptr_u *)&local_60[56]));
    if (v4 != NULL) {
        v4->vt->vf4(v4, (void *)v4 != local_60);
    }
    if ((int32_t)v3 > 0 || v2 >= 0x4e21) {
        sub_1457295e0(a1, 5);
    }
    return;
}

void sub_1446a4850(struct class_146661150 *a1, struct s_141020fd0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;

    sub_141020ee0(a1);
    sub_141020fd0(a1, a2);
    sub_141021530(a1, a2);
    if (a1->f0x1215_8 != 0) {
        return;
    }
    v1 = a1->f0x11a8_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
    if ((uint8_t)sub_1446a5060((uint8_t)a1->f0x121c_16, a2) == 0) {
        if (a1->f0x11d0_32 + (uint32_t)v2 <= a1->f0x11cc_32 + 0x2710) {
            v3 = a1->f0x11d8_32;
            if ((uint32_t)v2 >= v3 + 0x2710) {
                sub_1457295e0(a1, 6); return;
            }
            return;
        }
    }
    v4 = a1->f0x121c_32;
    v5 = v4 | 0x20;
    a1->f0x121c_16 = v5;
    if ((*(uint8_t *)(((char *)(a3)) + 0xb244) & 0x40) != 0 || (*(uint8_t *)(((char *)(a3)) + 0xb272) & 8) != 0) {
        v6 = v5;
    } else {
        v7 = v4 | 0x60;
        a1->f0x121c_16 = v7;
        if (a1->f0x11dc_32 != 0) {
            v6 = v7;
        } else {
            a1->f0x11dc_32 = a1->f0x11d8_32 + 0x2710;
            v6 = v7;
        }
    }
    v8 = a1->f0x11d8_32;
    if ((uint32_t)v2 <= v8) {
        v3 = v8;
    } else {
        if ((v6 & 0x40) == 0) {
            sub_1457295e0(a1, 6); return;
        }
        v3 = v8;
    }
    if ((uint32_t)v2 >= v3 + 0x2710) {
        sub_1457295e0(a1, 6); return;
    }
    return;
}

void sub_1446a4960(struct class_146661150 *a1, struct s_1446a4960_1 *a2)
{
    uint64_t v1;

    v1 = sub_144dc06d0(a1->f0x11b0_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v1 <= a1->f0x11e8_32) {
        return;
    }
    a1->f0x1214_8 = 0;
    if (a2 != NULL) {
        a2->f0xb243_8 = a2->f0xb243_8 & 0xfb;
    }
    if (((uint32_t)a1->f0x121c_16 & 0x280) == 0) {
        a1->f0x1204_32 = 0;
    }
    sub_1457295e0(a1, 4 - ((uint32_t)(a1->f0x1213_8 | a1->f0x1212_8) & 1)); return;
}

void sub_1446a49e0(struct s_1446a49e0_0 *a1, struct s_1446a49e0_1 *a2, struct s_1446a49e0_2 *a3)
{
    void *v1, *v7, *v8, *v9, *v11;
    int64_t v2;
    uint32_t v3, v5, v6, v14;
    struct s_1446a49e0_32 *v4;
    struct s_1446a49e0_33 *v10;
    uint128_t v12, v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 5336;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b7;
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        v9 = ((char *)(v8)) + 156;
        if (sub_144dd7510(*(uint32_u *)v9) != 0) goto continue_b7;
        v10 = (struct s_1446a49e0_33 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v8)));
        if (v10 == NULL || v10->f0x84_32 != 8) goto continue_b7;
        local_68 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v11 = (void *)a3->f0x18_64;
        if (v11 == NULL) goto continue_b7;
        v12 = *(uint128_t *)(((char *)((void *)a3)) + 144);
        v13 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        local_78 = v12;
        local_98 = v13;
        local_a8 = v13;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b7;
        if ((uint8_t)VCALL(v11, 8)(v11, &local_58, &local_98, &local_a8)   == 0) goto continue_b7;
        v14 = a1->f0x874_32;
        if ((uint8_t)sub_1410211a0(*(uint32_u *)v9, v14) != 0) goto continue_b7;
        sub_140d00480(((struct s_1400016d0_33 *)(v8)), v14);
        if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, *(uint16_u *)(((char *)(v8)) + 248)) != 0) {
            sub_144d99240(*(uint32_u *)v9);
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v2 < (int32_t)a2->f0x1c98_32);
    return;
}

int8_t sub_1446a4ba0(struct s_1446a4ba0_0 *a1, struct s_1446a4ba0_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_1446a4ba0_32 *v2;
    uint32_t v3, v9, v11;
    float v4, v10, v18;
    struct s_1446a4ba0_34 *v5;
    uint128_t v6, v7, v8, v15, v16, v17;
    void *v12, *v14;
    uint64_t v13;

    v1 = a5;
    v2 = (struct s_1446a4ba0_32 *)a2->f0x0_64;
    v3 = v2->f0x9c_32;
    if ((*(uint32_u *)(sub_144e59150(v3) + 60) >> 8) & 1) {
        v4 = 5000000.0f;
    } else {
        v4 = 0.0f;
    }
    v5 = (struct s_1446a4ba0_34 *)sub_144edb7b0(v3);
    if (a3 == 0) {
        if (v5 != NULL && (int8_t)v5->f0x15c9_8 <= -1) {
            v4 = v4 + 50000.0f;
        }
    } else if (v5 != NULL && (int8_t)v5->f0x15c9_8 <= -1) {
        return 0;
    }
    if (a4 != 0) {
        v4 = v4 + 1000.0f;
    }
    v6 = *(uint128_t *)(((char *)(sub_144edb7b0(v3))) + 6576);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    }
    v9 = a1->f0x3f4_32;
    if (v9 == 0) {
        v10 = 100000000.0f;
        v11 = 0xffffffff;
    } else {
        v12 = *(ptr_u *)(a3 != 0 ? (uint64_t)a1 + 1608 : (uint64_t)a1 + 1560);
        v13 = 0;
        v14 = (void *)a1->f0x400_64;
        v10 = 100000000.0f;
        v11 = 0xffffffff;
        do {
            if (*(uint8_t *)(((char *)(v12)) + v13) < v1) {
                v15 = v_fsub32x4(*(uint128_t *)v14, v6);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v11 = v10 > v18 ? (uint32_t)v13 : v11;
                v10 = f32_min_x86(v18, v10);
            }
            v13 = v13 + 1;
            v14 = ((char *)(v14)) + 16;
        } while (v9 != v13);
    }
    a2->f0x10_f32 = v4 - v10;
    a2->f0x14_32 = v11;
    return 1;
}

void sub_1446a4d20(struct s_1446a4d20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_142ae8110_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = ((struct s_140003340_34 *)(((char *)(v3)) + v4));
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                sub_142ae8110(v5);
            }
            v5 = ((struct s_140003340_34 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1446a4db0(void *a1, struct s_1446a4db0_1 *a2)
{
    struct s_1446a4db0_32 *v1;
    uint64_t v2, v3, v10, v20, v32;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v27, v29, v31;
    struct s_1446a4db0_33 *v5, *v26, *v28, *v30;
    struct s_1446a4db0_34 *v11;
    void *v21, *v23;
    struct s_1446a4db0_35 *v33;

    if (a2->f0x4420_32 == 0) {
        return;
    }
    v1 = ((struct s_1446a4db0_32 *)(*(ptr_u *)a1));
    v2 = 0;
    do {
        v3 = (uint64_t)a2 + 32 + v2 * 12;
        for (;;) {
            v4 = v1->f0x710_32;
            v5 = (struct s_1446a4db0_33 *)v1->f0x718_64;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)(v3 + 4);
                v8 = v4 - 1;
                v9 = *(uint32_u *)v3;
                v10 = v7 & v8;
                v11 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + (v10 << 4)));
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)(((char *)((void *)v11)) + 4);
                if (v12 != v9 || v13 != v7) {
                    v14 = v12;
                    v15 = v13;
                    while (v14 != -1 && v15 != 0xffff) {
                        v10 = (uint32_t)(((uint64_t)v11 - (uint64_t)v5 + 16) >> 4) & v8;
                        v11 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + (v10 << 4)));
                        v16 = *(uint32_u *)v11;
                        v17 = *(uint32_u *)(((char *)((void *)v11)) + 4);
                        if (v16 == v9 && v17 == v7) goto L_b35;
                        v14 = v16;
                        v15 = v17;
                    }
                    if (v1->f0x714_32 == v4 * 75 / 100) {
                        v6 = v4;
                        goto L_b15;
                    }
                    v11->f0x8_32 = *(uint32_u *)(v3 + 8);
                    v11->f0x0_64 = *(uint64_u *)v3;
                    v1->f0x714_32 = v1->f0x714_32 + 1;
                    v5 = (struct s_1446a4db0_33 *)v1->f0x718_64;
                    v18 = (uint32_t)(((uint64_t)v11 - (uint64_t)v5) >> 4);
                    v19 = v1->f0x710_32;
                    if (v19 == v18) {
                        v20 = v18;
                        break;
                    }
                    v20 = v18;
                    for (;;) {
                        v21 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)v20 << 4);
                        if (*(uint32_u *)v21 != -1 && *(uint32_u *)(((char *)(v21)) + 4) != 0xffff) goto break_b39;
                        v22 = (uint32_t)v20 + 1;
                        if (v19 == v22) {
                            v20 = v19;
                            goto break_b39;
                        }
                        v20 = v22;
                    }
                }
                for (;;) {
                L_b35:
                    if (v4 == (uint32_t)v10) {
                        v20 = v4;
                        goto break_b39;
                    }
                    v20 = (uint32_t)v10;
                    v23 = ((char *)((void *)v5)) + (v20 << 4);
                    if (*(uint32_u *)v23 != -1 && *(uint32_u *)(((char *)(v23)) + 4) != 0xffff) goto break_b39;
                    v10 = (uint32_t)v10 + 1;
                }
            }
        L_b15:
            v24 = v4 << 1;
            v25 = v24 < 33 ? 32 : v24;
            v26 = (struct s_1446a4db0_33 *)sub_144d9c140(4, (uint64_t)v25 << 4);
            v1->f0x718_64 = (uint64_t)v26;
            v1->f0x710_32 = v25;
            v27 = v25;
            do {
                v26->f0x0_64 = 0xffffffffffff;
                v26->f0x8_32 = 0;
                v26 = ((struct s_14002aa30_0 *)(((char *)((void *)v26)) + 16));
                v27 = v27 - 1;
            } while (v27 != 0);
            if (v6 != 0) {
                v28 = v5;
                do {
                    v29 = v28->f0x4_32;
                    if (((v29 != 0xffff) & (v28->f0x0_32 != -1)) != 1) goto continue_b26;
                    v30 = (struct s_1446a4db0_33 *)v1->f0x718_64;
                    v31 = v1->f0x710_32 - 1;
                    v32 = v29 & v31;
                    v33 = ((struct s_140268300_33 *)(((char *)((void *)v30)) + (v32 << 4)));
                    while (*(uint32_u *)v33 != -1 && *(uint32_u *)(((char *)((void *)v33)) + 4) != 0xffff) {
                        v32 = (uint32_t)(((v32 << 4) + ((uint64_t)v30 + 16) - (uint64_t)v30) >> 4) & v31;
                        v33 = ((struct s_140268300_33 *)(((char *)((void *)v30)) + (v32 << 4)));
                    }
                    v33->f0x8_32 = v28->f0x8_32;
                    v33->f0x0_64 = v28->f0x0_64;
                    v33->f0xc_8 = v28->f0xc_8;
                    v28->f0x0_64 = 0xffffffffffff;
                    v28->f0x8_32 = 0;
                continue_b26:
                    v28 = ((struct s_14002aa30_0 *)(((char *)((void *)v28)) + 16));
                } while ((uint64_t)v28 != ((uint64_t)v6 << 4) + (uint64_t)v5);
            }
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
    break_b39:
        v2 = v2 + 1;
        *(uint8_t *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v20 << 4) + 12) = 1;
    } while (v2 < a2->f0x4420_32);
    return;
}

int8_t sub_1446a5060(uint8_t a1, struct s_1410244e0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct class_1466632c0 *v3;
    uint8_t local_50[64];

    if ((a1 & 0x40) != 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_50 = (void *)&g_1466632c0;
        *(uint8_t *)&local_50[8] = (a1 & 0xc) == 0;
        *(ptr_u *)&local_50[56] = local_50;
        v2 = sub_1410244e0(a2, ((struct s_140096f50_45 *)(local_50)));
        v3 = ((struct class_1466632c0 *)(*(ptr_u *)&local_50[56]));
        if (v3 == NULL) {
        } else {
            v3->vt->vf4(v3, (void *)v3 != local_50);
        }
        v1 = (int32_t)v2 > 1;
    }
    return v1;
}

struct class_1466632c0 *class_1466632c0::sub_1446a50c0(struct class_1466632c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466632c0_vtbl *)((void *)&g_1466632c0));
        a2->f0x8_8 = this->f0x8_8;
    }
    return a2;
}

int8_t class_1466632c0::vf2(struct s_1400016d0_33 *a2)
{
    struct s_1446a50e0_32 *v1;
    struct s_1446a50e0_33 *v2;
    uint64_t v3;
    struct s_1446a50e0_34 *v4;
    uint32_t v5;
    struct s_1446a50e0_35 *v6;
    struct s_1446a50e0_36 *v7;
    struct s_1446a50e0_37 *v8;
    uint8_t local_11;

    v1 = (struct s_1446a50e0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
            return 0;
        }
        v2 = (struct s_1446a50e0_33 *)v1->f0x8a8_64;
        if (v2 != NULL) {
            v3 = sub_144eb3780(v2->f0x9c_32);
            if (v3 != 0) {
                if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v3 + 64))) != 0) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_1446a50e0_34 *)sub_144fcdf80(a2);
    if (v4 != NULL && v4->f0x84_32 == 7) {
        return 0;
    }
    local_11 = 0;
    if ((uint8_t)sub_140b1d620(a2, 0x4f3f48b5, &local_11) != 0 && local_11 != 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_1446a50e0_35 *)sub_144edb7b0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1446a50e0_36 *)v6->f0x1b80_64;
    if (v7 != NULL && (v7->f0x18_8 & 1) != 0) {
        return 0;
    }
    if (this->f0x8_8 != 0) {
        return 1;
    }
    v8 = (struct s_1446a50e0_37 *)sub_144e59150(v5);
    return (v8->f0x3d_8 & 0x41) != 0;
}

void sub_1446a51c0(struct class_146661150 *a1, struct s_1446a51c0_1 *a2)
{
    int32_t v1, v3, v18, v21, v58, v68, v74;
    int64_t v2, v43, v44, v45, v46, v53, v69, v73, v75, v77, v84, v85, v89;
    uint32_t v4, v6, v7, v11, v13, v24, v32, v33, v39, v62, v83;
    struct s_1446a51c0_32 *v5;
    void *v8, *v9, *v10, *v63, *v65, *v66;
    struct s_1446a51c0_33 *v12;
    struct s_1446a51c0_34 *v14;
    struct s_1446a51c0_35 *v15;
    uint64_t v16, v19, v20, v22, v25, v26, v27, v28, v29, v30, v31, v34, v36, v37, v38, v40, v41, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v59, v71, v72, v76, v78, v79, v80, v81, v86, v87,
        v88, v90, v91, v92, v93;
    uint128_t v17, v35;
    float v23, v42, v82;
    struct s_1452da260_0 *v60;
    struct s_1446a51c0_36 *v61;
    uint8_t v64, v67, v70;
    uint8_t local_558[47];
    uint8_t local_529;
    uint8_t local_528[48];
    uint8_t local_4f8[1204];

    if (a1->f0x3f4_32 == 0) {
        return;
    }
    *(uint32_u *)&local_4f8[1200] = 0;
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a2)) + 5320 + v2 * 40 + 16);
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        v10 = ((char *)(v9)) + 156;
        v11 = *(uint32_u *)v10;
        if (sub_144dd7510(v11) != 0) goto continue_b8;
        v12 = (struct s_1446a51c0_33 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v9)));
        if (v12 != NULL && v12->f0x84_32 == 7) goto continue_b8;
        if ((uint8_t)sub_145451d40(v11, 125) != 0) goto continue_b8;
        local_529 = 0;
        if ((uint8_t)sub_140b1d620(((struct s_1400016d0_33 *)(v9)), 0x4f3f48b5, &local_529) == 0 || local_529 == 0) {
            v13 = *(uint32_u *)v10;
            v14 = (struct s_1446a51c0_34 *)sub_144edb7b0(v13);
            if (v14 != NULL) {
                v15 = (struct s_1446a51c0_35 *)v14->f0x1b80_64;
                if (v15 == NULL || (v15->f0x18_8 & 1) == 0) {
                    if ((uint8_t)sub_1410211a0(v13, a1->f0x874_32) == 0) {
                        *(ptr_u *)local_528 = v9;
                        *(ptr_u *)&local_528[8] = v14;
                        v16 = sub_1410211a0(v13, 30);
                        if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(local_528)), 1, (uint8_t)v16, 1) != 0) {
                            v17 = *(uint128_u *)local_528;
                            v18 = *(uint32_u *)&local_4f8[1200];
                            v19 = *(uint64_u *)&local_528[16];
                            *(uint32_u *)&local_4f8[1200] = v18 + 1;
                            v20 = (uint64_t)local_558 + (int64_t)v18 * 24;
                            *(uint64_u *)(v20 + 112) = v19;
                            *(uint128_u *)(v20 + 96) = v17;
                            v21 = *(uint32_u *)&local_4f8[1200];
                            if (v21 >= 2) {
                                v22 = (uint64_t)local_558 + (int64_t)v21 * 24;
                                *(uint128_t *)&local_528[32] = *(uint128_u *)(v22 + 72);
                                v23 = *(float_u *)(v22 + 88);
                                v24 = *(uint32_u *)(v22 + 92);
                                v25 = (int64_t)v21 - 2;
                                v26 = (int64_t)v21 - 1;
                                for (;;) {
                                    v27 = v25 >> 1;
                                    v28 = (uint64_t)local_558 + ((v27 + (v25 & 0xfffffffffffffffe)) << 3);
                                    v29 = v28 + 112;
                                    if (!(v23 > *(float_u *)v29)) break;
                                    v30 = (uint64_t)local_558 + v26 * 24;
                                    *(uint64_u *)(v30 + 112) = *(uint64_u *)v29;
                                    *(uint128_u *)(v30 + 96) = *(uint128_u *)(v28 + 96);
                                    if (v25 <= 1) {
                                        v26 = 0;
                                        break;
                                    }
                                    v25 = v27 - 1;
                                    v26 = v27;
                                }
                                v31 = (uint64_t)local_558 + v26 * 24;
                                *(uint128_u *)(v31 + 96) = *(uint128_t *)&local_528[32];
                                *(float_u *)(v31 + 112) = v23;
                                *(uint32_u *)(v31 + 116) = v24;
                            }
                        }
                    }
                }
            }
        }
        v3 = a2->f0x1c98_32;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    v32 = *(uint32_u *)&local_4f8[1200];
    if (v32 == 0) {
        return;
    }
    v33 = v32;
    do {
        if ((int32_t)v33 >= 2) {
            v34 = v33;
            v35 = *(uint128_u *)local_4f8;
            v36 = (v34 << 3) + (v34 << 4);
            v37 = (uint64_t)local_558 + v36;
            v38 = v37 + 72;
            v39 = *(uint32_u *)(v37 + 92);
            v40 = ((int64_t)(v36 - 24) >> 3) * -6148914691236517205;
            *(uint128_t *)local_528 = *(uint128_u *)v38;
            v41 = v37 + 88;
            v42 = *(float_u *)v41;
            *(uint128_u *)v38 = v35;
            *(uint64_u *)v41 = *(uint64_u *)&local_4f8[16];
            v43 = v40 - 1;
            v44 = v43 >> 1;
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = v46 << 1;
                    v45 = v47 + 1;
                    if (!(*(float_u *)(local_558 + v45 * 24 + 112) > *(float_u *)(local_4f8 + v46 * 48 + 64))) {
                        v45 = v47 + 2;
                    }
                    v48 = (uint64_t)local_558 + v45 * 24;
                    v49 = (uint64_t)local_558 + v46 * 24;
                    *(uint64_u *)(v49 + 112) = *(uint64_u *)(v48 + 112);
                    *(uint128_u *)(v49 + 96) = *(uint128_u *)(v48 + 96);
                    v46 = v45;
                } while (v46 < v44);
            }
            if (((uint8_t)v40 & 1) == 0 && v45 == v44) {
                v50 = (uint64_t)local_558 + v43 * 24;
                v51 = (uint64_t)local_558 + v44 * 24;
                *(uint64_u *)(v51 + 112) = *(uint64_u *)(v50 + 112);
                *(uint128_u *)(v51 + 96) = *(uint128_u *)(v50 + 96);
                v45 = v43;
            }
            if (v45 >= 1) {
                for (;;) {
                    v52 = v45 - 1;
                    v53 = v52 >> 1;
                    v54 = (uint64_t)local_558 + ((v53 + (v52 & 0xfffffffffffffffe)) << 3);
                    v55 = v54 + 112;
                    if (!(v42 > *(float_u *)v55)) break;
                    v56 = (uint64_t)local_558 + v45 * 24;
                    *(uint64_u *)(v56 + 112) = *(uint64_u *)v55;
                    *(uint128_u *)(v56 + 96) = *(uint128_u *)(v54 + 96);
                    if (v52 <= 1) {
                        v45 = 0;
                        break;
                    }
                    v45 = v53;
                }
            }
            v57 = (uint64_t)local_558 + v45 * 24;
            *(uint128_u *)(v57 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v57 + 112) = v42;
            *(uint32_u *)(v57 + 116) = v39;
            v33 = *(uint32_u *)&local_4f8[1200];
        }
        v58 = v33 - 1;
        v59 = (uint64_t)local_558 + (int64_t)v58 * 24;
        v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v59 + 96)));
        v61 = ((struct s_1405b8100_35 *)(*(ptr_u *)(v59 + 104)));
        v62 = *(uint32_u *)(v59 + 116);
        *(uint32_u *)&local_4f8[1200] = v58;
        if (v62 == -1) {
            v33 = v58;
            continue;
        }
        v63 = (void *)a1->f0x648_64;
        sub_140d00480(v60, 30);
        if (v61 == NULL) {
            v64 = *(uint8_t *)(((char *)(v63)) + v62);
        } else {
            v65 = (void *)a1->f0x400_64;
            *(uint128_t *)(((char *)((void *)v61)) + 6576) = *(uint128_t *)(((char *)(v65)) + ((uint64_t)v62 << 4));
            v61->f0x19c0_32 = 0x40a00000;
            v66 = ((char *)(v63)) + v62;
            v67 = *(uint8_t *)v66 + 1;
            *(uint8_t *)v66 = v67;
            v64 = v67;
        }
        v68 = *(uint32_u *)&local_4f8[1200];
        if (((v68 > 0) & (v64 != 0)) != 1) {
            v33 = v68;
            continue;
        }
        v69 = 0;
        v70 = 0;
        v33 = v68;
        for (;;) {
            v71 = (uint64_t)local_558 + v69 * 24 + 96;
            for (;;) {
                v72 = v71 + 20;
                if (*(uint32_u *)v72 != v62) goto continue_b54;
                if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(v71)), 1, 0, 1) != 0) break;
                v33 = *(uint32_u *)&local_4f8[1200];
            continue_b54:
                v69 = v69 + 1;
                v73 = (int32_t)v33;
                if (v69 >= v73) {
                    if ((v70 & 1) == 0) goto continue_b75;
                    goto break_b59;
                }
                v71 = v71 + 24;
            }
            if (*(uint32_u *)v72 == -1) {
                return;
            }
            v74 = *(uint32_u *)&local_4f8[1200];
            v69 = v69 + 1;
            if (v69 >= v74) {
                v73 = v74;
                v33 = v74;
                break;
            }
            v70 = 1;
            v33 = v74;
        }
    break_b59:
        v75 = v73 >> 1;
        if (v75 < 1) continue;
        v76 = v73 - 1;
        v77 = v76 >> 1;
        v78 = (uint64_t)local_558 + v76 * 24;
        v79 = (uint64_t)local_558 + ((v77 + (v76 & 0xfffffffffffffffe)) << 3);
        for (;;) {
            v80 = v75 - 1;
            v81 = (uint64_t)local_558 + v80 * 24;
            *(uint128_t *)local_528 = *(uint128_u *)(v81 + 96);
            v82 = *(float_u *)(v81 + 112);
            v83 = *(uint32_u *)(v81 + 116);
            if (v75 > v77) {
                v84 = v80;
            } else {
                v85 = v80;
                do {
                    v86 = v85 << 1;
                    v84 = v86 + 1;
                    if (!(*(float_u *)(local_558 + v84 * 24 + 112) > *(float_u *)(local_4f8 + v85 * 48 + 64))) {
                        v84 = v86 + 2;
                    }
                    v87 = (uint64_t)local_558 + v84 * 24;
                    v88 = (uint64_t)local_558 + v85 * 24;
                    *(uint64_u *)(v88 + 112) = *(uint64_u *)(v87 + 112);
                    *(uint128_u *)(v88 + 96) = *(uint128_u *)(v87 + 96);
                    v85 = v84;
                } while (v85 < v77);
            }
            if (((uint8_t)v73 & 1) == 0 && v84 == v77) {
                *(uint64_u *)(v79 + 112) = *(uint64_u *)(v78 + 112);
                *(uint128_u *)(v79 + 96) = *(uint128_u *)(v78 + 96);
                v84 = v76;
            }
            if (v84 >= v75) {
                for (;;) {
                    v89 = (v84 - 1) >> 1;
                    v90 = (uint64_t)local_558 + v89 * 24;
                    v91 = v90 + 112;
                    if (!(v82 > *(float_u *)v91)) break;
                    v92 = (uint64_t)local_558 + v84 * 24;
                    *(uint64_u *)(v92 + 112) = *(uint64_u *)v91;
                    *(uint128_u *)(v92 + 96) = *(uint128_u *)(v90 + 96);
                    if (v89 < v75) {
                        v84 = v89;
                        break;
                    }
                    v84 = v89;
                }
            }
            v93 = (uint64_t)local_558 + v84 * 24;
            *(uint128_u *)(v93 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v93 + 112) = v82;
            *(uint32_u *)(v93 + 116) = v83;
            if (v75 > 1) {
                v75 = v80;
            } else {
                break;
            }
        }
        v33 = *(uint32_u *)&local_4f8[1200];
    continue_b75:;
    } while (v33 != 0);
    return;
}

struct class_1466632f0 *sub_1446a57e0(uint64_t a1, struct class_1466632f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466632f0_vtbl *)((void *)&g_1466632f0));
    }
    return a2;
}
