#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141901440.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14011f640.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140da9860.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/141789ed0.h"
#include "unsorted/14181d2d0.h"
#include "unsorted/1418432d0.h"
#include "unsorted/141848a70.h"
#include "unsorted/14186cf10.h"
#include "unsorted/141a42cd0.h"
#include "unsorted/142ee1350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145570c90.h"
#include "unsorted/1457db6f0.h"
#include "unsorted/14582ac50.h"

int8_t class_1463e5d10::vf4()
{
    struct s_141901440_32 *v1;
    uint32_t v2, v5, v9, v15, v16, v17, v18, v20, v24, v29, v30, v31, v54, v68, v69, v73, v80, v81, v82,
        v86;
    struct s_141901440_33 *v3;
    struct s_141901440_34 *v4;
    void *v6, *v7, *v11, *v12, *v21, *v22, *v27, *v36, *v38, *v40, *v41, *v48, *v50, *v53, *v55, *v58,
        *v65, *v66, *v70, *v71, *v76, *v77, *v85;
    uint64_t v8, v13, v14, v23, v28, v35, v37, v39, v45, v46, v47, v51, v52, v57, v60, v62, v64, v67,
        v72, v78, v79, v84;
    int32_t v10, v26, v75;
    struct s_141901440_35 *v19;
    struct s_141901440_36 *v25;
    uint16_t v32, v34, v49, v56, v59, v61, v63, v83;
    struct s_141901440_37 *v33;
    float v42, v43;
    struct s_141901440_38 *v44;
    struct s_141901440_39 *v74;

    v1 = (struct s_141901440_32 *)this->f0x10_64;
    sub_141901b70(this);
    sub_141901e40(((char *)((void *)this)) + 240, v1->f0x20_32);
    sub_141902140(((char *)((void *)this)) + 64, v1->f0x6c_32);
    v2 = v1->f0x70_32;
    if (v2 != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568420));
        if (v3 == NULL) {
            v4 = NULL;
        } else if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
            v5 = v3->f0x14_32;
            if (v5 == 0) {
                v4 = NULL;
            } else {
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v4 = ((struct s_140014c20_0 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v4 : (uint64_t)v9) + 8) == v2) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        } else {
            v10 = v3->f0x14_32 - 1;
            if (v10 < 0) {
                v4 = NULL;
            } else {
                v11 = (void *)v3->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v4 = ((struct s_140014c20_0 *)(((char *)(v12)) + v16));
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v4 : (uint64_t)v16) + 8);
                    if (v17 == v2) break;
                    if (v17 > v2) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
        this->f0x48_64 = (uint64_t)v4;
        sub_141902620(((char *)((void *)this)) + 96, v1->f0x7c_32);
        sub_1419026e0(((char *)((void *)this)) + 80, v1->f0x74_32);
        sub_1419027a0(((char *)((void *)this)) + 88, v1->f0x78_32);
    }
    sub_141901d60(((char *)((void *)this)) + 112, v1->f0x94_32);
    sub_141901d60(((char *)((void *)this)) + 104, v1->f0x90_32);
    sub_141901bc0(((char *)((void *)this)) + 120, v1->f0x98_32);
    sub_141901bc0(((char *)((void *)this)) + 128, v1->f0x9c_32);
    sub_14178a0a0(((char *)((void *)this)) + 136, v1->f0xa0_32, 0);
    sub_14178a180(((char *)((void *)this)) + 144, v1->f0xa4_32, 0);
    sub_14178a180(((char *)((void *)this)) + 152, v1->f0xa8_32, 0);
    sub_141901c90(((char *)((void *)this)) + 160, v1->f0x148_32);
    sub_141901c90(((char *)((void *)this)) + 168, v1->f0x14c_32);
    sub_141902210(((char *)((void *)this)) + 176, v1->f0x150_32);
    sub_1419022e0(((char *)((void *)this)) + 184, v1->f0x158_32);
    sub_141901f00(((char *)((void *)this)) + 192, v1->f0x17c_32);
    sub_1419023b0(((char *)((void *)this)) + 200, v1->f0x15c_32);
    sub_141901fc0(((char *)((void *)this)) + 208, v1->f0x18c_32);
    sub_141902080(((char *)((void *)this)) + 216, v1->f0x190_32);
    sub_141902480(((char *)((void *)this)) + 224, v1->f0x41c_32);
    sub_141902550(((char *)((void *)this)) + 256, v1->f0x3c4_32);
    sub_141843450(((char *)((void *)this)) + 264, v1->f0x3c8_32);
    v18 = v1->f0x420_32;
    if (v18 != 0) {
        v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568458));
        if (v19 != NULL) {
            if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
                v20 = v19->f0x14_32;
                if (v20 == 0) goto L_b37;
                v21 = (void *)v19->f0x18_64;
                v22 = *(ptr_u *)&g_14ab83ec0;
                v23 = 0;
                for (;;) {
                    v24 = *(uint32_u *)(((char *)(v21)) + v23);
                    v25 = ((struct s_140004ce0_1 *)(((char *)(v22)) + v24));
                    if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 8) == v18) break;
                    v23 = v23 + 4;
                    if ((uint64_t)v20 << 2 == v23) goto L_b37;
                }
            } else {
                v26 = v19->f0x14_32 - 1;
                if (v26 < 0) goto L_b37;
                v27 = (void *)v19->f0x18_64;
                v22 = *(ptr_u *)&g_14ab83ec0;
                v23 = 0;
                v28 = (uint32_t)v26;
                for (;;) {
                    v29 = (uint32_t)(v23 + v28) >> 1;
                    v30 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v29 << 2));
                    v25 = ((struct s_140004ce0_1 *)(((char *)(v22)) + v30));
                    v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v25 : (uint64_t)v30) + 8);
                    if (v31 == v18) break;
                    if (v31 > v18) {
                        v28 = v29 - 1;
                    } else {
                        v23 = v29 + 1;
                    }
                    if ((int32_t)v23 > (int32_t)v28) goto L_b37;
                }
            }
            if (v25 != NULL) {
                if ((uint8_t)VCALL(v25, 0)(v25, 0x2a13047c, v22, v23)   != 0) {
                    this->f0xf8_64 = (uint64_t)v25;
                }
            }
        }
    }
