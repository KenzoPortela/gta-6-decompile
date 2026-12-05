#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145290580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005c700.h"
#include "unsorted/140077680.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140328320.h"
#include "unsorted/1404672f0.h"
#include "unsorted/140467300.h"
#include "unsorted/140467390.h"
#include "unsorted/14066d670.h"
#include "unsorted/1408be6b0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140cba630.h"
#include "unsorted/140ea1b00.h"
#include "unsorted/141013050.h"
#include "unsorted/1412946e0.h"
#include "unsorted/1418da210.h"
#include "unsorted/141dac810.h"
#include "unsorted/141fa85a0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dd12e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb03b0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145071210.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/145247960.h"
#include "unsorted/14526cc10.h"
#include "unsorted/14526fd50.h"
#include "unsorted/145335be0.h"
#include "unsorted/1455b1fa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459ba260.h"

void class_1462e6bf0::vf6(struct class_14659d760 *a2, struct s_14066df40_32 *a3, uint32_t a4)
{
    uint16_t v1, v51;
    uint8_t v2, v10, v15, v16;
    uint64_t v3, v4, v5, v9, v18, v19, v21, v22, v24, v29, v35, v42, v43, v44, v46, v53, v57, v58, v59;
    struct s_145290580_33 *v6;
    int8_t v7;
    uint32_t v8, v11, v12, v14, v23, v27, v30, v32, v33, v36, v37;
    bool v13, v20, v45;
    struct s_145290580_34 *v17;
    void *v25, *v26, *v28, *v34, *v38, *v40, *v47, *v48, *v49, *v52, *v55;
    struct s_145290580_39 *v31;
    struct s_145290580_35 *v39;
    struct s_145290580_36 *v41;
    struct class_14659d760 *v50;
    float v54, v56;
    uint8_t local_50[12];

    this->f0xa8_64 = a2->f0x8_64;
    this->f0xcc_32 = a4;
    sub_145291290(((struct class_1462e68f0 *)(this)), a2->f0x48_32, a2->f0x50_16, a2->f0x52_16);
    sub_145290d30(((struct s_1400016d0_33 *)(this)), a2->f0x70_32);
    this->f0x110_64 = (uint64_t)a2;
    if ((uint8_t)sub_145290cf0(a3->f0x50_64) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x7e_8;
        if (v2 == 0 || v2 == 5) {
            v1 = a2->f0x16c_8;
        } else {
            v1 = 0;
        }
    }
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffb) + ((uint64_t)v1 << 2);
    if (v1 != 0) {
        this->f0xb4_32 = (this->f0xb4_32 & 0xffc03fff) | 0x100000;
        v3 = VCALL(a3, 16)(a3, &g_1477be910);
        this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffe) | (uint8_t)v3;
    }
    v4 = *(uint64_u *)(a3->f0x0_64 + 128);
    if (v4 != (uint64_t)sub_144dd12e0) {
        v5 = ((fn_t)v4)(a3, &g_1477be930);
    } else {
        v5 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_1477be930)));
    }
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffd) + ((uint64_t)(uint8_t)v5 << 1);
    v6 = (struct s_145290580_33 *)this->f0x20_64;
    v7 = v6->f0xa4_32;
    this->f0x98_16 = ((uint32_t)((v7 & 0xc0) != 0) << 6) | (this->f0x98_32 & 0xffffffbf);
    if (v7 < 0) {
        this->f0x32_8 = this->f0x32_8 | 0x80;
    }
    this->f0x88_16 = f32_to_i64_trunc(a2->f0x60_f32);
    v8 = ((uint32_t)this->f0x96_16 & 0xfffffff0) | ((uint32_t)a2->f0x7e_8 & 0xf);
    this->f0x96_16 = v8;
    this->f0xe8_32 = f32_to_i64_trunc(a2->f0x168_f32);
    v9 = sub_145290e70(v6->f0x5c_32);
    v10 = this->f0x94_8;
    this->f0x95_8 = (this->f0x95_8 & 0xdf) | ((uint8_t)v9 << 5);
    v11 = a2->f0x48_32;
    v12 = v11 & 0x4800;
    v13 = v12 == 0x4000;
    v14 = (v8 & 0xfffffdff) | ((uint32_t)v13 << 9);
    v15 = ((uint8_t)(v11 >> 11) & 3) | (v10 & 0xfc);
    this->f0x96_16 = v14;
    this->f0x94_8 = v15;
    v16 = a2->f0x7e_8;
    if (v16 == 0 || v16 == 5) {
        this->f0x35_8 = this->f0x35_8 | 1;
        sub_145071240(((struct s_1400016d0_33 *)(this)), 1);
    } else if ((v11 >> 11) & 1) {
        this->f0x9a_16 = 12;
        if ((~a4 & 0x3fffff) != 0) {
            v17 = (struct s_145290580_34 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a4);
            if (v17 != NULL && (v17->f0x28_8 & 8) != 0) {
                this->f0x94_8 = v15 | 4;
                this->f0x96_16 = v14 | 0x100;
            }
        }
        v18 = *(uint64_u *)(a3->f0x0_64 + 128);
        if (v18 != (uint64_t)sub_144dd12e0) {
            v19 = ((fn_t)v18)(a3, &g_1477be950);
        } else {
            v19 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_1477be950)));
        }
        if ((uint8_t)v19 != 0) {
            this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffffff0) | 2;
        }
    } else if ((v11 >> 12) & 1) {
        this->f0x9a_16 = 13;
    }
    v20 = (v11 & 0x1800) == 0;
    if ((v20 & (v12 != 0x4000)) == 0) {
        if (v13) {
            v21 = 1;
        } else {
            v21 = *(uint16_u *)(this->f0x110_64 + 152);
        }
        v22 = this->f0x130_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x130_64 = 0;
        this->f0x13c_32 = v21;
        v23 = (uint32_t)(v21 + 31) >> 5;
        this->f0x138_32 = v23;
        if ((uint32_t)v21 != 0) {
            v24 = v23 << 2;
            v25 = (void *)sub_144f97130(v24);
            this->f0x130_64 = (uint64_t)v25;
            if (v23 != 1) {
                memset(v25, 0, v24);
                if (v23 == 2) {
                    *(uint64_u *)v25 = 0;
                }
            } else {
                *(uint32_u *)v25 = 0;
            }
        }
    }
    v26 = ((char *)((void *)a2)) + 160;
    sub_144eb03b0(this, v26, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_14526fea0(this, a2, ((uint64_t)(a3)), a4);
    if ((this->f0x15e_8 & 4) != 0) {
        sub_145335be0(((struct s_14001b020_1 *)(local_50)), ((struct s_1400016d0_33 *)(this)));
        v27 = *(uint32_u *)&local_50[8];
        if (v27 != 0) {
            v28 = *(ptr_u *)local_50;
            v29 = 0;
            v30 = this->f0x15e_16;
            do {
                v31 = ((struct s_14526d230_33 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
                v32 = v31->f0xc_32;
                if (v32 != 0 && v32 != 7) goto continue_b64;
                v33 = v31->f0x2c_32;
                if (v33 == 0) goto continue_b64;
                v34 = (void *)v31->f0x30_64;
                v35 = 0;
                for (;;) {
                    v36 = *(uint32_u *)(((char *)(v34)) + v35 + 32);
                    if (v36 != 0 && v36 != 0x6686685c) {
                        v37 = v30 & 0xfff7;
                        this->f0x15e_16 = v37;
                        v30 = v37;
                        break;
                    }
                    v35 = v35 + 64;
                    if ((uint64_t)v33 << 6 == v35) break;
                }
            continue_b64:
                v29 = v29 + 1;
            } while (v29 != v27);
        }
    }
    v38 = (void *)sub_144e3bfa0(this);
    v39 = (struct s_145290580_35 *)sub_144e8f430(v38, *(uint32_u *)&g_149096d34);
    if (v39 != NULL && v39->f0x10_16 == 0) {
        v40 = (void *)sub_144e3bfa0(this);
        sub_145248740(v40, *(uint32_u *)&g_149096d34);
    }
    if (a2->f0x144_8 != 0 && a2->f0x145_8 != 0) {
        v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
        v42 = v41->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 == 0x1fffe) break;
            v43 = (uint64_t)(uint32_t)v42 << 2;
            v44 = v41->f0x20_64;
            v45 = v42 == v44;
            v41->f0x20_64 = v45 ? (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000) : v44;
            if (v42 == v44) {
                v41->f0x10_32 = v41->f0x10_32 + 1;
                v46 = v41->f0x28_64 + v43;
                *(uint32_u *)v46 = *(uint32_u *)v46 | v41->f0x30_32;
                v47 = (void *)v41->f0x0_64;
                if (v47 == NULL) break;
                v48 = ((char *)(v47)) + v41->f0x8_32 * (uint32_t)v42;
                if (v41->f0x18_64 != 0) {
                    sub_14004c030(v41, v48);
                }
                *(v256_u *)v48 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 32) = v256(0, 0, 0, 0);
                *(ptr_u *)v48 = (void *)&g_1462e7a50;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(v256_u *)(((char *)(v48)) + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v48)) + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v48)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v48)) + 16) = v256(0, 0, 0, 0);
                }
                *(v256_u *)(((char *)(v48)) + 156) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v48)) + 144) = v256(0, 0, 0, 0);
                sub_145290d80(sub_144e3bfa0(this), v48);
                v49 = ((char *)(v48)) + 16;
                sub_144eafc30(((struct s_142678940_0 *)(v49)), ((struct s_144eafc30_1 *)(((char *)((void *)a2)) + 192)), ((struct s_142678940_1 *)(v26)));
                this->f0xe0_64 = (uint64_t)v49;
                goto L_b41;
            }
            v42 = v45 ? v42 : v44;
        }
        __trap("bp");
    }
