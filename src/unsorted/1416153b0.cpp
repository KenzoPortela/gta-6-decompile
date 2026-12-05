#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416153b0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140048260.h"
#include "unsorted/140068c00.h"
#include "unsorted/140071cf0.h"
#include "unsorted/140076d40.h"
#include "unsorted/1400771a0.h"
#include "unsorted/1400771c0.h"
#include "unsorted/140077470.h"
#include "unsorted/140077680.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f50c0.h"
#include "unsorted/14016c040.h"
#include "unsorted/14031a840.h"
#include "unsorted/140450d10.h"
#include "unsorted/140759c40.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1414db190.h"
#include "unsorted/14207aa70.h"
#include "unsorted/143b5d170.h"
#include "unsorted/143b648e0.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452d5720.h"
#include "unsorted/1452d57b0.h"
#include "unsorted/1452e25d0.h"

int8_t class_14652c620::vf8()
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = this->f0x7c_32;
    this->f0x7c_32 = v1;
    if (v2 == v1) {
        return 0;
    }
    if ((uint8_t)((struct class_14652c220 *)(this))->sub_14075a0f0() != 0) {
        if ((uint8_t)sub_141615410(this) != 0) {
            sub_14075c6e0(((struct s_140071fe0_1 *)(this)));
            return 1;
        }
        sub_14075ace0(((struct class_14652c420 *)(this)));
        sub_1400bd3c0(((struct s_140071fe0_1 *)(this)));
    }
    return 0;
}

