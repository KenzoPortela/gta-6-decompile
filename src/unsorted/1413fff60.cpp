#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413fff60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057960.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/140118100.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14021f800.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14066d670.h"
#include "unsorted/14066e450.h"
#include "unsorted/1406e2eb0.h"
#include "unsorted/1408aa5f0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140ae8780.h"
#include "unsorted/140dd1620.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1410a20c0.h"
#include "unsorted/141400930.h"
#include "unsorted/141fccb90.h"
#include "unsorted/142bf8980.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f37d70.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145171e80.h"
#include "unsorted/14535abb0.h"

void sub_1413fff60(struct s_1413fff60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1413fff60_32 *v1;
    struct s_140a5db50_2 *v2;
    struct s_1413fff60_33 *v3;
    uint32_t v4, v10, v13, v14, v16, v19, v20, v24, v29, v30, v36;
    struct s_1413fff60_34 *v5;
    uint64_t v6, v7, v11, v17, v25, v27, v32, v34;
    uint8_t v8;
    int8_t v9;
    struct s_1413fff60_35 *v12;
    void *v15, *v21, *v26, *v31, *v33, *v35;
    struct s_1413fff60_36 *v18;
    struct s_141400340_0 *v22;
    struct s_1413fff60_37 *v23;
    struct s_1413fff60_38 *v28;
    uint32_t local_34;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v2 = (struct s_140a5db50_2 *)a8;
    v3 = (struct s_1413fff60_33 *)a7;
    v4 = a6;
    v5 = (struct s_1413fff60_34 *)a5;
    v6 = sub_144f37d70(v1->f0x0_32, ((void *)(v1->f0x8_64)), a3, a4);
    if (v5 == NULL || v6 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))class_14633e180__vf6_off1)((struct class_1462e6510 *)v3, (uint64_t)v4 * 144 + v5->f0x10_64, v2, 0x3fffff, 0,   &v7);
    if (v5->f0xc_32 == 0xa79f4493) {
        local_34 = 0x983080d4;
        v7 = sub_1401df0b0(&local_34);
        v3->f0xbc_32 = v7;
    }
    v3->f0xed_8 = v3->f0xed_8 | 2;
    v8 = a1->f0x144_8;
    if ((v8 & 0x40) == 0) {
        v3->f0x90_8 = 255;
        v3->f0x94_8 = (v3->f0x94_8 & 0x3f) | 0x80;
        v9 = a1->f0x144_8;
    } else {
        v9 = v8;
    }
    v10 = a1->f0x94_32;
    if (v9 <= -1) {
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto L_b11;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto L_b11;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) goto L_b11;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL || (*(uint8_t *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 52) & 1) != 0) goto L_b11;
    }
    sub_141400930(((struct class_1462e6510 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(sub_14066d700(v10) == 0));
L_b11:
    sub_141400560(a1, v3, v4, v5);
    v16 = a1->f0x94_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v20 = v18->f0x30_32;
            v21 = (void *)((((v16 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
            if (a1->f0x13d_8 == 2 && v21 != NULL) {
                v22 = (struct s_141400340_0 *)sub_1450d94f0(v3->f0x9c_32);
                if (v22 != NULL) {
                    sub_141400340(v22, ((struct s_14003d350_38 *)(v21)));
                }
                if (*(uint8_t *)(((char *)(v21)) + 48) == 2) {
                    v3->f0xb0_32 = (v3->f0xb0_32 & 0xfffbffff) | ((uint32_t)((*(uint8_t *)(((char *)(v21)) + 250) & 0xfe) == 12) << 18);
                }
            }
        }
    }
    v23 = (struct s_1413fff60_37 *)sub_144e258f0(v3);
    if (v23 != NULL) {
        v23->f0x1ba_8 = (v23->f0x1ba_8 & 0xfb) | ((a1->f0x144_8 << 1) & 4);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf41_off1(1, 0, 6);
    v24 = a1->f0x2c_32;
    if (v24 == a1->f0x28_32) {
        sub_140ae8780(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), (v24 > 1 ? v24 >> 1 : 1) + v24);
        v25 = a1->f0x2c_32;
    } else {
        v25 = v24;
    }
    v26 = (void *)a1->f0x30_64;
    v27 = (uint32_t)v25;
    a1->f0x2c_32 = v25 + 1;
    if (v26 != NULL) {
        *(uint32_u *)(((char *)(v26)) + (v27 << 2)) = 0x1ffff;
    }
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v29 = (uint32_t)(((uint64_t)v3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)(v26)) + (v27 << 2)) = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v30 = a1->f0x3c_32;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)a1->f0x40_64;
    v32 = (uint64_t)v30 << 2;
    v33 = v31;
    v34 = v32;
    for (;;) {
        v35 = ((char *)(v33)) + 4;
        if (*(uint32_u *)v33 == a2) break;
        if (v34 == 4) {
            return;
        }
        v33 = v35;
        v34 = v34 - 4;
    }
    memmove(v33, v35, ((uint64_t)(((char *)(v31)) + v32 - (uint64_t)v35)));
    v36 = a1->f0x3c_32;
    a1->f0x3c_32 = v36 - 1;
    if (v36 == 1) {
        sub_1414002f0(a1); return;
    }
    return;
}

void class_1462e6510::class_14633e180__vf41_off1(uint8_t a2, uint64_t a3, uint8_t a4)
{
    this->vf41(a2, 0, a4);
    sub_141fccb90(((struct s_14002cd70_0 *)(this->f0x38_64)), this->f0x9c_32); return;
}

void sub_1414002f0(struct s_1414002f0_0 *a1)
{
    struct s_1414002f0_32 *v1;

    if (a1->f0x13e_8 != 9) {
        sub_1410a20c0(a1, 2);
    }
    v1 = (struct s_1414002f0_32 *)sub_14066d700(a1->f0x94_32);
    if (v1 == NULL) {
        return;
    }
    sub_142c01ae0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (v1->f0x34_8 & 1)); return;
}