L_b41:
    v50 = (struct class_14659d760 *)this->f0x110_64;
    v51 = v50->f0x98_16;
    if (v51 == 0) {
        this->f0x158_32 = 0x3f800000;
    } else {
        v52 = (void *)v50->f0x90_64;
        v53 = 0;
        v54 = 0.0f;
        do {
            v55 = ((char *)(v52)) + v53;
            v53 = v53 + 64;
            v56 = f32_max_x86(f32_max_x86(v54, 1.0f / *(float_u *)(((char *)(v55)) + 48)), 1.0f / *(float_u *)(((char *)(v55)) + 56));
            v54 = v56;
        } while ((uint32_t)v51 << 6 != v53);
        this->f0x158_f32 = v56;
    }
    sub_145291070(this);
    if ((this->f0x15e_8 & 4) != 0) {
        sub_140467300(this);
    }
    sub_145291600(this);
    this->f0xec_32 = (uint32_t)sub_145290f80(*(uint32_u *)(this->f0x20_64 + 92));
    if (v20) {
        v57 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((a3->f0x52_8 & 1) == 0);
    } else {
        v57 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_145290d00(this, v57, 0);
    v58 = *(uint64_u *)(a3->f0x0_64 + 128);
    if (v58 != (uint64_t)sub_144dd12e0) {
        v59 = ((fn_t)v58)(a3, &g_14876fe80);
    } else {
        v59 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_14876fe80)));
    }
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xffffffef) | ((uint32_t)(uint8_t)v59 << 4);
    return;
}

