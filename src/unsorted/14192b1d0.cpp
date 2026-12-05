#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14192b1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a1950.h"
#include "unsorted/140668d50.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411c6050.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1416fd120.h"
#include "unsorted/14192baf0.h"
#include "unsorted/14192bda0.h"
#include "unsorted/14192cd60.h"
#include "unsorted/141a79ab0.h"
#include "unsorted/141a79b50.h"
#include "unsorted/141a79e30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da260.h"
#include "unsorted/145311dc0.h"
#include "unsorted/145311e60.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/1453e5f20.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457de9b0.h"

int32_t class_14665ade0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 == 0) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_14192b980(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14192b740(this);
                return 0;
            }
            if (a2 != 2) {
                if (a2 == 3 && a3 != 1) goto L_14192b26a;
                return 1;
            }
            if (a3 == 0) {
                sub_1457de9b0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1457ded50(this);
            }
            v1 = 0;
        } else {
            if (a3 == 1) {
                sub_14192b280(this);
                return 0;
            }
            if (a3 == 0) {
                sub_14192b7a0(this);
                return 0;
            }
            v1 = 0;
        }
        if (a3 != 2) {
            return v1;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_14192b26a:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14192b280(struct class_14665ade0 *a1)
{
    uint8_t v1, v3, v27, v30, v31;
    uint128_t v2, v25, v29;
    struct s_14192b280_35 *v4, *v32;
    struct s_145224ba0_1 *v5;
    int32_t v6, v8, v11;
    uint64_t v7, v9, v12, v13, v17, v18;
    struct s_14192b280_33 *v10;
    struct s_145224ba0_1 *v14;
    void *v15, *v23;
    uint32_t v16, v20, v21;
    struct s_14192b280_34 *v19;
    int8_t v22;
    struct s_14192b280_38 *v24;
    struct s_14192b280_39 *v26;
    float v28;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct s_1401774e0_36 *)(a1)), 402) != 0) {
        if (a1->f0x68_32 == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
            sub_144ecf9b0(); return;
        }
        if (a1->f0x20_64 == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
            sub_144ecf9b0(); return;
        }
        v1 = a1->f0x288_8;
        if ((v1 & 0x20) == 0) {
            v2 = a1->f0x234_32;
            v3 = a1->f0x270_32;
            if ((v1 & 1) != 0) {
                v4 = (struct s_14192b280_35 *)a1->f0x10_64;
                local_188 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_188, &local_198);
            } else {
                local_198 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                v4 = (struct s_14192b280_35 *)a1->f0x10_64;
            }
            sub_14192bda0(v4, &local_198, v2, ((struct class_1463fa7c0 *)(a1)), v3 >> 7, (v1 & 0x40) == 0);
        }
        v5 = (struct s_145224ba0_1 *)sub_14192baf0(a1);
        if (v5 != NULL) {
            if ((uint64_t)v5 != ((uint64_t)(sub_144f200a0(a1->f0x158_32)))) {
                sub_14192cd60(((struct s_140563400_0 *)(((char *)((void *)a1)) + 288)), v5);
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), (a1->f0x288_8 & 2) == 0 ? (uint32_t)(a1->f0x214_f32 > a1->f0xd8_f32) ^ 3 : 2);
    } else {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_1d8 + ((int64_t)v8 << 3) + 128) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            if (v8 != 0) {
                for (;;) {
                    v10 = ((struct s_1401774e0_36 *)(*(ptr_u *)(local_1d8 + ((int64_t)v8 << 3) + 120)));
                    if ((v10->f0xd0_32 & 0x7ff) == 398) break;
                    v11 = v10->f0x68_32;
                    v8 = v8 - 1;
                    if (v11 < 1) goto continue_b14;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                        if (v13 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v8 << 3) + 128) = v13;
                            v8 = v8 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b14:
                    if (v8 == 0) goto L_b25;
                }
                v14 = (struct s_145224ba0_1 *)sub_145311dc0(v10);
                if (v14 != NULL) {
                    v15 = ((char *)((void *)a1)) + 304;
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v15))) == 0) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(v15)), v14, 0);
                    } else {
                        v16 = a1->f0x158_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 == 0x1ffff) {
                            v18 = 0;
                        } else {
                            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                            if (v19 == NULL) {
                                v18 = 0;
                            } else {
                                v20 = v19->f0x30_32;
                                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                                v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
                            }
                        }
                        if (v18 != (uint64_t)v14) {
                            sub_145224ba0(((struct s_1401013c0_1 *)(v15)), v14, 0);
                        }
                    }
                }
                v22 = a1->f0x288_8;
                v23 = ((char *)((void *)v10)) + 592;
                if (v22 < 0) {
                    v24 = (struct s_14192b280_38 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v24 == NULL) {
                        v25 = 0;
                    } else {
                        v26 = (struct s_14192b280_39 *)v24->f0x1b80_64;
                        if (v26 == NULL || (v26->f0x18_8 & 1) == 0) {
                            v25 = 0;
                        } else {
                            v25 = *(uint128_t *)(((char *)((void *)v26)) + 32);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
                                if ((uint8_t)sub_145311e60(v23) == 0) {
                                    v27 = v22;
                                } else {
                                    sub_144ff9ee0(((struct class_1464029b0 *)(v23)), &local_168, 0);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, local_168)) & 7) == 0) goto L_b23;
                                    v27 = a1->f0x288_8;
                                }
                                local_158 = v25;
                                sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)v10)) + 624)), &local_158);
                                v10->f0x9f8_64 = ((uint64_t)(v27 & 0x10) << 53) | (v10->f0x9f8_64 & 0xfdffffffffffffff);
                            }
                        }
                    }
                } else {
                    v25 = 0;
                }
            L_b23:
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) {
                    if ((uint8_t)sub_145311e60(v23) != 0) {
                        sub_1411f2c10(((struct class_1464029b0 *)(v23)));
                    }
                }
            }
        }
    L_b25:
        if ((a1->f0x288_8 & 4) == 0) {
            sub_144ecf9b0(); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = a1->f0x1b0_f32;
        if (v28 > 0.0f) {
            v28 = v28 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x1b0_f32 = v28;
        }
        if (!(0.0f >= v28)) {
            sub_144ecf9b0(); return;
        }
        v29 = a1->f0x234_32;
        v30 = a1->f0x288_8;
        v31 = a1->f0x270_32;
        if ((v30 & 1) != 0) {
            v32 = (struct s_14192b280_35 *)a1->f0x10_64;
            local_178 = *(uint128_t *)(((char *)((void *)v32)) + 112);
            sub_144dc3790(&local_178, &local_1a8);
        } else {
            local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            v32 = (struct s_14192b280_35 *)a1->f0x10_64;
        }
        sub_14192bda0(v32, &local_1a8, v29, ((struct class_1463fa7c0 *)(a1)), v31 >> 7, (v30 & 0x40) == 0);
        a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
    }
    sub_144ecf9b0(); return;
}