void sub_141400340(struct s_141400340_0 *a1, struct s_141400340_1 *a2)
{
    uint32_t v1, v5, v6, v7, v20;
    uint64_t v2, v3, v12, v14;
    struct s_141400340_32 *v4;
    void *v8, *v11, *v21;
    struct s_141400340_33 *v9;
    uint16_t v10;
    struct s_141400340_34 *v13;
    struct s_144e66220_0 *v15;
    struct s_144dd33e0_1 *v16;
    struct s_141400340_35 *v17;
    uint8_t v18;
    struct s_141400340_36 *v19;
    struct s_141400340_37 *v22;
    struct s_141400340_38 *v23;
    uint8_t local_68[16];

    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 != (uint64_t)a2) {
        if (a2 == NULL) {
            v7 = 0x1ffff;
        } else {
            if (a2->f0x30_8 == 2) {
                v8 = (void *)sub_144e3bfa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                v9 = (struct s_141400340_33 *)sub_144e8f430(v8, *(uint32_u *)&g_149f14904);
                if (v9 != NULL) {
                    v10 = v9->f0x10_16;
                    if (v10 != 0) {
                        v11 = (void *)v9->f0x8_64;
                        v12 = 0;
                        do {
                            v13 = ((struct s_14011e0a0_0 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                            *(uint128_t *)local_68 = 0;
                            v14 = ((uint64_t)(sub_144ddb100(0)));
                            if ((uint8_t)sub_145171e80(v14, v13->f0x14_32, ((struct s_1412df150_1 *)(local_68))) == 0) goto continue_b14;
                            v15 = ((struct s_14021f800_32 *)(*(ptr_u *)local_68));
                            v16 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_68[8]));
                            if ((uint32_t)sub_144dd3460(v15, v16) == 44) {
                                if ((uint8_t)sub_144e66220(((struct s_14021f800_32 *)((uint8_t)sub_144dd33e0(v15, v16, 44, 0) == 0 ? 0 : (uint64_t)v15))) != 0) goto continue_b14;
                            }
                            v13->f0x1c_8 = v13->f0x1c_8 & 0xfe;
                            v17 = (struct s_141400340_35 *)sub_14011e0a0(v13);
                            if (v17 != NULL) {
                                v17->f0x2d_8 = 0;
                            }
                        continue_b14:
                            v12 = v12 + 8;
                        } while ((uint32_t)v10 << 3 != v12);
                    }
                }
            }
            v18 = a2->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x50_32 = v7;
    }
    if (a2 != NULL) {
        return;
    }
    v21 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v22 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v21)) + 32)));
    if (v22 != NULL && v22->f0x60_64 == 0x9c80b64c3f1d67c4) {
        v23 = (struct s_141400340_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(v21)));
        if (v23 != NULL) {
            v23->f0x1bd_8 = v23->f0x1bd_8 & 0xfe;
        }
    }
    return;
}