int32_t sub_145290cf0(uint32_t a1)
{
    return (a1 >> 17) & 1;
}

void sub_145290d00(struct s_145290d00_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1;

    v1 = a1->f0xb4_32;
    if ((uint8_t)(v1 > -1) == a2) {
        a1->f0xb4_32 = ((uint32_t)v1 & 0x7fffffff) | ((uint32_t)a2 << 31);
        if (a3 != 0) {
            sub_140467390(((struct s_14003d350_38 *)(a1))); return;
        }
    }
    return;
}

void sub_145290d30(struct s_145290d30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_144f429f0_0 *v3;

    v1 = (a1->f0xb4_32 & 0x80ffffff) | ((a2 & 0x7f) << 24);
    a1->f0xb4_32 = v1;
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_144f429f0_0 *)sub_1404672f0(v2);
        if (v3 != NULL) {
            sub_144f429f0(v3, v1); return;
        }
    }
    return;
}

uint64_t sub_145290d80(void *a1, void *a2)
{
    struct s_145290d80_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12, v13;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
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
            *(ptr_u *)v8 = a2;
            *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)a1;
            *(ptr_u *)a1 = v8;
            v9 = *(uint64_u *)(*(uint64_u *)a2 + 8);
            if (v9 == (uint64_t)class_1462e7a50__vf1) {
                v10 = *(uint32_u *)&g_14788fb64;
            } else {
                v10 = ((fn_t)v9)(a2);
            }
            if ((uint32_t)v10 > 61) {
                return v10;
            }
            v11 = *(uint64_u *)(*(uint64_u *)a2 + 8);
            if (v11 == (uint64_t)class_1462e7a50__vf1) {
                v12 = *(uint32_u *)&g_14788fb64;
            } else {
                v12 = ((fn_t)v11)(a2);
            }
            v10 = (uint32_t)v12 >> 5;
            v13 = (uint64_t)a1 + (v10 << 2) + 8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
            return v10;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t sub_145290e70(uint32_t a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v16, v18;
    void *v3, *v9;
    bool v4;
    uint128_t v6, v10;
    uint8_t v15;
    uint64_t v17;

    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_1476765b8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) & 0x3fffff;
                v15 = v2 == v14;
                if (v14 == 0x3fffff) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
                    rbp = (rbp & 0xffffffffffffff00) | v15;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (v15 & v4);
                    rbx = (uint32_t)rbp;
                }
                if ((uint8_t)rbx != 0) {
                    v16 = (v8 << 4) | v13;
                    if (v16 != -1) {
                        v17 = (uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20) * 224;
                        return *(uint8_t *)(*(uint64_u *)&g_1476765a8 + v17 + 36) != 0;
                    }
                    return 0;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_145290f80(uint32_t a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v16, v17, v18;
    void *v3, *v9;
    bool v4;
    uint128_t v6, v10;
    uint8_t v15;

    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_1476765b8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) & 0x3fffff;
                v15 = v2 == v14;
                if (v14 == 0x3fffff) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
                    rbp = (rbp & 0xffffffffffffff00) | v15;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (v15 & v4);
                    rbx = (uint32_t)rbp;
                }
                if ((uint8_t)rbx != 0) {
                    v16 = (v8 << 4) | v13;
                    if (v16 != -1) {
                        v17 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                    } else {
                        v17 = 0xffffffff;
                    }
                    return v17;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0xffffffff;
}