int32_t sub_141615410(struct class_14652c620 *a1)
{
    struct s_141615410_32 *v1;
    uint64_t v2, v10, v11, v42, v43, v49, v57, v58, v59, v61, v63, v67, v68, v69, v74, v77, v78, v79,
        v80;
    uint32_t v3, v6, v9, v12, v14, v15, v16, v19, v22, v24, v29, v31, v35, v37, v40, v41, v45, v46, v47,
        v54, v56, v64, v65, v66, v75, v76, v82;
    struct s_141615410_33 *v4;
    uint8_t v5, v13;
    bool v7;
    uint128_t v8, v20, v23, v27, v28, v33, v34, v50, v52, v53;
    struct s_141615410_34 *v17;
    void *v18, *v25, *v32, *v36, *v38, *v39, *v48, *v60, *v62, *v70, *v71, *v72, *v73;
    struct s_141615410_36 *v21;
    struct s_141615410_37 *v26;
    struct s_141615410_35 *v30;
    struct class_14652c220 *v44;
    struct s_1400f5150_0 *v51;
    float v55;
    struct class_14652c0d8 *v81, *v83;
    struct class_14652c220 *v84;
    uint8_t local_6a8[80];
    uint8_t local_658[40];
    uint32_t local_630;
    uint8_t local_62c[12];
    uint8_t local_620[72];
    uint8_t local_5d8[60];
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[40];
    uint8_t local_528[64];
    uint8_t local_4e8[40];
    uint8_t local_4c0[12];
    uint8_t local_4a8[48];
    uint8_t local_430[24];
    uint8_t local_418[72];
    uint8_t local_3c8[832];

    if ((uint8_t)a1->vt->vf17(a1)   == 0) {
        v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149275080));
        if (v1 == NULL) {
            v2 = 22;
            sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
            return 0;
        }
        v3 = a1->f0x40_32;
        if (v1->f0xc_32 - v1->f0x10_32 < v3) {
            v2 = 22;
            sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
            return 0;
        }
        v4 = (struct s_141615410_33 *)a1->f0x98_64;
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v5 = v4->f0x28_8;
        }
        if ((int32_t)v3 < 2) {
            v6 = v3;
        } else {
            v7 = (uint8_t)sub_144152b10() != 0;
            v6 = v7 ? v3 : 1;
            if (!v7 && v5 == 1) {
                v2 = 15;
                sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
                return 0;
            }
        }
        *(uint32_u *)&local_658[32] = v6;
        *(uint8_t *)&local_6a8[79] = v5;
        *(ptr_u *)&local_418[64] = local_3c8;
        *(ptr_u *)&local_558[32] = local_528;
        *(uint64_u *)&local_620[32] = 4;
        *(uint64_u *)&local_418[48] = 4;
        *(uint64_u *)&local_558[16] = 4;
        *(uint64_u *)&local_430[16] = 4;
        if (v6 == 0) {
            v8 = 0;
        } else {
            *(ptr_u *)&local_620[64] = v4;
            *(ptr_u *)&local_658[24] = ((char *)((void *)a1)) + 16;
            *(ptr_u *)&local_620[56] = ((char *)((void *)a1)) + 48;
            *(ptr_u *)&local_62c[4] = ((char *)((void *)a1)) + 172;
            *(uint32_u *)&local_658[36] = (uint64_t)(v5 ^ 1) * 3 + 1;
            v9 = 0;
            do {
                *(ptr_u *)local_4e8 = a1;
                *(uint8_t *)&local_4e8[8] = 0;
                *(uint64_u *)&local_4e8[16] = 0;
                *(uint16_u *)&local_4e8[24] = 0;
                *(uint64_u *)&local_4e8[32] = 0;
                ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_4c0))->ctor_3();
                *(uint32_u *)&local_430[8] = 77;
                sub_14075b210(((struct s_14075b210_0 *)(local_4a8)), ((struct class_14652c220 *)(a1)));
                v10 = a1->f0xa0_64;
                v11 = (a1->f0x84_32 >> 4) & 1;
                *(uint128_t *)local_558 = *(uint128_t *)*(uint64_u *)&local_658[24];
                sub_143b64d70(((struct s_143b64d70_0 *)(local_5d8)), local_558, v10);
                *(ptr_u *)&local_5d8[24] = v4;
                *(uint32_u *)&local_5d8[32] = v9;
                *(uint32_u *)&local_5d8[36] = v6;
                *(uint32_u *)&local_5d8[44] = a1->f0x84_32;
                *(uint32_u *)&local_5d8[40] = (uint32_t)((*(uint32_u *)&local_5d8[40] & 0xfffffffc) + (v11 << 1)) ^ 2;
                v12 = *(uint32_u *)&local_430[20];
                *(ptr_u *)&local_5d8[48] = local_418;
                *(uint32_u *)&local_5d8[56] = v12;
                if ((uint8_t)((struct class_14652c0d8 *)(local_4c0))->sub_143b64db0(((struct s_143b64db0_1 *)(local_5d8))) == 0) {
                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), 5);
                    v13 = *(uint32_u *)&local_658[36];
                } else {
                    sub_14075b210(((struct s_14075b210_0 *)(local_4a8)), ((struct class_14652c220 *)(a1)));
                    if ((uint8_t)sub_14075be40(((struct class_14652c220 *)(a1)), ((struct s_14075ae90_1 *)(local_4e8))) == 0) {
                        sub_14075ac50(((struct class_14652c420 *)(a1)), *(uint32_u *)&local_430[8]);
                        v13 = *(uint32_u *)&local_658[36];
                    } else {
                        sub_143b65070(local_62c, *(uint32_u *)&local_4a8[16], a1->f0x84_32, __noarg, *(uint32_u *)&local_4a8[20]);
                        v14 = *(uint32_u *)local_62c;
                        if (v14 == 0) {
                            v15 = 0x3fffff;
                        } else {
                            sub_143b650a0(local_5d8, v14, a1->f0x84_32);
                            v16 = *(uint32_u *)local_5d8;
                            if ((~v16 & 0x3fffff) == 0) {
                                *(uint32_u *)&local_430[8] = 23;
                                sub_14075ac50(((struct class_14652c420 *)(a1)), 23);
                                v13 = 4;
                                v4 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_620[64]));
                                goto L_b44;
                            }
                            v15 = v16;
                        }
                        sub_14075c920(((struct s_14075c920_0 *)(local_5d8)), 0, v14 != 0, a1->f0x88_32, a1->f0x8c_32, a1->f0x90_32, a1->f0x94_8, v6);
                        v17 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_620[56]));
                        v18 = *(ptr_u *)&local_658[24];
                        v17->f0x0_64 = *(uint64_u *)local_5d8;
                        v17->f0x8_32 = *(uint32_u *)&local_5d8[8];
                        v19 = a1->f0x80_32;
                        local_568 = *(uint128_t *)v18;
                        sub_14207aa70(a1->f0x30_32, a1->f0x34_32, local_5d8, &local_568, v19, v9, v6);
                        v20 = *(uint128_t *)local_5d8;
                        if ((~v15 & 0x3fffff) != 0) {
                            v21 = (struct s_141615410_36 *)sub_144e929d0(v15);
                            if (v21 != NULL) {
                                v22 = v21->f0x2c_32;
                                local_588 = v20;
                                sub_143b65180(local_658, &local_588, v22, ((void *)(*(uint64_u *)&local_62c[4])));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_658)) & 7) != 0) {
                                    v23 = *(uint128_t *)local_658;
                                    v24 = *(uint32_u *)&local_558[20];
                                    v25 = *(ptr_u *)&local_558[32];
                                    *(uint32_u *)&local_558[20] = v24 + 1;
                                    *(uint128_t *)(((char *)(v25)) + ((uint64_t)v24 << 4)) = v23;
                                }
                            }
                            v26 = (struct s_141615410_37 *)sub_144e929d0(v15);
                            if (v26 == NULL) {
                                v27 = 0;
                            } else if ((v26->f0x84_8 & 8) != 0) {
                                *(uint32_u *)local_658 = 0;
                                local_630 = 0;
                                sub_1404532b0(v15, local_658, &local_630);
                                v27 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_658, as_f32(local_630)));
                            } else {
                                v27 = (uint128_t)as_u32((v26->f0x48_f32 - v26->f0x38_f32) * 0.5f);
                            }
                            v28 = v_shuffle32x4(v27, v27, -1, -1, 4, -1);
                        } else {
                            v29 = *(uint32_u *)&local_4c0[8];
                            v30 = (struct s_141615410_35 *)sub_144e929d0(v29);
                            if (v30 == NULL) {
                                v31 = v29;
                            } else {
                                v32 = (void *)sub_140048260(v30->f0x22c_32);
                                if (v32 == NULL) {
                                    v31 = v29;
                                } else {
                                    v33 = VCALL(v32, 8)(v32);
                                    local_598 = v20;
                                    sub_143b65180(local_658, &local_598, v33, ((void *)(*(uint64_u *)&local_62c[4])));
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_658)) & 7) != 0) {
                                        v34 = *(uint128_t *)local_658;
                                        v35 = *(uint32_u *)&local_558[20];
                                        v36 = *(ptr_u *)&local_558[32];
                                        *(uint32_u *)&local_558[20] = v35 + 1;
                                        *(uint128_t *)(((char *)(v36)) + ((uint64_t)v35 << 4)) = v34;
                                    }
                                    v31 = *(uint32_u *)&local_4c0[8];
                                }
                            }
                            sub_143b5df50(&local_578, v31);
                            v28 = local_578;
                        }
                        v37 = *(uint32_u *)&local_418[52];
                        v38 = *(ptr_u *)&local_418[64];
                        *(uint32_u *)&local_418[52] = v37 + 1;
                        v39 = ((char *)(v38)) + (uint64_t)v37 * 208;
                        if (v38 != NULL) {
                            ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v39))->ctor_3();
                            *(uint128_t *)(((char *)(v39)) + 160) = 0;
                            *(uint128_u *)(((char *)(v39)) + 172) = 0;
                            *(uint32_u *)(((char *)(v39)) + 188) = 0x3fffff;
                            *(uint8_t *)(((char *)(v39)) + 192) = 0;
                            *(uint64_u *)(((char *)(v39)) + 200) = 0;
                        }
                        sub_14075e2f0(((struct s_14075e2f0_0 *)(v39)), ((struct s_14075e2f0_1 *)(local_4c0)));
                        *(uint32_u *)(((char *)(v39)) + 184) = v14;
                        *(uint32_u *)(((char *)(v39)) + 188) = v15;
                        *(uint128_t *)(((char *)(v39)) + 160) = v_fadd32x4(v28, v20);
                        *(uint32_u *)(((char *)(v39)) + 176) = a1->f0x80_32;
                        *(uint32_u *)(((char *)(v39)) + 180) = a1->f0x84_32;
                        *(ptr_u *)(((char *)(v39)) + 200) = a1;
                        sub_14075e7c0(((struct s_14075e5f0_1 *)(local_4c0)), ((struct s_14001b020_1 *)(local_658)));
                        v40 = *(uint32_u *)&local_430[20];
                        v41 = *(uint32_u *)&local_658[8];
                        v42 = *(uint64_u *)local_658;
                        v6 = *(uint32_u *)&local_658[32];
                        *(uint32_u *)&local_430[20] = v40 + 1;
                        v43 = (uint64_t)local_418 + (uint64_t)v40 * 12;
                        *(uint32_u *)(v43 + 8) = v41;
                        *(uint64_u *)v43 = v42;
                        v13 = 0;
                        v4 = ((struct s_1400778c0_32 *)(*(ptr_u *)&local_620[64]));
                    }
                }
            L_b44:
                *(ptr_u *)local_4c0 = (void *)&g_14652c0d8;
                sub_1452d5720(((struct s_14075e3e0_0 *)(local_4c0)));
                sub_1452d56f0(((struct s_1404dfad0_0 *)(local_430)));
                *(uint64_u *)&local_4a8[40] = 16;
                v44 = ((struct class_14652c220 *)(*(ptr_u *)&local_4a8[8]));
                if (v44 != NULL) {
                    sub_1452e2b10(((struct s_1400016d0_33 *)(v44)), *(uint16_u *)local_4a8);
                }
                if ((v13 & 3) != 0) {
                    v45 = 0;
                    goto L_b83;
                }
                v46 = v9 + 1;
                v9 = v46;
            } while (v6 != v9);
            v47 = *(uint32_u *)&local_558[20];
            if (v47 == 0) {
                v5 = *(uint8_t *)&local_6a8[79];
                v8 = 0;
            } else {
                v48 = *(ptr_u *)&local_558[32];
                v5 = *(uint8_t *)&local_6a8[79];
                v49 = 0;
                v8 = 0;
                do {
                    v50 = *(uint64_u *)(((char *)(v48)) + v49);
                    v49 = v49 + 16;
                    v8 = v_shuffle32x4(v8, v_select32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v8, v50), 4, 5, 2, 3);
                } while ((uint64_t)v47 << 4 != v49);
            }
        }
        v51 = (struct s_1400f5150_0 *)sub_14031a8f0(*(uint32_u *)(a1->f0x60_64 + 116));
        ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v52);
        if (v51 == NULL) {
            v53 = 0;
        } else {
            v53 = sub_1400f5150(v51);
        }
        v54 = *(uint32_u *)&local_418[52];
        if (v54 == 0) {
            v45 = 0;
        } else {
            v55 = as_f32((uint32_t)v53) + as_f32((uint32_t)v52);
            v56 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
            *(uint32_u *)&local_658[24] = ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 7);
            if (v5 == 0) {
                v57 = 0;
                v58 = 0;
                v59 = 0;
                do {
                    v60 = *(ptr_u *)&local_418[64];
                    if (*(uint8_t *)&local_658[24] != 7) {
                        v61 = (uint64_t)v60 + v57 + 160;
                        *(uint128_t *)v61 = v_fadd32x4(v8, *(uint128_u *)v61);
                    }
                    v62 = ((char *)(v60)) + v57;
                    v63 = sub_1414db190(((struct s_140683690_44 *)(v62)), (uint32_t)v58);
                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), (uint32_t)v63);
                    if (a1->f0x68_32 != 76) goto continue_b75;
                    *(uint8_t *)(((char *)(v62)) + 192) = (uint32_t)v59 != 0;
                    *(ptr_u *)local_620 = local_4e8;
                    *(ptr_u *)&local_620[8] = (void *)sub_143b654c0;
                    *(ptr_u *)&local_620[16] = (void *)sub_1413b41f0;
                    *(float_u *)local_4e8 = v55;
                    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
                    v64 = (uint32_t)sub_143b5e050(((struct s_143b5e050_0 *)(v62)), ((struct s_1400548c0_2 *)(local_620)));
                    if (v64 != -1) {
                        v65 = v59 + 1;
                        *(uint32_u *)&local_620[36] = v65;
                        *(uint32_u *)(local_6a8 + ((uint64_t)(uint32_t)v59 << 2) + 176) = v64;
                        v59 = v65;
                    }
                continue_b75:
                    v58 = v58 + 1;
                    v57 = v57 + 208;
                } while (v54 != v58);
            } else {
                v66 = 0;
                v67 = 0;
                v68 = 160;
                v59 = 0;
                for (;;) {
                    v69 = v66;
                    if (v67 > v69) break;
                    v70 = *(ptr_u *)&local_418[64];
                    if (*(uint8_t *)&local_658[24] != 7) {
                        v71 = ((char *)(v70)) + v68;
                        *(uint128_t *)v71 = v_fadd32x4(v8, *(uint128_u *)v71);
                    }
                    v72 = ((char *)(v70)) + v68;
                    v73 = ((char *)(v72)) - 160;
                    v74 = sub_1414db190(((struct s_140683690_44 *)(v73)), (uint32_t)v67);
                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), (uint32_t)v74);
                    if (a1->f0x68_32 != 76) goto continue_b67;
                    *(uint8_t *)(((char *)(v72)) + 32) = (uint32_t)v59 != 0;
                    *(ptr_u *)local_620 = local_4e8;
                    *(ptr_u *)&local_620[8] = (void *)sub_143b654c0;
                    *(ptr_u *)&local_620[16] = (void *)sub_1413b41f0;
                    *(float_u *)local_4e8 = v55;
                    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
                    v75 = (uint32_t)sub_143b5e050(((struct s_143b5e050_0 *)(v73)), ((struct s_1400548c0_2 *)(local_620)));
                    if (v75 == -1) {
                        v66 = v59;
                    } else {
                        v76 = v59 + 1;
                        *(uint32_u *)&local_620[36] = v76;
                        *(uint32_u *)(local_6a8 + ((uint64_t)(uint32_t)v59 << 2) + 176) = v75;
                        v66 = v76;
                        v59 = v76;
                    }
                continue_b67:
                    v67 = v67 + 1;
                    if (v54 == v67) goto L_b78;
                    v68 = v68 + 208;
                }
                v59 = v69;
            }
        L_b78:
            if ((uint32_t)v59 == 0) {
                v45 = 0;
            } else {
                v77 = (uint64_t)(uint32_t)v59 << 2;
                if ((*(uint8_t *)&local_6a8[79] & ((uint32_t)v59 != *(uint32_u *)&local_658[32])) == 0) {
                    v78 = 0;
                    do {
                        a1->vt->vf4(a1, *(uint32_u *)(local_6a8 + v78 + 176));
                        v78 = v78 + 4;
                    } while (v77 != v78);
                    sub_14075def0(((struct s_140071fe0_1 *)(a1)), 76);
                    v45 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                } else {
                    v79 = 0;
                    do {
                        sub_1400771a0(*(uint32_u *)(local_6a8 + v79 + 176));
                        v79 = v79 + 4;
                    } while (v77 != v79);
                    v45 = 0;
                }
            }
        }
    L_b83:
        *(uint32_u *)&local_558[20] = 0;
        v80 = *(uint64_u *)&local_558[32];
        if ((uint64_t)local_528 != v80 && v80 != 0) {
            sub_144d9c130(v80);
        }
        v81 = ((struct class_14652c0d8 *)(*(ptr_u *)&local_418[64]));
        v82 = *(uint32_u *)&local_418[52];
        if (v82 != 0) {
            v83 = v81;
            do {
                v83->vt = ((struct class_14652c0d8_vtbl *)((void *)&g_14652c0d8));
                sub_1452d5720(((struct s_14075e3e0_0 *)(v83)));
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)v83)) + 144)));
                v83->f0x40_64 = 16;
                v84 = (struct class_14652c220 *)v83->f0x20_64;
                if (v84 != NULL) {
                    sub_1452e2b10(((struct s_1400016d0_33 *)(v84)), v83->f0x18_16);
                }
                v83->f0x20_64 = 0;
                v83 = ((struct class_14652c0d8 *)(((char *)((void *)v83)) + 208));
            } while ((uint64_t)v83 != (uint64_t)v82 * 208 + (uint64_t)v81);
            v81 = ((struct class_14652c0d8 *)(*(ptr_u *)&local_418[64]));
        }
        *(uint32_u *)&local_418[52] = 0;
        if ((void *)local_3c8 != v81 && v81 != NULL) {
            sub_144d9c130(((uint64_t)(v81)));
        }
        return v45;
    }
    v2 = 40;
    sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
    return 0;
}