void sub_14192b740(struct class_14665ade0 *a1)
{
    struct s_14192b740_32 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x1a8_64 == 0) {
        v1 = (struct s_14192b740_32 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v1 != NULL && (v1->f0x15d2_8 & 0x10) != 0) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 416)), ((struct s_1400016d0_33 *)(sub_14192baf0(a1))));
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14192b7a0(struct class_14665ade0 *a1)
{
    struct s_14192b7a0_33 *v1;
    struct s_145224ba0_1 *v2;
    struct s_14192b7a0_35 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v11;
    struct class_14665f830 *v10, *v14, *v15;
    uint32_t v12;
    struct class_1466ca950 *v13;
    uint8_t local_68[72];

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14192b7a0_33 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 402) {
            return;
        }
    }
    v2 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x158_32);
    if (v2 == NULL) {
        a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
        return;
    }
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_14665f830 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                ((struct class_14665f830 *)(v10))->ctor_2(v2);
                if ((a1->f0x288_8 & 8) == 0) {
                    v11 = ((char *)((void *)v10)) + 832;
                    v12 = *(uint32_u *)v11;
                    if (((uint8_t)v12 & 0x10) == 0) {
                        *(uint32_u *)v11 = v12 | 0x10;
                    }
                    sub_1416fcb80(v10, 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)(((char *)((void *)v10)) + 840) = a1->f0x270_32;
                *(uint32_u *)(((char *)((void *)v10)) + 772) = a1->f0x2a0_32;
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
                a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
                return;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    v13 = (struct class_1466ca950 *)sub_14130ca10();
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
    ((struct class_1466ca950 *)(v13))->ctor(((struct s_14048a690_39 *)(local_68)));
    sub_141a79ab0(v13, 1, 50);
    v14 = (struct class_14665f830 *)sub_14130ca10();
    if (v14 == NULL) {
        v15 = NULL;
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v15)), 0);
    } else {
        class_14665f830__ctor_3(v14, v13);
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v14)), 0);
    }
    a1->f0x1b0_32 = *(uint32_u *)&g_149e3f220;
    return;
}

void sub_14192b980(struct class_14665ade0 *a1)
{
    float v1;
    uint8_t v2, v4;
    uint128_t v3;
    struct s_14192bda0_0 *v5;
    struct s_14192c0c0_1 *v6;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x188_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x188_f32 = v1;
    if (0.0f > v1) {
        v2 = a1->f0x288_8;
        if ((v2 & 0x20) == 0) {
            v3 = a1->f0x234_32;
            v4 = a1->f0x270_32;
            if ((v2 & 1) == 0) {
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                v5 = (struct s_14192bda0_0 *)a1->f0x10_64;
            } else {
                v5 = (struct s_14192bda0_0 *)a1->f0x10_64;
                local_48 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_48, &local_58);
            }
            sub_14192bda0(v5, &local_58, v3, ((struct class_1463fa7c0 *)(a1)), v4 >> 7, (v2 & 0x40) == 0);
            a1->f0x188_32 = *(uint32_u *)&g_149e3f218;
        }
    }
    v6 = (struct s_14192c0c0_1 *)a1->f0x1a8_64;
    if (v6 == NULL) {
        v6 = (struct s_14192c0c0_1 *)sub_14192baf0(a1);
    }
    if ((uint8_t)sub_14192c0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, 1, ((struct class_1463fa7c0 *)(a1)), 1) != 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 416)), 0);
        sub_14192cd60(((struct s_140563400_0 *)(((char *)((void *)a1)) + 288)), v6);
        v7 = 1;
    } else {
        v7 = 2;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v7);
    sub_144ecf9b0(); return;
}