L_b37:
    v32 = v1->f0x88_16;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = *(uint16_u *)&g_148568058;
        if (v34 != 0) {
            v35 = *(uint64_u *)&g_148568050;
            v36 = (void *)v1->f0x80_64;
            v37 = v35;
            do {
                v33 = ((struct s_140040120_33 *)(*(ptr_u *)v37));
                if (v32 != v33->f0x8_16) goto continue_b47;
                v38 = (void *)v33->f0x0_64;
                v39 = 0;
                for (;;) {
                    v40 = ((char *)(v38)) + v39;
                    v41 = ((char *)(v36)) + v39;
                    if (*(uint32_u *)v40 != *(uint32_u *)v41) break;
                    v42 = *(float_u *)(((char *)(v40)) + 4) - *(float_u *)(((char *)(v41)) + 4);
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))), v42))) break;
                    v43 = *(float_u *)(((char *)(v40)) + 8) - *(float_u *)(((char *)(v41)) + 8);
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000))), v43)) || *(uint32_u *)(((char *)(v40)) + 12) != *(uint32_u *)(((char *)(v41)) + 12) || *(uint32_u *)(((char *)(v40)) + 16) != *(uint32_u *)(((char *)(v41)) + 16) || *(uint32_u *)(((char *)(v40)) + 20) != *(uint32_u *)(((char *)(v41)) + 20)) break;
                    v39 = v39 + 24;
                    if (((uint64_t)v32 << 3) + ((uint64_t)v32 << 4) == v39) goto L_b64;
                }
            continue_b47:
                v37 = v37 + 8;
            } while (v37 != v35 + ((uint64_t)v34 << 3));
        }
        v44 = (struct s_141901440_38 *)sub_144f97130(16);
        if (v44 != NULL) {
            v44->f0x8_16 = 0;
            v45 = (uint64_t)((uint32_t)v32 << 3) * 3;
            v46 = sub_144d9c140(4, v45);
            v47 = 0;
            do {
                v48 = (void *)(v46 + v47);
                if (v48 != NULL) {
                    *(uint128_u *)v48 = 0;
                    *(uint32_u *)(((char *)(v48)) + 16) = 0;
                    *(uint32_u *)(((char *)(v48)) + 20) = 1;
                }
                v47 = v47 + 24;
            } while (v45 != v47);
            v44->f0xa_16 = v32;
            v44->f0x0_64 = v46;
            v49 = v1->f0x88_16;
            if (v49 != 0) {
                v50 = (void *)v1->f0x80_64;
                v51 = 20;
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v51;
                    v54 = *(uint32_u *)v53;
                    v52 = v52 + 1;
                    v55 = (void *)(v46 + v51);
                    *(uint32_u *)(((char *)(v55)) - 20) = *(uint32_u *)(((char *)(v53)) - 20);
                    *(uint64_u *)(((char *)(v55)) - 16) = *(uint64_u *)(((char *)(v53)) - 16);
                    *(uint64_u *)(((char *)(v55)) - 8) = *(uint64_u *)(((char *)(v53)) - 8);
                    *(uint32_u *)v55 = v54;
                    v51 = v51 + 24;
                } while (v49 != v52);
                v44->f0x8_16 = v52;
            }
        }
        v56 = *(uint16_u *)&g_148568058;
        if (v56 == *(uint16_u *)&g_148568060) {
            sub_1457db6f0((uint64_t)v56 + 16, v56);
            v57 = *(uint16_u *)&g_148568058;
        } else {
            v57 = v56;
        }
        v58 = *(ptr_u *)&g_148568050;
        v59 = v57 + 1;
        *(uint16_u *)&g_148568058 = v59;
        *(ptr_u *)(((char *)(v58)) + ((uint64_t)(uint16_t)v57 << 3)) = v44;
        v33 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v59 << 3) - 8)));
    }