void sub_145291070(struct class_1462e6bf0 *a1)
{
    void *v1, *v15, *v16, *v17, *v19, *v20;
    float v2, v13, v14, v18;
    struct s_145291070_32 *v3;
    struct s_145291070_33 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10;
    struct s_145291070_34 *v11;
    uint64_t v12;
    uint8_t local_58[12];

    if ((a1->f0x15e_8 & 4) == 0) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v1, *(uint32_u *)&g_149096d34) != 0) {
        v2 = 75.0f;
    } else if ((a1->f0x15e_8 & 1) != 0 || (v3 = ((struct s_145290580_33 *)(a1->f0x20_64)), !(1.0f > (v3->f0x48_f32 - v3->f0x38_f32) * 0.5f))) {
        v2 = 75.0f;
    } else {
        v2 = 0.0f;
    }
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec948));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v7 = v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)a1)) + 256)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477d8a18)));
    sub_145291ec0(((struct s_141dac810_0 *)(&g_1477d89f0)), ((struct s_145291ec0_1 *)(local_58)), v5);
    v11 = ((struct s_1401e3170_34 *)(*(ptr_u *)local_58));
    v12 = *(uint32_u *)&local_58[8];
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = (void *)v11->f0x8_64;
    v16 = ((char *)(v15)) + (uint64_t)v11->f0x11_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v16)) + 26) + (*(uint32_u *)(((char *)(v16)) + 20) * v12 + *(uint64_u *)(((char *)(v16)) + 8))) = v7;
    v17 = ((char *)(v15)) + (uint64_t)v11->f0x12_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v17)) + 28) + (*(uint32_u *)(((char *)(v17)) + 20) * v12 + *(uint64_u *)(((char *)(v17)) + 8))) = (uint32_t)(v7 >> 32);
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) + f32_max_x86(30.0f, v2);
    v19 = ((char *)(v15)) + (uint64_t)v11->f0x13_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v19)) + 30) + (*(uint32_u *)(((char *)(v19)) + 20) * v12 + *(uint64_u *)(((char *)(v19)) + 8))) = (uint32_t)(v7 >> 64);
    v20 = ((char *)(v15)) + (uint64_t)v11->f0x14_8 * 40;
    *(float_u *)(*(uint16_u *)(((char *)(v20)) + 32) + (*(uint32_u *)(((char *)(v20)) + 20) * v12 + *(uint64_u *)(((char *)(v20)) + 8))) = v18 * v18;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477d8a18))); return;
}

void sub_145291290(struct class_1462e68f0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_145291290_32 *v1;
    uint32_t v2, v3, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v29, v30, v33, v35, v36;
    uint64_t v4, v5, v7, v8, v9, v10;
    uint16_t v6, v31, v32, v34, v37;
    uint8_t v12;
    bool v14, v16;
    v256_t v24, v25, v26;
    uint128_t v27, v28;
    struct s_145291290_33 *v38;

    v1 = (struct s_145291290_32 *)a1->f0x20_64;
    v2 = v1->f0x50_64;
    if ((v2 >> 11) & 1) {
        a1->f0x99_8 = a1->f0x99_8 | 2;
        v3 = a4 | 1;
    } else {
        v3 = a4;
    }
    v4 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v4 != (uint64_t)sub_144dd12e0) {
        v5 = ((fn_t)v4)(v1, &g_147c1cbb0);
    } else {
        v5 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbb0)));
    }
    v6 = ((v2 >> 13) & 1) | (uint32_t)a3;
    v7 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v7 != (uint64_t)sub_144dd12e0) {
        v8 = ((fn_t)v7)(v1, &g_147c1cb90);
    } else {
        v8 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cb90)));
    }
    v9 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v9 != (uint64_t)sub_144dd12e0) {
        v10 = ((fn_t)v9)(v1, &g_147c1cbd0);
    } else {
        v10 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbd0)));
    }
    v11 = v6;
    v12 = (uint8_t)v10 | (uint8_t)v8 | (uint8_t)v5;
    v13 = v11 & 0x12;
    v14 = v13 == 18;
    if (!v14 && (v11 & 0x66) == 0) {
        if (v12 == 0) {
            v15 = a1->f0x98_32;
            v16 = ((uint8_t)v6 & 1) == 0;
            v17 = v16 ? v15 : v15 & 0xfffffff3;
            if (v16) goto L_b12;
            a1->f0x98_16 = v17;
            goto L_b12;
        }
    }
    v18 = a1->f0x98_32;
    v3 = v12 == 0 ? v3 : v3 | 0x10;
    v19 = ((uint8_t)v6 & 1) == 0 ? v18 : v18 & 0xfffffff3;
    if (((uint8_t)v6 & 2) != 0) {
        v17 = v19 & 0xffef;
    } else {
        v17 = v19;
    }
    if (((uint8_t)v6 & 4) != 0) {
        v17 = v17 & 0xffdf;
    }
    if (v14) {
        v17 = v17 & 0xff7f;
    }
    if (((uint8_t)v6 & 0x20) != 0) {
        v17 = v17 & 0xffbf;
    }
    if (((uint8_t)v6 & 0x40) != 0) {
        v17 = v17 & 0xfffd;
    }
    if (((((uint8_t)v6 & 0x67) == 0) & (v13 != 18)) == 0) {
        a1->f0x98_16 = v17;
    }
