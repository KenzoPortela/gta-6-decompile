#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdd640.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439a60.h"
#include "unsorted/140439b40.h"
#include "unsorted/140512920.h"
#include "unsorted/140668d50.h"
#include "unsorted/1407cae10.h"
#include "unsorted/140995080.h"
#include "unsorted/140a51600.h"
#include "unsorted/140a52430.h"
#include "unsorted/140b02760.h"
#include "unsorted/140d19820.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/141025770.h"
#include "unsorted/141187270.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1416fd120.h"
#include "unsorted/142cdd5c0.h"
#include "unsorted/14467c040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144f94120.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdb460.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452da260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145813db0.h"

uint64_t class_14634e8c0::vf20(struct s_142cdd640_1 *a2)
{
    struct class_14634e8c0 *self = this;
    uint32_t v1, v4, v5, v16, v17, v47, v49, v51, v54;
    struct s_142cdd640_34 *v2;
    struct s_142cdd640_33 *v3;
    struct s_140a51600_1 *v6;
    void *v7, *v14, *v15, *v25, *v26, *v27, *v32, *v33, *v34, *v35, *v38, *v39, *v40, *v41, *v43, *v44,
        *v45, *v46, *v48, *v50, *v53;
    struct s_142cdd640_35 *v8;
    uint64_t v9, v10, v11, v13, v20, v21, v22, v24, v28, v31, v36, v37, v52, v55, v60;
    bool v12, v23;
    struct s_140d5d590_0 *v18;
    struct s_142cdd640_36 *v19;
    struct s_1452e2b10_0 *v29;
    uint8_t v30;
    struct s_142cdd640_37 *v42;
    struct s_142cdd640_38 *v56;
    struct s_140b02b60_0 *v57;
    struct s_142cdd640_39 *v58;
    struct s_145813db0_0 *v59;
    uint8_t local_178[16];
    uint8_t local_168[269];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cdd640_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140a51600_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), self->f0x20_32);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 != 0x1fffe) goto continue_142cdd6db;
            __trap("bp");
        continue_142cdd6db:
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 == v11) {
                v8->f0x10_32 = v8->f0x10_32 + 1;
                v13 = v8->f0x28_64 + v10;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
                v14 = (void *)v8->f0x0_64;
                if (v14 == NULL) {
                    __trap("bp");
                }
                v7 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v7);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v7))->ctor_2(v6);
                *(uint32_u *)(((char *)(v7)) + 768) = 2;
                if (self->f0x6b_8 != 1) {
                    sub_1416fcb80(((struct class_14665f830 *)(v7)), 2);
                } else {
                    *(uint32_u *)(((char *)(v7)) + 804) = 16;
                    v15 = ((char *)(v7)) + 832;
                    v16 = *(uint32_u *)v15;
                    if (!((v16 >> 19) & 1)) {
                        *(uint32_u *)v15 = v16 | 0x80000;
                    }
                }
                *(uint32_u *)(((char *)(v7)) + 772) = self->f0x24_32;
                if (self->f0x28_32 != 0) {
                    *(uint128_u *)(((char *)(v7)) + 1080) = *(uint128_u *)&self->f0x28_32;
                    *(uint64_u *)(((char *)(v7)) + 1096) = self->f0x38_64;
                    *(uint32_u *)(((char *)(v7)) + 1104) = self->f0x40_32;
                    *(uint128_u *)(((char *)(v7)) + 1108) = *(uint128_u *)(((char *)((void *)self)) + 68);
                    *(uint64_u *)(((char *)(v7)) + 1124) = self->f0x54_64;
                }
                v17 = self->f0x5c_32;
                if (v17 != 0) {
                    if (self->f0x60_32 != 0) {
                        v18 = (struct s_140d5d590_0 *)sub_144eda700(v2->f0x9c_32);
                        if (v18 != NULL) {
                            sub_140d5d590(v18, v17);
                        }
                        *(uint32_u *)&local_168[40] = 0;
                        *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
                        *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_168[96] = 0x1ffff;
                        *(uint128_u *)&local_168[100] = 0;
                        *(uint128_u *)&local_168[112] = 0;
                        *(uint32_u *)&local_168[128] = 0xffffff;
                        *(uint8_t *)&local_168[268] = 0;
                        *(uint128_u *)&local_168[136] = 0;
                        *(uint32_u *)&local_168[152] = 0;
                        *(uint128_t *)&local_168[160] = 0;
                        *(uint8_t *)&local_168[176] = 0;
                        *(uint128_u *)&local_168[184] = 0;
                        *(uint8_t *)&local_168[200] = 0;
                        *(uint32_u *)&local_168[224] = 0;
                        *(uint128_t *)&local_168[208] = 0;
                        *(uint128_t *)&local_168[240] = 0;
                        *(uint64_u *)&local_168[256] = 0;
                        sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
                        sub_140a51600(((struct class_1466e4b68 *)(local_168)), v6);
                        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v20 = v19->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v20 == 0x1fffe) {
                                __trap("bp");
                            }
                            v21 = (uint64_t)(uint32_t)v20 << 2;
                            v22 = v19->f0x20_64;
                            v23 = v20 == v22;
                            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
                            if (v20 != v22) {
                                v20 = v23 ? v20 : v22;
                            } else {
                                break;
                            }
                        }
                        v19->f0x10_32 = v19->f0x10_32 + 1;
                        v24 = v19->f0x28_64 + v21;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
                        v25 = (void *)v19->f0x0_64;
                        if (v25 == NULL) {
                            __trap("bp");
                        }
                        v26 = ((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20;
                        if (v19->f0x18_64 != 0) {
                            sub_14004c030(v19, v26);
                        }
                        ((struct class_146660100 *)((struct class_146660100 *)v26))->ctor(((struct s_1400028d0_0 *)(local_168)));
                        *(uint32_u *)(((char *)(v26)) + 2264) = self->f0x60_32;
                        v27 = ((char *)(v26)) + 304;
                        *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
                        sub_14467c040(((struct class_14665f830 *)(v7)), ((struct s_1401774e0_36 *)(v26)));
                        v28 = *(uint64_u *)&local_168[256];
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
                        if (v29 != NULL) {
                            sub_1452e2b10(v29, *(uint16_u *)&local_168[232]);
                        }
                    }
                }
                v30 = (uint8_t)sub_144fe0120(v2, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                if (v30 != 0 || self->f0x64_8 != 0) {
                    v31 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
                    if (v31 != 0) {
                        *(uint32_u *)local_178 = 0x1000000;
                        *(uint16_u *)&local_178[4] = 0;
                        *(uint64_u *)&local_178[8] = 0x100000002;
                        sub_140407090(((struct s_140407090_0 *)(v31 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_178)));
                    }
                    v32 = ((char *)(v7)) + 841;
                    *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                    v33 = (void *)sub_140d19820(v2, 1, 0, 0, 0);
                    if (v33 == NULL) {
                        v34 = ((char *)(v7)) + 842;
                        *(uint8_t *)v34 = *(uint8_t *)v34 | 2;
                    } else {
                        if ((uint8_t)sub_1450e1330(v33, 16) == 0) {
                            if ((uint8_t)sub_1450e1330(v33, 17) == 0) {
                                if ((uint8_t)sub_1450e1330(v33, 19) == 0) {
                                    v35 = ((char *)(v7)) + 842;
                                    *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
                                    goto L_b43;
                                }
                            }
                        }
                        v36 = *(uint64_u *)&g_146df5b88;
                        v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                        *(uint64_u *)&g_146df5b88 = v37;
                        if (!(self->f0x70_f32 > (float)(int32_t)((uint32_t)v37 & 0x7fff) * 3.051851e-5f)) {
                            v38 = ((char *)(v7)) + 842;
                            *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                        }
                    }
                L_b43:
                    if (self->f0x67_8 == 1) {
                        v39 = ((char *)(v7)) + 842;
                        *(uint8_t *)v39 = *(uint8_t *)v39 | 0x20;
                    }
                }
                if (self->f0x74_8 == 1) {
                    v40 = ((char *)(v7)) + 843;
                    *(uint8_t *)v40 = *(uint8_t *)v40 | 2;
                }
                if (self->f0x6c_8 == 1) {
                    v41 = ((char *)(v7)) + 843;
                    *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
                }
                if (self->f0x68_8 == 1) {
                    v42 = (struct s_142cdd640_37 *)sub_144edcc30(v2, 0);
                    if (v42 != NULL) {
                        v43 = (void *)v42->f0x10_64;
                        if ((*(uint8_t *)(((char *)(v43)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v43)) + 844) & 0x20) != 0) {
                            v44 = ((char *)(v7)) + 842;
                            *(uint8_t *)v44 = *(uint8_t *)v44 | 2;
                        }
                    }
                }
                if (self->f0x6a_8 == 1) {
                    v45 = ((char *)(v7)) + 848;
                    *(uint8_t *)v45 = *(uint8_t *)v45 | 0x20;
                }
                if (v30 != 0) {
                    v46 = ((char *)(v7)) + 832;
                    v47 = *(uint32_u *)v46;
                    if ((~v47 & 0x880) != 0) {
                        *(uint32_u *)v46 = v47 | 0x880;
                    }
                }
                if (self->f0x65_8 == 1) {
                    v48 = ((char *)(v7)) + 832;
                    v49 = *(uint32_u *)v48;
                    if (!((v49 >> 12) & 1)) {
                        *(uint32_u *)v48 = v49 | 0x1000;
                    }
                }
                if (self->f0x66_8 == 1) {
                    v50 = ((char *)(v7)) + 832;
                    v51 = *(uint32_u *)v50;
                    if (((uint8_t)v51 & 0x10) == 0) {
                        *(uint32_u *)v50 = v51 | 0x10;
                    }
                }
                v52 = *(uint64_u *)(a2->f0x108_64 + 4824);
                if ((v52 >> 23) & 1) {
                    v53 = ((char *)(v7)) + 832;
                    v54 = *(uint32_u *)v53;
                    if (!((v54 >> 18) & 1)) {
                        *(uint32_u *)v53 = v54 | 0x40000;
                    }
                }
                v55 = sub_140377170(v52);
                sub_141189ff0(((struct class_14665f830 *)(v7)), (uint8_t)v55);
                v56 = (struct s_142cdd640_38 *)sub_144fab120(v2->f0x9c_32);
                if (v56 != NULL) {
                    v57 = (struct s_140b02b60_0 *)v56->f0xb0_64;
                    if (v57 == NULL) {
                        v57 = (struct s_140b02b60_0 *)sub_142cddcc0(((struct s_142cddcc0_0 *)(((char *)((void *)v56)) + 24)));
                        if (v57 == NULL) goto L_b72;
                    }
                    sub_140b02b60(v57, 8, 1, 0);
                    sub_140b02b60(v57, 27, 1, 0);
                    sub_140b02b60(v57, 28, 1, 0);
                    sub_140b02bb0(v57, 21, 1.0f, 0);
                }
            L_b72:
                if (self->f0x69_8 == 1) {
                    v58 = (struct s_142cdd640_39 *)sub_1452da260(v2);
                    if (v58 != NULL) {
                        v58->f0x15c8_8 = v58->f0x15c8_8 | 0x40;
                    }
                }
                v59 = (struct s_145813db0_0 *)sub_140512920(v2->f0x9c_32);
                if (v59 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_168)), v6);
                    sub_145813db0(v59, 2, ((uint64_t)(local_168)));
                }
                if (a2->f0x110_8 != 0) break;
                v60 = a2->f0x108_64 + 4824;
                *(uint64_u *)v60 = *(uint64_u *)v60 | 0x1000000;
                break;
            }
            v9 = v12 ? v9 : v11;
        }
    }
    return (uint64_t)v7;
}

void *sub_142cddcc0(struct s_142cddcc0_0 *a1)
{
    struct s_142cddcc0_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct s_142cddcc0_34 *v9;
    struct s_142cddcc0_35 *v10;

    if (sub_144f94120(*(uint32_u *)(a1->f0x150_64 + 156)) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8310));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_140b02760(((struct s_14006aff0_33 *)(v8)));
                a1->f0x98_64 = (uint64_t)v8;
                v9 = (struct s_142cddcc0_34 *)sub_1410259a0(*(uint32_u *)(a1->f0x150_64 + 156));
                v10 = (struct s_142cddcc0_35 *)sub_144db6300(v9->f0x20_64, v9->f0x28_64);
                memcpy(v8, v10, 640);
                if (v8 == v10) {
                    return v8;
                }
                *(uint32_u *)(((char *)(v8)) + 640) = v10->f0x280_32;
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}