L_b64:
    this->f0xe8_64 = (uint64_t)v33;
    v60 = this->f0x110_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    v61 = v1->f0x60_16;
    if (v61 != 0) {
        v62 = sub_144d9c140(8, (uint32_t)v61 << 3);
        this->f0x11a_16 = v61;
        this->f0x110_64 = v62;
        v63 = v1->f0x60_16;
        v64 = *(uint64_u *)&g_14a922fa0;
        if (((v64 == 0) | (v63 == 0)) == 0) {
            v65 = (void *)v1->f0x58_64;
            v66 = v65;
            v67 = v64;
            for (;;) {
                if (v64 != 0) {
                    v68 = *(uint32_u *)v66;
                    if (v68 != 0) {
                        if (*(uint8_t *)(v64 + 32) != 1 || *(uint8_t *)(v64 + 33) == 1) {
                            v69 = *(uint32_u *)(v64 + 20);
                            if (v69 == 0) goto L_b89;
                            v70 = *(ptr_u *)(v64 + 24);
                            v71 = *(ptr_u *)&g_14ab83ec0;
                            v72 = 0;
                            for (;;) {
                                v73 = *(uint32_u *)(((char *)(v70)) + v72);
                                v74 = ((struct s_140049890_34 *)(((char *)(v71)) + v73));
                                if (*(uint32_u *)((v73 != 0 ? (uint64_t)v74 : (uint64_t)v73) + 32) == v68) break;
                                v72 = v72 + 4;
                                if ((uint64_t)v69 << 2 == v72) goto L_b89;
                            }
                        } else {
                            v75 = *(uint32_u *)(v64 + 20) - 1;
                            if (v75 < 0) goto L_b89;
                            v76 = *(ptr_u *)(v64 + 24);
                            v77 = *(ptr_u *)&g_14ab83ec0;
                            v78 = 0;
                            v79 = (uint32_t)v75;
                            for (;;) {
                                v80 = (uint32_t)(v78 + v79) >> 1;
                                v81 = *(uint32_u *)(((char *)(v76)) + ((uint64_t)v80 << 2));
                                v74 = ((struct s_140049890_34 *)(((char *)(v77)) + v81));
                                v82 = *(uint32_u *)((v81 != 0 ? (uint64_t)v74 : (uint64_t)v81) + 32);
                                if (v82 == v68) break;
                                if (v82 > v68) {
                                    v79 = v80 - 1;
                                } else {
                                    v78 = v80 + 1;
                                }
                                if ((int32_t)v78 > (int32_t)v79) goto L_b89;
                            }
                        }
                        if (v74 != NULL && v74->f0x19_8 == 1) {
                            v83 = this->f0x118_16;
                            if (v83 == this->f0x11a_16) {
                                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 272)), (uint64_t)v83 + 16, v83);
                                v84 = this->f0x118_16;
                                v67 = *(uint64_u *)&g_14a922fa0;
                            } else {
                                v84 = v83;
                            }
                            v85 = (void *)this->f0x110_64;
                            this->f0x118_16 = v84 + 1;
                            *(ptr_u *)(((char *)(v85)) + ((uint64_t)(uint16_t)v84 << 3)) = v74;
                            v64 = v67;
                        }
                    }
                }
            L_b89:
                v66 = ((char *)(v66)) + 4;
                if ((uint64_t)v66 == (uint64_t)v65 + ((uint64_t)v63 << 2)) break;
            }
        }
    }
    this->f0x38_32 = 0xffffffff;
    v86 = v1->f0x68_32;
    if (v86 != 0) {
        this->f0x38_32 = (uint32_t)sub_140540ca0(((void *)(this->f0x110_64)), this->f0x118_16, v86);
    }
    return 1;
}

void sub_141901b70(struct class_1463e5d10 *a1)
{
    uint32_t v1;
    struct s_141a42cd0_0 *v2;

    if (a1 != NULL) {
        v1 = *(uint32_u *)(a1->f0x10_64 + 44);
        if (v1 != 0) {
            v2 = (struct s_141a42cd0_0 *)sub_142ee2020(((struct s_140003fc0_0 *)(&g_14a9e89c0)), v1);
            sub_145570c90(((struct s_1411a57f0_0 *)(v2)), *(uint32_u *)(a1->f0x10_64 + 516)); return;
        }
    }
    return;
}