L_b12:
    if ((uint16_t)v3 != 0) {
        v20 = (uint16_t)v3;
        v21 = ((uint8_t)v3 & 1) == 0 ? (uint32_t)256 : 268;
        v22 = v17 & ((uint32_t)(((v20 & 0x14) << 3) + ((uint64_t)(v20 & 0x20) << 1) + ((uint64_t)((v20 >> 6) & 1) << 1)) | (((uint8_t)v3 & 2) == 0 ? v21 : v21 + 144));
        a1->f0x98_16 = v22;
        v17 = v22;
    }
    if (((uint8_t)((v17 & 2) >> 1) | (((uint8_t)v17 & 0xc) == 0)) == 0) {
        v23 = v17 | 0x200;
        a1->f0x98_16 = v23;
        v17 = v23;
    }
    v24 = zext256_32(a2);
    v25 = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
    v26 = and256(v_shuffle32x8(v_lshrv32x8(v25, v256(0xc0000000e, 0xb00000005, 0x600000004, 0x900000008)), v_shlv32x8(v25, v256(0xc0000000e, 0xb00000005, 0x600000004, 0x900000008)), 0, 9, 10, 11, 4, 5, 6, 7), *(v256_u *)&g_146161980);
    v27 = trunc128_256(v26) | extract128_256(v26, 128);
    v28 = v27 | v_shuffle32x4(v27, v27, 2, 3, 2, 3);
    a1->f0xb0_32 = (uint32_t)(v28 | v_shuffle32x4(v28, v28, 1, 1, 1, 1)) | (a1->f0xb0_32 & 0xff63dc5f);
    if (((uint8_t)v5 | (uint8_t)v8) == 1) {
        v29 = ((uint32_t)(uint8_t)v5 << 12) | ((uint32_t)a1->f0x32_16 & 0xffffefff);
        if ((uint8_t)v8 == 0) {
            v30 = v29;
            v31 = v30 & 0xdfff;
            a1->f0x32_16 = v31;
        } else {
            v32 = v29 | 0x2000;
            a1->f0x32_16 = v32;
        }
    } else if (((uint8_t)v3 & 0x10) != 0 && (v1->f0x51_8 & 0x20) != 0) {
        a1->f0x33_8 = a1->f0x33_8 | 0x30;
    } else {
        if (((uint8_t)v6 & 0x10) != 0 || (v17 & 0x80) == 0) {
            if ((int8_t)v17 > -1) {
                v33 = (uint32_t)a1->f0x32_16 & 0xefff;
                v34 = v33 & 0xdfff;
                goto L_b21;
            }
        } else if (((uint8_t)v3 & 2) == 0) {
            v35 = (uint32_t)a1->f0x32_16 & 0xefff;
            v34 = v35 & 0xdfff;
            goto L_b21;
        }
        v36 = (uint32_t)a1->f0x32_16 | 0x1000;
        v37 = v36 & 0xdfff;
        a1->f0x32_16 = v37;
        goto L_b22;
    L_b21:
        a1->f0x32_16 = v34;
    }
L_b22:
    if ((a2 >> 30) & 1) {
        v38 = (struct s_145291290_33 *)sub_1408be6b0(((struct s_1400016d0_33 *)(a1)));
        if (v38 != NULL) {
            v38->f0x10_8 = v38->f0x10_8 | 2;
        }
    }
    return;
}