void sub_141400560(struct s_141400560_0 *a1, struct s_140f8e6a0_0 *a2, uint32_t a3, struct s_141400560_3 *a4)
{
    struct s_141400560_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v15, v19, v26, v27, v28, v33, v37;
    struct s_141400560_33 *v3;
    void *v7, *v9, *v11, *v12, *v16, *v17, *v22, *v23;
    uint8_t v8, v10, v29, v32, v38;
    struct s_141400560_34 *v13;
    uint64_t v18, v24, v25, v36;
    struct s_141400560_35 *v20, *v30;
    int32_t v21;
    bool v31;
    struct s_141400830_0 *v34;
    int64_t v35;
    uint8_t local_58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_141400560_32 *)sub_14066d700(a1->f0x94_32);
    v2 = a1->f0x118_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1498d79a8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = a1->f0x145_8;
                    v9 = ((char *)(v7)) + v4 * v3->f0x8_32;
                    v10 = v8 & 4;
                    if (v10 != 0) {
                        v11 = *(ptr_u *)(((char *)(v9)) + 72);
                        if (v11 == NULL) goto L_b14;
                        v12 = ((char *)(v11)) + 316;
                    } else {
                        v12 = ((char *)(v9)) + 24;
                    }
                    v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1498f1470));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)v12;
                        if (v14 != 0) {
                            if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
                                v15 = v13->f0x14_32;
                                if (v15 == 0) goto L_b14;
                                v16 = (void *)v13->f0x18_64;
                                v17 = *(ptr_u *)&g_14ab83ec0;
                                v18 = 0;
                                for (;;) {
                                    v19 = *(uint32_u *)(((char *)(v16)) + v18);
                                    v20 = ((struct s_141400560_35 *)(((char *)(v17)) + v19));
                                    if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v14) break;
                                    v18 = v18 + 4;
                                    if ((uint64_t)v15 << 2 == v18) goto L_b14;
                                }
                            } else {
                                v21 = v13->f0x14_32 - 1;
                                if (v21 < 0) goto L_b14;
                                v22 = (void *)v13->f0x18_64;
                                v23 = *(ptr_u *)&g_14ab83ec0;
                                v24 = 0;
                                v25 = (uint32_t)v21;
                                for (;;) {
                                    v26 = (uint32_t)(v24 + v25) >> 1;
                                    v27 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2));
                                    v20 = ((struct s_141400560_35 *)(((char *)(v23)) + v27));
                                    v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                                    if (v28 == v14) break;
                                    if (v28 > v14) {
                                        v25 = v26 - 1;
                                    } else {
                                        v24 = v26 + 1;
                                    }
                                    if ((int32_t)v24 > (int32_t)v25) goto L_b14;
                                }
                            }
                            if (v20 != NULL) {
                                v29 = v20->f0x19_8;
                                v30 = v29 != 0 ? v20 : NULL;
                                v31 = v1 == NULL;
                                if (v31 || v29 == 0) {
                                    if (v31) {
                                        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
                                    }
                                    v32 = v29;
                                    v20 = v30;
                                    goto L_b16;
                                }
                                v33 = *(uint32_u *)(v30->f0x10_64 + 48);
                                sub_140019da0(v33, &local_44);
                                if (local_44 != a4->f0xc_32 || (v8 & 8) != 0) {
                                    v32 = 1;
                                    goto L_b16;
                                }
                                v34 = (struct s_141400830_0 *)sub_14034b9a0(v1->f0x9c_32);
                                if (v34 == NULL) {
                                    return;
                                }
                                v35 = a1->f0x11c_32;
                                local_58 = v10 >> 2;
                                v36 = a3;
                                sub_141400830(v34, a2, v36, v35, local_58);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b14:
    if (v1 == NULL) {
        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
    }
    v32 = 0;
    v20 = NULL;
L_b16:
    v37 = a1->f0x11c_32;
    if (v37 == -1) {
        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
    }
    v38 = a1->f0x145_8;
    if ((v38 & 8) != 0 && v32 != 0) {
        sub_140019da0(*(uint32_u *)(v20->f0x10_64 + 48), &local_48);
        if (local_48 == a4->f0xc_32) {
            sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
        }
    }
    v34 = (struct s_141400830_0 *)sub_14034b9a0(v1->f0x9c_32);
    if (v34 == NULL) {
        return;
    }
    local_58 = (v38 & 4) >> 2;
    v36 = a3;
    v35 = v37;
    sub_141400830(v34, a2, v36, v35, local_58);
    return;
}

void sub_141400830(struct s_141400830_0 *a1, struct s_141400830_1 *a2, uint32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_141400830_32 *v3;
    struct s_141400830_33 *v4;
    uint64_t v6, v7;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    if (sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999e6cc) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (int64_t)a4 * 112;
    if (*(uint8_t *)(((char *)(v2)) + 156) == 7) {
        v3 = (struct s_141400830_32 *)sub_14535abb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == NULL) {
            return;
        }
        if (v1 != 0) {
            v4 = (struct s_141400830_33 *)v3->f0x48_64;
            if (v4 == NULL || v4->f0x11c_32 <= a3) {
                return;
            }
            v5 = ((char *)((void *)v4)) + 288;
        } else {
            if (v3->f0xdc_32 <= a3) {
                return;
            }
            v5 = ((char *)((void *)v3)) + 224;
        }
        v6 = *(uint32_u *)(*(uint64_u *)v5 + ((uint64_t)a3 << 4) + 8);
    } else {
        if (*(uint32_u *)(((char *)(v2)) + 172) <= a3) {
            return;
        }
        v7 = *(uint64_u *)(((char *)(v2)) + 176) + ((uint64_t)a3 << 4);
        if (*(uint64_u *)v7 != a2->f0x20_64) {
            return;
        }
        v6 = *(uint32_u *)(v7 + 8);
    }
    if ((uint32_t)v6 != -1) {
        sub_140f8e6a0(a2, v6, 0xffffffff, 0); return;
    }
    return;
}
