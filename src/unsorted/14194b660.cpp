#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194b660.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1402e7220.h"
#include "unsorted/1412ce920.h"
#include "unsorted/1415b9610.h"
#include "unsorted/141743c70.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/141a01820.h"
#include "unsorted/141abfa40.h"
#include "unsorted/141abfa70.h"
#include "unsorted/141bba6e0.h"
#include "unsorted/141e12d50.h"
#include "unsorted/142608700.h"
#include "unsorted/142617f00.h"
#include "unsorted/1429e2e70.h"
#include "unsorted/143a13c80.h"
#include "unsorted/143c345d0.h"
#include "unsorted/1444ed660.h"
#include "unsorted/144c6c270.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/145227760.h"
#include "unsorted/14553a880.h"
#include "unsorted/145543660.h"
#include "unsorted/1457ef490.h"
#include "unsorted/145ba98b0.h"

void class_146704bb0::vf41(struct s_14194b660_1 *a2)
{
    struct s_14194b660_32 *v1, *v24;
    uint64_t v2, v5, v9, v10, v12, v14, v20, v21, v30, v32, v35, v37;
    uint8_t v3, v27;
    struct s_14194b660_33 *v4;
    uint32_t v6, v7, v8, v11, v13, v15, v16, v17, v18, v22, v23, v29;
    struct s_145543660_0 *v19;
    uint128_t v25;
    float v26, v28, v36;
    struct s_14194b660_34 *v31;
    struct s_14194b660_35 *v33;
    struct s_14194b660_36 *v34;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14194b660_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_14194b660_33 *)v1->f0x58_64;
        v2 = v4->f0x28_64;
        v3 = v4->f0x45_8;
    }
    v5 = sub_14194bbc0(this);
    v6 = this->f0xb8_32;
    if (v6 != 0 || v2 != 0) {
        if (this->f0xa0_64 == 0) {
            if (v2 == 0) {
                v7 = v6;
            } else {
                v8 = this->f0xbc_32;
                if ((v8 & 0x1fffffff) != 0) {
                    if ((uint8_t)sub_144e3ee00(v8) != 0) {
                        v9 = sub_1402e7220(this->f0xbc_32, v2);
                        this->f0xa0_64 = v9;
                        goto L_b8;
                    }
                    v7 = this->f0xb8_32;
                } else {
                    v7 = v6;
                }
            }
            if (v7 != 0) {
                v10 = this->f0xb0_64;
                v11 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v10 % *(uint32_u *)&g_14ab42f20) << 2));
                if (v11 != -1) {
                    v12 = *(uint64_u *)&g_14ab42f08;
                    v13 = v11;
                    for (;;) {
                        v14 = v12 + ((uint64_t)v13 << 4);
                        if (*(uint64_u *)v14 == v10) break;
                        v15 = *(uint32_u *)(v14 + 12);
                        if (v15 == -1) goto L_b8;
                        v13 = v15;
                    }
                    v16 = *(uint32_u *)(v14 + 8);
                    if (v16 != -1) {
                        v17 = v16 & 0x3fffff;
                        if (v17 != 0x3fffff) {
                            v18 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v17;
                            if ((uint8_t)sub_141bba6e0(v18) != 0) {
                                v19 = ((struct s_14018a7e0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v18)));
                                if (v19 != NULL) {
                                    v20 = sub_145543660(v19, v7);
                                    this->f0xa0_64 = v20;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b8:
    if (v3 != 0) {
        v21 = 0;
    } else {
        if (v5 == 0) {
            return;
        }
        if ((this->f0xc8_8 & 4) == 0) {
            return;
        }
        sub_14194bb90(local_78, ((struct s_1415b9610_0 *)(v5)), 0);
        v22 = *(uint32_u *)local_78;
        if (v22 == 0) {
            return;
        }
        v21 = sub_14194bc60(((struct s_14194bc60_0 *)(v5)), v22);
        if ((uint32_t)v21 == -1) {
            v23 = this->f0xd0_32;
            if (v23 == -1) {
                return;
            }
            sub_141e12d50(((struct class_1462e68f0 *)(v5)), v23, 0xffffffff);
            v21 = sub_14194bc60(((struct s_14194bc60_0 *)(v5)), v22);
            if ((uint32_t)v21 == -1) {
                return;
            }
        }
    }
    v24 = (struct s_14194b660_32 *)this->f0x8_64;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v25 = *(uint32_u *)(v24->f0x58_64 + 48);
    }
    if (this->f0xd6_8 == 1) {
        v26 = this->f0xd8_f32;
        if (f32_lessgreater(as_f32((uint32_t)v25), v26) || f32_unordered(as_f32((uint32_t)v25), v26)) {
            sub_1457ef490(((struct s_1400016d0_33 *)(v5)), v25);
            this->f0xd8_32 = v25;
            v24 = (struct s_14194b660_32 *)this->f0x8_64;
            v21 = (uint32_t)v21;
        }
    }
    v27 = this->f0xc8_8;
    this->f0xc8_8 = (v27 & 0xfe) | *(uint8_t *)(v24->f0x58_64 + 68);
    if (this->f0xd5_8 != 0 || (this->f0xd4_8 == 1 && this->f0xd6_8 == 0)) {
        if (this->f0xa0_64 != 0) {
            sub_1444ed660((uint32_t)v21);
            v28 = *(float_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 48);
            local_58 = 0;
            local_50 = 0x3f8000003f800000;
            v29 = (uint32_t)sub_144c6c960(this);
            sub_143c34710(this->f0xa0_64, 0.5f, 0.5f, 1.0f, 0x3f800000, v28 * 0.017453292f, 255, 255, 255, v29, 0, ((uint64_t)(&local_58)), ((uint64_t)(&local_50)));
            return;
        }
    }
    if ((v27 & 8) == 0) {
        return;
    }
    v30 = sub_145ba98b0(this, this->f0xdc_f32 + this->f0xcc_f32);
    if ((uint32_t)v30 != 0) {
        if ((this->f0xc8_8 & 0xc0) != 64) {
            local_70 = 0;
            sub_141abfa40(this, &local_70);
            *(ptr_u *)local_78 = this;
            if ((uint8_t)sub_141abfa70((uint32_t)v30, ((struct s_140007b80_0 *)(local_78))) == 0) {
                if ((uint8_t)sub_144c6ca70(this->f0xc0_32) == 0) {
                    sub_143a1b5f0((uint32_t)v30, local_78, 0);
                    if ((uint8_t)sub_143a1b6f0((uint32_t)v30) == 0) {
                        sub_141743c70((uint32_t)v30);
                    } else {
                        sub_143a1b690((uint32_t)v30);
                    }
                }
            }
            if ((uint8_t)sub_143a1b6f0((uint32_t)v30) == 0) {
                sub_142617ab0(this->f0xd0_32, (uint32_t)v30);
            } else {
                sub_143a1b690((uint32_t)v30);
                sub_142617ab0(this->f0xd0_32, (uint32_t)v30);
            }
        } else if ((a2->f0x495_8 & 2) == 0) {
            sub_143a1b690((uint32_t)v30);
            sub_142617ab0(this->f0xd0_32, (uint32_t)v30);
        } else {
            sub_143a1b660((uint32_t)v30);
            sub_142617ab0(this->f0xd0_32, (uint32_t)v30);
        }
    }
    if (v5 != 0) {
        v31 = ((struct s_14000b830_32 *)(*(ptr_u *)(v5 + 32)));
        if (v31 != NULL) {
            v32 = v31->f0x60_64;
            if (v32 == 0xfe298e86d51474d6 || v32 == 0xde6fe2469541cea1) {
                if ((this->f0xc8_8 & 0x10) == 0) {
                    v33 = (struct s_14194b660_35 *)sub_14553a880(*(uint32_u *)(v5 + 156), 0);
                    if (v33 != NULL) {
                        v34 = (struct s_14194b660_36 *)v33->f0x20_64;
                        if (v34 == NULL) {
                            v35 = 0;
                        } else {
                            v35 = v34->f0x60_64;
                        }
                        sub_142617f00(v35);
                        sub_141a01820(((struct s_1400016d0_33 *)(v5)), 0, (uint32_t)v30, 0);
                        sub_1412ce920(v33, 0);
                        this->f0xc8_8 = this->f0xc8_8 | 0x10;
                    }
                }
            }
        }
        v36 = this->f0xd8_f32;
        if (v36 != 0.0f) {
            sub_1457ef490(((struct s_1400016d0_33 *)(v5)), v36);
        }
    }
    if (v3 == 0) {
        return;
    }
    local_68 = 0;
    local_60 = 0x3f8000003f800000;
    v37 = sub_144c6c960(this);
    sub_1429e4830((uint32_t)v37, (uint32_t)v30, &local_68, &local_60);
    return;
}

void sub_14194bb90(void *a1, struct s_14194bb90_1 *a2, uint32_t a3)
{
    struct s_14194bb90_32 *v1;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_14194bb90_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        sub_14260ddb0(a1, 0, a3); return;
    }
    sub_14260ddb0(a1, v1->f0x60_64, a3); return;
}

uint64_t sub_14194bbc0(void *a1)
{
    struct s_14194bbc0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14194bbc0_33 *v4;
    uint64_t local_10;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)), &local_10);
    v1 = (struct s_14194bbc0_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 18)(v1)   != 0) {
        v2 = v1->f0x110_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int32_t sub_14194bc60(struct s_14194bc60_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14194bc60_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v16, v20, v21, v24, v25, v26, v27;
    struct s_14194bc60_33 *v5;
    uint64_t v6, v15, v17, v28, v29;
    struct s_14194bc60_34 *v13;
    bool v14;
    void *v18, *v22;
    uint128_t v19, v23;

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    v13 = (struct s_14194bc60_34 *)a1->f0x20_64;
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v15 = v13->f0x60_64;
    }
    v16 = *(uint32_u *)&g_147661188;
    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if (v16 != 0) {
        v18 = *(ptr_u *)&g_147661190;
        v19 = (uint8_t)v15 & 0x7f;
        v20 = (uint32_t)v15 >> 7;
        for (;;) {
            v21 = v20 & (v16 - 1);
            v22 = ((char *)(v18)) + (uint64_t)v21 * 8464;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 528) == v15) {
                        v17 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v26 | (v21 << 4)) == -1);
                        goto break_b19;
                    }
                    v27 = (v25 - 1) & v25;
                    v25 = v27;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b19:
    if (v14) {
        v28 = 0;
    } else {
        v28 = v13->f0x60_64;
    }
    v29 = sub_142610c70(v28, (v12 >> 16) ^ v12, a2, v17, 1, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
    return v29;
}