void sub_145291600(struct class_1462e6bf0 *a1)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v3, v5, v7, v8, v11, v12, v13, v14, v16, v24, v25, v27, v30, v31, v33, v36, v37, v39,
        v43, v49, v51, v54, v55, v56, v58, v61, v62, v63, v65, v68, v69, v71, v74, v75, v76, v78, v81,
        v82, v84, v90, v92, v93;
    void *v2, *v9, *v18, *v20, *v26, *v28, *v32, *v34, *v38, *v40, *v50, *v52, *v57, *v59, *v64, *v66,
        *v70, *v72, *v77, *v79, *v85, *v87;
    bool v4, v17;
    uint128_t v6, v10, v21, v22, v23, v42, v44, v45, v46, v47, v48;
    uint8_t v15;
    uint64_t v19, v29, v35, v41, v53, v60, v67, v73, v80, v83, v86, v88, v89;
    struct s_145291600_33 *v91;

    if ((a1->f0x96_8 & 0xf) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476765b8;
    v3 = *(uint32_u *)(a1->f0x20_64 + 92) & 0x3fffff;
    v4 = v3 != 0x3fffff;
    v5 = v4 ? v3 : 0xffffffff;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) & 0x3fffff;
                v15 = v3 == v14;
                if (v14 == 0x3fffff) {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 == 0x3fffff);
                    r14 = (r14 & 0xffffffffffffff00) | v15;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (v15 & v4);
                    rbp = (uint32_t)r14;
                }
                if ((uint8_t)rbp != 0) {
                    v16 = (v8 << 4) | v13;
                    v17 = v16 != -1;
                    if (!v17) {
                        return;
                    }
                    v18 = *(ptr_u *)&g_1476765a8;
                    if (v18 == NULL) {
                        return;
                    }
                    v19 = (v17 ? (uint64_t)v2 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16 : 0) + 4;
                    v20 = ((char *)(v18)) + (uint64_t)*(uint32_u *)v19 * 224;
                    if (*(uint8_t *)(((char *)(v20)) + 36) == 0) {
                        return;
                    }
                    v21 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                    v22 = *(uint128_t *)(((char *)((void *)a1)) + 256);
                    v23 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147676650)));
                    v24 = *(uint32_u *)&g_147676674;
                    if (v24 == *(uint32_u *)&g_147676670) {
                        v25 = (uint32_t)(v24 + (uint64_t)(v24 > 1 ? v24 >> 1 : 1) + 3) & 0xfffffffc;
                        v26 = (void *)sub_144d9c140(16, (uint64_t)v25 << 2);
                        v27 = *(uint32_u *)&g_147676674;
                        v28 = *(ptr_u *)&g_147676678;
                        if (v27 != 0) {
                            memcpy(v26, v28, (uint64_t)v27 << 2);
                        }
                        if (v28 == NULL) {
                            v29 = v27;
                        } else {
                            sub_144d9c130(((uint64_t)(v28)));
                            v29 = *(uint32_u *)&g_147676674;
                        }
                        *(ptr_u *)&g_147676678 = v26;
                        *(uint32_u *)&g_147676670 = v25;
                    } else {
                        v29 = v24;
                        v26 = *(ptr_u *)&g_147676678;
                    }
                    *(uint32_u *)&g_147676674 = v29 + 1;
                    *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v29 << 2)) = v23;
                    v30 = *(uint32_u *)&g_147676684;
                    if (v30 == *(uint32_u *)&g_147676680) {
                        v31 = (uint32_t)(v30 + (uint64_t)(v30 > 1 ? v30 >> 1 : 1) + 3) & 0xfffffffc;
                        v32 = (void *)sub_144d9c140(16, (uint64_t)v31 << 2);
                        v33 = *(uint32_u *)&g_147676684;
                        v34 = *(ptr_u *)&g_147676688;
                        if (v33 != 0) {
                            memcpy(v32, v34, (uint64_t)v33 << 2);
                        }
                        if (v34 == NULL) {
                            v35 = v33;
                        } else {
                            sub_144d9c130(((uint64_t)(v34)));
                            v35 = *(uint32_u *)&g_147676684;
                        }
                        *(ptr_u *)&g_147676688 = v32;
                        *(uint32_u *)&g_147676680 = v31;
                    } else {
                        v35 = v30;
                        v32 = *(ptr_u *)&g_147676688;
                    }
                    *(uint32_u *)&g_147676684 = v35 + 1;
                    *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v35 << 2)) = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                    v36 = *(uint32_u *)&g_147676694;
                    if (v36 == *(uint32_u *)&g_147676690) {
                        v37 = (uint32_t)(v36 + (uint64_t)(v36 > 1 ? v36 >> 1 : 1) + 3) & 0xfffffffc;
                        v38 = (void *)sub_144d9c140(16, (uint64_t)v37 << 2);
                        v39 = *(uint32_u *)&g_147676694;
                        v40 = *(ptr_u *)&g_147676698;
                        if (v39 != 0) {
                            memcpy(v38, v40, (uint64_t)v39 << 2);
                        }
                        if (v40 == NULL) {
                            v41 = v39;
                        } else {
                            sub_144d9c130(((uint64_t)(v40)));
                            v41 = *(uint32_u *)&g_147676694;
                        }
                        *(ptr_u *)&g_147676698 = v38;
                        *(uint32_u *)&g_147676690 = v37;
                    } else {
                        v41 = v36;
                        v38 = *(ptr_u *)&g_147676698;
                    }
                    *(uint32_u *)&g_147676694 = v41 + 1;
                    *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v41 << 2)) = v_shuffle64x2(v23, v23, 1, 2);
                    v42 = v_fmul32x4(v_fsub32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v43 = *(uint32_u *)&g_1476766a4;
                    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
                    if (v43 == *(uint32_u *)&g_1476766a0) {
                        v49 = (uint32_t)(v43 + (uint64_t)(v43 > 1 ? v43 >> 1 : 1) + 3) & 0xfffffffc;
                        v50 = (void *)sub_144d9c140(16, (uint64_t)v49 << 2);
                        v51 = *(uint32_u *)&g_1476766a4;
                        v52 = *(ptr_u *)&g_1476766a8;
                        if (v51 != 0) {
                            memcpy(v50, v52, (uint64_t)v51 << 2);
                        }
                        if (v52 == NULL) {
                            v53 = v51;
                        } else {
                            sub_144d9c130(((uint64_t)(v52)));
                            v53 = *(uint32_u *)&g_1476766a4;
                        }
                        *(ptr_u *)&g_1476766a8 = v50;
                        *(uint32_u *)&g_1476766a0 = v49;
                    } else {
                        v53 = v43;
                        v50 = *(ptr_u *)&g_1476766a8;
                    }
                    *(uint32_u *)&g_1476766a4 = v53 + 1;
                    *(uint32_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v53 << 2)) = v_shuffle32x4(v48, v48, 3, 3, 7, 7);
                    v54 = *(uint32_u *)(((char *)(v20)) + 48);
                    v55 = *(uint32_u *)&g_1476766b4;
                    if (v55 == *(uint32_u *)&g_1476766b0) {
                        v56 = (uint32_t)(v55 + (uint64_t)(v55 > 1 ? v55 >> 1 : 1) + 3) & 0xfffffffc;
                        v57 = (void *)sub_144d9c140(16, (uint64_t)v56 << 2);
                        v58 = *(uint32_u *)&g_1476766b4;
                        v59 = *(ptr_u *)&g_1476766b8;
                        if (v58 != 0) {
                            memcpy(v57, v59, (uint64_t)v58 << 2);
                        }
                        if (v59 == NULL) {
                            v60 = v58;
                        } else {
                            sub_144d9c130(((uint64_t)(v59)));
                            v60 = *(uint32_u *)&g_1476766b4;
                        }
                        *(ptr_u *)&g_1476766b8 = v57;
                        *(uint32_u *)&g_1476766b0 = v56;
                    } else {
                        v60 = v55;
                        v57 = *(ptr_u *)&g_1476766b8;
                    }
                    *(uint32_u *)&g_1476766b4 = v60 + 1;
                    *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v60 << 2)) = v54;
                    v61 = *(uint32_u *)(((char *)(v20)) + 88);
                    v62 = *(uint32_u *)&g_1476766c4;
                    if (v62 == *(uint32_u *)&g_1476766c0) {
                        v63 = (uint32_t)(v62 + (uint64_t)(v62 > 1 ? v62 >> 1 : 1) + 3) & 0xfffffffc;
                        v64 = (void *)sub_144d9c140(16, (uint64_t)v63 << 2);
                        v65 = *(uint32_u *)&g_1476766c4;
                        v66 = *(ptr_u *)&g_1476766c8;
                        if (v65 != 0) {
                            memcpy(v64, v66, (uint64_t)v65 << 2);
                        }
                        if (v66 == NULL) {
                            v67 = v65;
                        } else {
                            sub_144d9c130(((uint64_t)(v66)));
                            v67 = *(uint32_u *)&g_1476766c4;
                        }
                        *(ptr_u *)&g_1476766c8 = v64;
                        *(uint32_u *)&g_1476766c0 = v63;
                    } else {
                        v67 = v62;
                        v64 = *(ptr_u *)&g_1476766c8;
                    }
                    *(uint32_u *)&g_1476766c4 = v67 + 1;
                    *(uint32_u *)(((char *)(v64)) + ((uint64_t)(uint32_t)v67 << 2)) = v61;
                    v68 = *(uint32_u *)&g_1476766d4;
                    if (v68 == *(uint32_u *)&g_1476766d0) {
                        v69 = (uint32_t)(v68 + (uint64_t)(v68 > 1 ? v68 >> 1 : 1) + 3) & 0xfffffffc;
                        v70 = (void *)sub_144d9c140(16, (uint64_t)v69 << 2);
                        v71 = *(uint32_u *)&g_1476766d4;
                        v72 = *(ptr_u *)&g_1476766d8;
                        if (v71 != 0) {
                            memcpy(v70, v72, (uint64_t)v71 << 2);
                        }
                        if (v72 == NULL) {
                            v73 = v71;
                        } else {
                            sub_144d9c130(((uint64_t)(v72)));
                            v73 = *(uint32_u *)&g_1476766d4;
                        }
                        *(ptr_u *)&g_1476766d8 = v70;
                        *(uint32_u *)&g_1476766d0 = v69;
                    } else {
                        v73 = v68;
                        v70 = *(ptr_u *)&g_1476766d8;
                    }
                    *(uint32_u *)&g_1476766d4 = v73 + 1;
                    *(uint32_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v73 << 2)) = 0;
                    v74 = *(uint32_u *)v19;
                    v75 = *(uint32_u *)&g_1476766e4;
                    if (v75 == *(uint32_u *)&g_1476766e0) {
                        v76 = (v75 > 1 ? v75 >> 1 : 1) + v75;
                        v77 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                        v78 = *(uint32_u *)&g_1476766e4;
                        v79 = *(ptr_u *)&g_1476766e8;
                        if (v78 != 0) {
                            memcpy(v77, v79, (uint64_t)v78 << 2);
                        }
                        if (v79 != NULL) {
                            sub_144d9c130(((uint64_t)(v79)));
                            v80 = *(uint32_u *)&g_1476766e4;
                        } else {
                            v80 = v78;
                        }
                        *(ptr_u *)&g_1476766e8 = v77;
                        *(uint32_u *)&g_1476766e0 = v76;
                    } else {
                        v80 = v75;
                        v77 = *(ptr_u *)&g_1476766e8;
                    }
                    *(uint32_u *)&g_1476766e4 = v80 + 1;
                    *(uint32_u *)(((char *)(v77)) + ((uint64_t)(uint32_t)v80 << 2)) = v74;
                    v81 = *(uint32_u *)&g_1476766f4;
                    if (v81 == *(uint32_u *)&g_1476766f0) {
                        v82 = (v81 > 1 ? v81 >> 1 : 1) + v81;
                        v83 = sub_144d9c140(4, (uint64_t)v82 << 2);
                        v84 = *(uint32_u *)&g_1476766f4;
                        v85 = *(ptr_u *)&g_1476766f8;
                        if (v84 != 0) {
                            v86 = 0;
                            do {
                                v87 = (void *)(v83 + v86);
                                if (v87 != NULL) {
                                    *(uint32_u *)v87 = *(uint32_u *)(((char *)(v85)) + v86);
                                }
                                v86 = v86 + 4;
                            } while ((uint64_t)v84 << 2 != v86);
                        }
                        if (v85 == NULL) {
                            v88 = v84;
                        } else {
                            sub_144d9c130(((uint64_t)(v85)));
                            v88 = *(uint32_u *)&g_1476766f4;
                        }
                        *(uint64_u *)&g_1476766f8 = v83;
                        *(uint32_u *)&g_1476766f0 = v82;
                    } else {
                        v88 = v81;
                        v83 = *(uint64_u *)&g_1476766f8;
                    }
                    *(uint32_u *)&g_1476766f4 = v88 + 1;
                    v89 = (uint32_t)v88;
                    if (v83 != 0) {
                        *(uint32_u *)(v83 + (v89 << 2)) = 0x1ffff;
                    }
                    if (a1 == NULL) {
                        v90 = 0x1ffff;
                    } else {
                        v91 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                        v92 = (uint32_t)(((uint64_t)a1 - v91->f0x0_64) / v91->f0x8_32) & 0x1ffff;
                        v90 = (*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2)) & 0xfffe0000) | v92;
                    }
                    *(uint32_u *)(v83 + (v89 << 2)) = v90;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147676650))); return;
                }
                v93 = (v12 - 1) & v12;
                if (v93 == 0) break;
                v12 = v93;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_145291ec0(struct s_145291ec0_0 *a1, struct s_145291ec0_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v15, v17;
    uint32_t v2, v4, v5, v7, v8, v10, v11, v12, v14, v16;
    struct s_145291ec0_32 *v3;
    void *v9, *v13;

    v1 = (uint32_t)a3;
    if (a1->f0x1c_32 > (uint32_t)a3) {
        v2 = *(uint32_u *)(a1->f0x20_64 + (v1 << 2));
        if (v2 != -1) {
            a2->f0x0_64 = (uint64_t)a1;
            a2->f0x8_32 = v2;
            return;
        }
    }
    v3 = (struct s_145291ec0_32 *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v3->f0x4_32;
    if (v4 != 0) {
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        do {
            v7 = v3->f0x4_32;
            if (v7 == v3->f0x0_32) {
                sub_1459ba3b0(v3, (v7 > 1 ? v7 >> 1 : 1) + v7);
                v8 = v3->f0x4_32;
                a3 = (uint32_t)a3;
            } else {
                v8 = v7;
            }
            v3->f0x4_32 = v8 + 1;
            v3 = ((struct s_1418da210_0 *)(((char *)((void *)v3)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
        v3 = (struct s_145291ec0_32 *)a1->f0x8_64;
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = v5;
    v9 = ((char *)((void *)v3)) + (uint64_t)a1->f0x10_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v9)) + 24) + (*(uint32_u *)(((char *)(v9)) + 20) * (uint64_t)v5 + *(uint64_u *)(((char *)(v9)) + 8))) = a3;
    v10 = a1->f0x1c_32;
    v11 = v3->f0x4_32 - 1;
    if (v10 > (uint32_t)a3) {
        *(uint32_u *)(a1->f0x20_64 + (v1 << 2)) = v11;
        return;
    }
    v12 = (uint32_t)a3 + 1;
    if (v10 < v12) {
        if (a1->f0x18_32 < v12) {
            v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v14 = a1->f0x1c_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(a1->f0x20_64)), (uint64_t)v14 << 2);
            }
            v15 = a1->f0x20_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x18_32 = v12;
            v16 = a1->f0x1c_32;
        } else {
            v16 = v10;
            v13 = (void *)a1->f0x20_64;
        }
        if (v16 != v12) {
            v17 = v16;
            memset(((char *)(v13)) + (v17 << 2), (v17 & 0xffffffffffffff00) | 255, (v12 - v17) << 2);
        }
    }
    a1->f0x1c_32 = v12;
    *(uint32_u *)(a1->f0x20_64 + (v1 << 2)) = v11;
    return;
}