void sub_141901bc0(void *a1, uint32_t a2)
{
    struct s_141901bc0_33 *v1, *v8;
    struct s_141901bc0_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148efd870));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901c90(void *a1, uint32_t a2)
{
    struct s_141901c90_33 *v1, *v8;
    struct s_141901c90_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568400));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901d60(void *a1, uint32_t a2)
{
    struct s_141901d60_32 *v1;
    struct s_141901d60_33 *v2, *v3, *v9;
    uint32_t v4, v8, v15, v16, v17;
    void *v5, *v6, *v11, *v12;
    uint64_t v7, v13, v14;
    int32_t v10;

    if (a2 != 0) {
        v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568440));
        if (v1 == NULL) {
            v2 = NULL;
            v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
            *(ptr_u *)a1 = v3;
            return;
        }
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = NULL;
                v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                *(ptr_u *)a1 = v3;
                return;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v5)) + v7);
                v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    v2 = NULL;
                    v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                    *(ptr_u *)a1 = v3;
                    return;
                }
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) {
                v2 = NULL;
                v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                *(ptr_u *)a1 = v3;
                return;
            }
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) break;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v2 = NULL;
                    v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
                    *(ptr_u *)a1 = v3;
                    return;
                }
            }
        }
        if (v9 != NULL) {
            v2 = v9->f0x19_8 != 0 ? v9 : NULL;
            v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
            *(ptr_u *)a1 = v3;
            return;
        }
        v2 = NULL;
        v3 = v2 != NULL ? v2 : (struct s_141901d60_33 *)&g_148568068;
        *(ptr_u *)a1 = v3;
        return;
    }
    v3 = (struct s_141901d60_33 *)&g_148568068;
    *(ptr_u *)a1 = v3;
    return;
}

void sub_141901e40(void *a1, uint32_t a2)
{
    struct s_141901e40_33 *v1;
    struct s_141901e40_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485682c8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901f00(void *a1, uint32_t a2)
{
    struct s_141901f00_33 *v1;
    struct s_141901f00_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568418));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141901fc0(void *a1, uint32_t a2)
{
    struct s_141901fc0_33 *v1;
    struct s_141901fc0_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568448));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902080(void *a1, uint32_t a2)
{
    struct s_141902080_33 *v1;
    struct s_141902080_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568450));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902140(void *a1, uint32_t a2)
{
    struct s_141902140_33 *v1, *v8;
    struct s_141902140_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568360));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902210(void *a1, uint32_t a2)
{
    struct s_141902210_33 *v1, *v8;
    struct s_141902210_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683b8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419022e0(void *a1, uint32_t a2)
{
    struct s_1419022e0_33 *v1, *v8;
    struct s_1419022e0_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683f0));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419023b0(void *a1, uint32_t a2)
{
    struct s_1419023b0_33 *v1, *v8;
    struct s_1419023b0_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683e0));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902480(void *a1, uint32_t a2)
{
    struct s_141902480_33 *v1, *v8;
    struct s_141902480_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568410));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902550(void *a1, uint32_t a2)
{
    struct s_141902550_33 *v1, *v8;
    struct s_141902550_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568380));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_141902620(void *a1, uint32_t a2)
{
    struct s_141902620_33 *v1;
    struct s_141902620_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568428));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419026e0(void *a1, uint32_t a2)
{
    struct s_1419026e0_33 *v1;
    struct s_1419026e0_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568430));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1419027a0(void *a1, uint32_t a2)
{
    struct s_1419027a0_33 *v1;
    struct s_1419027a0_32 *v2;
    int32_t v3;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14;
    uint32_t v8, v9, v10, v11, v15;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568438));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 == 1 && v2->f0x21_8 != 1) {
        v3 = v2->f0x14_32 - 1;
        if (v3 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v1 = ((struct s_140014c20_0 *)(((char *)(v5)) + v9));
            v10 = *(uint32_u *)((v9 != 0 ? (uint64_t)v1 : (uint64_t)v9) + 8);
            if (v10 == a2) {
                *(ptr_u *)a1 = v1;
                return;
            }
            if (v10 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v11 = v2->f0x14_32;
    if (v11 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v12 = (void *)v2->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v12)) + v14);
        v1 = ((struct s_140014c20_0 *)(((char *)(v13)) + v15));
        if (*(uint32_u *)((v15 != 0 ? (uint64_t)v1 : (uint64_t)v15) + 8) == a2) {
            *(ptr_u *)a1 = v1;
            return;
        }
        v14 = v14 + 4;
    } while ((uint64_t)v11 << 2 != v14);
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
