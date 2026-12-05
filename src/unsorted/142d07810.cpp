#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d07810.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff250.h"
#include "unsorted/1401f1590.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/14113d760.h"
#include "unsorted/1412be990.h"
#include "unsorted/14143ef20.h"
#include "unsorted/1415b83c0.h"
#include "unsorted/14180d440.h"
#include "unsorted/1418c0fd0.h"
#include "unsorted/1418f58e0.h"
#include "unsorted/141aad630.h"
#include "unsorted/141e719a0.h"
#include "unsorted/141fd4580.h"
#include "unsorted/141fd4640.h"
#include "unsorted/142cb1410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459695d0.h"
#include "unsorted/145ec60e0.h"

void sub_142d07810(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v7, v8, v9, v10, v14, v17;
    uint64_t v3, v6, v11, v12, v13, v16;
    void *v4, *v5, *v15;

    v1 = *(uint32_u *)&g_149e42a88;
    if (v1 < 1) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (int64_t)v1 << 3;
    v4 = ((char *)((void *)g_149e42688)) + v3;
    v5 = (void *)g_149e42688;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v3 == 8) {
            v5 = v4;
            break;
        }
        v5 = ((char *)(v5)) + 8;
        v3 = v3 - 8;
    }
    if (v5 == v4) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = (uint64_t)v5 + 0xfffffffeb61bd978;
    if ((v6 >> 34) & 1) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v7 = *(uint32_u *)&g_149e42bb0;
    v8 = v7 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v9 >> 4) * 336 + (v9 & 0xf) + 2400))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v7 & 0xfffffff) * 336;
    v12 = (uint64_t)(v9 >> 4) * 336 + (v9 & 0xf) * 20;
    if (v12 == v11) {
        v2 = 0x7fffffff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v13 = v12 + 16;
    do {
        v14 = *(uint32_u *)(g_149e42bc8 + v13);
        if (v14 != 0) {
            v15 = ((char *)((void *)g_149e42bc0)) + v13;
            v16 = 0;
            do {
                if (*(uint8_t *)(((char *)(v15)) + v16 + 12) == (uint8_t)(v6 >> 3)) {
                    v2 = *(uint32_u *)v15;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v16 = v16 + 1;
            } while (v14 != v16);
        }
        if (v9 == v8) {
            v17 = v8;
            goto continue_b27;
        }
        v17 = v9 + 1;
        for (;;) {
            if (v17 >= v8) {
                if (v17 == v8) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v17 >> 4) * 336 + (v17 & 0xf) + 2400))) goto continue_b27;
            v17 = v17 + 1;
        }
        v17 = v8;
    continue_b27:
        v13 = (uint64_t)(v17 >> 4) * 336 + (v17 & 0xf) * 20 + 16;
        v9 = v17;
    } while (v13 != v11 + 16);
    v2 = 0x7fffffff;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142d079a0(uint32_t a1, void *a2, struct s_142d079a0_2 *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)(a1 >> 16), (uint16_t)a1, 16, 16))), u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, 0xc2c80000, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    *(uint128_t *)a3 = *(uint128_t *)a2;
    a3->f0x0_64 = v_fadd32x4((uint128_t)a3->f0x0_64, u128(0x4200000042000000, 0x4200000042000000));
    a3->f0x8_32 = (uint128_t)a3->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_142d07a10(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    v2 = *(uint32_u *)&g_149e4267c;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_149e42680)), (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_149e42680;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e42680 = v1;
    *(uint32_u *)&g_149e42678 = a1;
    return;
}

int8_t sub_142d07a70(struct s_142d07a70_0 *a1, struct s_142d07a70_1 *a2)
{
    struct s_142d07a70_32 *v1, *v6, *v17, *v35, *v37, *v46;
    bool v2;
    void *v3, *v4, *v10, *v13, *v15, *v18, *v20, *v24, *v29, *v30, *v31, *v32, *v39, *v42, *v44;
    uint128_t v5;
    struct s_142d07a70_33 *v7;
    struct class_1463532b0 *v8;
    uint32_t v9, v16, v23, v28, v36, v38, v45, v47;
    uint64_t v11, v12, v14, v25, v26, v27, v40, v41, v43;
    struct class_1463536a0 *v19;
    v256_t v21, v22, v33, v34;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_142d07a70_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32 == v1->f0x0_32;
    if (v2) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)a2->f0x18_64;
    if (v4 == NULL) {
        local_58 = 0;
        v5 = 0;
    } else {
        VCALL(v4, 4)(v4, &local_58);
        v5 = local_58;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, *(uint128_u *)(((char *)(v3)) + 16)) & v_fcmp_ole32x4(*(uint128_t *)v3, v5)) & 3) != 0) {
        return v2;
    }
    if ((a2->f0x58_8 & 1) != 0) {
        v6 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 32);
        if (v6 == NULL) {
            return v2;
        }
        v7 = (struct s_142d07a70_33 *)v6->f0x8_64;
        if (v7 == NULL) {
            return v2;
        }
        v8 = (struct class_1463532b0 *)sub_144f97130(320);
        ((struct class_1463532b0 *)(v8))->ctor();
        sub_141fd4640(v8, ((struct s_141fd4640_1 *)(v7)));
        *(uint128_t *)(((char *)((void *)v8)) + 256) = *(uint128_t *)(((char *)((void *)v7)) + 256);
        v8->f0x110_32 = v7->f0x110_32;
        if ((void *)v7 != v8) {
            v8->f0x11c_32 = 0;
            v9 = v7->f0x11c_32;
            if (v9 != 0) {
                v10 = (void *)v7->f0x120_64;
                if (v8->f0x118_32 < v9) {
                    v11 = v8->f0x120_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    v8->f0x120_64 = 0;
                    v8->f0x118_32 = 0;
                    v12 = sub_144d9c140(4, (uint64_t)v9 << 2);
                    v8->f0x120_64 = v12;
                    if (v12 == 0) {
                        __trap("bp");
                    }
                    v8->f0x118_32 = v9;
                }
                v13 = (void *)v8->f0x120_64;
                v14 = 0;
                do {
                    v15 = ((char *)(v13)) + v14;
                    if (v15 != NULL) {
                        *(uint32_u *)v15 = *(uint32_u *)(((char *)(v10)) + v14);
                    }
                    v14 = v14 + 4;
                } while ((uint64_t)v9 << 2 != v14);
                v16 = v9;
                v8->f0x11c_32 = v16;
            }
        }
    } else {
        if ((a2->f0x6a_8 & 1) == 0) {
            if ((a2->f0x64_8 & 2) == 0) {
                return v2;
            }
            v17 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 129);
            if (v17 == NULL) {
                return v2;
            }
            v18 = (void *)a2->f0x18_64;
            if (v18 == NULL) {
                return v2;
            }
            VCALL(v18, 1)(v18, &local_5c);
            if (local_5c == 0x5b7e886d) {
                return v2;
            }
            v19 = (struct class_1463536a0 *)sub_144f97130(560);
            ((struct class_1463536a0 *)(v19))->ctor();
            v20 = ((char *)((void *)v17)) + 16;
            sub_141fd4640(((struct class_1463532b0 *)(v19)), ((struct s_141fd4640_1 *)(v20)));
            v21 = *(v256_u *)(((char *)((void *)v17)) + 272);
            v22 = *(v256_u *)(((char *)((void *)v17)) + 328);
            *(v256_u *)(((char *)((void *)v19)) + 288) = *(v256_u *)(((char *)((void *)v17)) + 304);
            *(v256_u *)(((char *)((void *)v19)) + 256) = v21;
            *(v256_u *)(((char *)((void *)v19)) + 312) = v22;
            if (v20 == v19) {
                v19->f0x168_64 = v17->f0x178_64;
            } else {
                v19->f0x15c_32 = 0;
                v23 = v17->f0x16c_32;
                if (v23 != 0) {
                    v24 = (void *)v17->f0x170_64;
                    v25 = (uint64_t)v23 << 2;
                    if (v19->f0x158_32 < v23) {
                        v26 = v19->f0x160_64;
                        local_70 = (uint64_t)v24;
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        v19->f0x160_64 = 0;
                        v19->f0x158_32 = 0;
                        v27 = sub_144d9c140(4, v25);
                        v19->f0x160_64 = v27;
                        if (v27 == 0) {
                            __trap("bp");
                        }
                        v24 = (void *)local_70;
                        v19->f0x158_32 = v23;
                    }
                    memcpy(((void *)(v19->f0x160_64)), v24, v25);
                    v19->f0x15c_32 = v23;
                }
                v19->f0x168_64 = v17->f0x178_64;
                v19->f0x174_32 = 0;
                v28 = v17->f0x184_32;
                if (v28 != 0) {
                    v29 = (void *)v17->f0x188_64;
                    local_70 = (uint64_t)v28 << 2;
                    if (v19->f0x170_32 >= v28) {
                        v30 = (void *)v19->f0x178_64;
                    } else {
                        v31 = (void *)v19->f0x178_64;
                        local_68 = (uint64_t)v29;
                        v32 = ((char *)((void *)v19)) + 384;
                        if (((v31 == NULL) | (v32 == v31)) == 0) {
                            sub_144d9c130(((uint64_t)(v31)));
                        }
                        v19->f0x178_64 = (uint64_t)v32;
                        v19->f0x170_32 = 20;
                        if (v28 < 21) {
                            v30 = v32;
                            v29 = (void *)local_68;
                        } else {
                            v30 = (void *)sub_144d9c140(4, local_70);
                            v29 = (void *)local_68;
                            v19->f0x178_64 = (uint64_t)v30;
                            if (v30 == NULL) {
                                v19->f0x178_64 = (uint64_t)v32;
                                v30 = v32;
                            }
                        }
                        v19->f0x170_32 = v28;
                    }
                    memcpy(v30, v29, local_70);
                    v19->f0x174_32 = v28;
                }
            }
            v33 = *(v256_u *)(((char *)((void *)v17)) + 480);
            v34 = *(v256_u *)(((char *)((void *)v17)) + 512);
            *(v256_u *)(((char *)((void *)v19)) + 524) = *(v256_u *)(((char *)((void *)v17)) + 540);
            *(v256_u *)(((char *)((void *)v19)) + 496) = v34;
            *(v256_u *)(((char *)((void *)v19)) + 464) = v33;
            sub_141aad6a0(((struct class_1463532b0 *)(v19)), a2);
            v35 = (struct s_142d07a70_32 *)a1->f0x0_64;
            v36 = v35->f0x4_32;
            v35->f0x4_32 = v36 + 1;
            *(ptr_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 8) = v19;
            return v2;
        }
        v37 = (struct s_142d07a70_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 176);
        if (v37 == NULL) {
            return v2;
        }
        v7 = (struct s_142d07a70_33 *)v37->f0x8_64;
        if (v7 == NULL) {
            return v2;
        }
        v8 = (struct class_1463532b0 *)sub_144f97130(320);
        ((struct class_146353940 *)((struct class_146353940 *)v8))->ctor();
        sub_141fd4640(v8, ((struct s_141fd4640_1 *)(v7)));
        *(uint128_t *)(((char *)((void *)v8)) + 256) = *(uint128_t *)(((char *)((void *)v7)) + 256);
        v8->f0x110_32 = v7->f0x110_32;
        if ((void *)v7 != v8) {
            v8->f0x11c_32 = 0;
            v38 = v7->f0x11c_32;
            if (v38 != 0) {
                v39 = (void *)v7->f0x120_64;
                if (v8->f0x118_32 < v38) {
                    v40 = v8->f0x120_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    v8->f0x120_64 = 0;
                    v8->f0x118_32 = 0;
                    v41 = sub_144d9c140(4, (uint64_t)v38 << 2);
                    v8->f0x120_64 = v41;
                    if (v41 == 0) {
                        __trap("bp");
                    }
                    v8->f0x118_32 = v38;
                }
                v42 = (void *)v8->f0x120_64;
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (v44 != NULL) {
                        *(uint32_u *)v44 = *(uint32_u *)(((char *)(v39)) + v43);
                    }
                    v43 = v43 + 4;
                } while ((uint64_t)v38 << 2 != v43);
                v45 = v38;
                v8->f0x11c_32 = v45;
            }
        }
    }
    v8->f0x130_16 = v7->f0x130_16;
    v8->f0x128_64 = v7->f0x128_64;
    sub_141aad630(v8, a2);
    v46 = (struct s_142d07a70_32 *)a1->f0x0_64;
    v47 = v46->f0x4_32;
    v46->f0x4_32 = v47 + 1;
    *(ptr_u *)(((char *)((void *)v46)) + ((uint64_t)v47 << 3) + 8) = v8;
    return v2;
}

int8_t sub_142d08040(void *a1, struct s_142d08040_1 *a2)
{
    struct s_142d08040_32 *v1, *v5;
    uint32_t v2, v3, v6;
    struct class_146353400 *v4;

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (v3 != v2) {
        v4 = (struct class_146353400 *)sub_144f97130(1104);
        if (v4 != NULL) {
            ((struct class_146353400 *)(v4))->ctor();
        }
        ((struct class_146353400 *)(v4))->sub_141fd4580(a2->f0xb8_32);
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
        v6 = v5->f0x4_32;
        v5->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 8) = v4;
    }
    return v3 != v2;
}

void sub_142d080b0(struct s_142d080b0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149e439a4;
    v2 = 1;
    if (v1 == 0) {
        a1->f0x74_8 = v2;
        return;
    }
    v3 = (void *)g_149e439b0;
    for (;;) {
        VCALL(a1, 12)(a1, &local_48);
        v4 = *(float_u *)(((char *)(v3)) + 16);
        v5 = v_fsub32x4(local_48, *(uint128_u *)v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) break;
        v3 = ((char *)(v3)) + 32;
        if ((uint64_t)v3 == ((uint64_t)v1 << 5) + (uint64_t)g_149e439b0) {
            a1->f0x74_8 = v2;
            return;
        }
    }
    v2 = 0;
    a1->f0x74_8 = v2;
    return;
}

void sub_142d08150(uint32_t a1)
{
    *(uint8_t *)&g_149e43999 = 1;
    if (a1 == 8) {
        sub_142cb5820();
    }
    *(uint8_t *)&g_149e43999 = 0;
    return;
}

void sub_142d08180(struct s_14180d550_0 *a1)
{
    uint32_t v1, v2, v8, v9, v12, v14, v16;
    bool v3, v13, v18, v22;
    int32_t v4;
    uint64_t v5, v10, v11;
    void *v6, *v7;
    int64_t v15, v17, v19, v20, v21;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e42a88;
            if (v4 < 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            v5 = (int64_t)v4 << 3;
            v6 = ((char *)((void *)g_149e42688)) + v5;
            v7 = (void *)g_149e42688;
            while (*(uint64_u *)v7 != (uint64_t)a1) {
                if (v5 == 8) {
                    v7 = v6;
                    break;
                }
                v7 = ((char *)(v7)) + 8;
                v5 = v5 - 8;
            }
            if (v7 == v6 || (uint32_t)(~((uint64_t)v7 + 0xfffffffeb61bd978) >> 3) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            if ((uint8_t)sub_14180d550(a1) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            sub_142d07810(&local_4c, a1);
            v8 = local_4c;
            if (v8 != 0x7fffffff) {
                sub_1412bf900(((struct s_1402ab5e0_0 *)(local_48)), &local_4c);
                if (*(uint8_t *)&local_48[16] == 1) {
                    v9 = *(uint32_u *)&local_48[12];
                    v10 = (uint64_t)(v9 >> 4) * 336 + *(uint64_u *)local_48 + (uint64_t)(v9 & 0xf) * 20;
                    *(uint32_u *)(v10 + 16) = v8;
                    *(uint64_u *)(v10 + 20) = 8;
                }
            }
            sub_142cb5b70(a1);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
        }
        v11 = v1;
        v12 = *(uint32_u *)&g_149e43138;
        v13 = v1 == v12;
        *(uint32_u *)&g_149e43138 = v13 ? v1 + 0x10000 : v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_149e43148 >> 7) & 0xffffff;
        v15 = *(uint64_u *)&g_149e43148;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = *(uint64_u *)&g_149e43148;
            } else {
                v17 = *(uint64_u *)&g_149e43148;
                v18 = v15 == v17;
                *(uint64_u *)&g_149e43148 = v18 ? v15 + -4294967296 : v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b16;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = *(uint64_u *)&g_149e43148;
        do {
            *(uint64_u *)local_48 = v20;
            for (; v20 <= 4294967295; v20 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_149e43148, 1, local_48) != 0) goto L_b16;
            }
            v21 = *(uint64_u *)&g_149e43148;
            v22 = v20 == v21;
            *(uint64_u *)&g_149e43148 = v22 ? v20 + -4294967296 : v21;
            v20 = v22 ? v20 : v21;
        } while (*(uint64_u *)local_48 != (uint64_t)v20);
    L_b16:
        v1 = v11;
    }
}

int8_t sub_142d08360(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)VCALL(a1, 8)(a1);
    return (v1 == 0x6d9c9524) | (v1 == 0x88cb5c82);
}

void *sub_142d08390(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5;
    uint64_t v6, v8;
    struct s_142d08390_32 *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43124;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43128;
                v6 = 0;
                do {
                    v7 = ((struct s_140245e50_32 *)(*(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3))));
                    if (((uint64_t)(sub_145ec60e0(v7->f0x4c_32, ((void *)(v7->f0x50_64))))) == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (void *)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (void *)v7;
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e43138;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e43138 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        v12 = *(uint64_u *)&g_149e43140;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = *(uint64_u *)&g_149e43140;
            } else {
                v14 = *(uint64_u *)&g_149e43140;
                v15 = v12 == v14;
                *(uint64_u *)&g_149e43140 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b16;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b16;
            }
            v18 = *(uint64_u *)&g_149e43140;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e43140 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b16:
        v1 = v8;
    }
}

uint64_t sub_142d084f0(struct s_142d084f0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        local_58 = *(uint128_t *)a2;
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v3 = local_58;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            local_18 = v2;
            local_38 = v3;
            local_48 = v3;
            if ((uint8_t)sub_144ea88c0(&local_18, &local_28, &local_38, &local_48) != 0) {
                v4 = VCALL(v1, 8)(v1, &local_58, &local_38, &local_48);
                return v4;
            }
        }
    }
    return 0;
}

uint64_t sub_142d08570(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5, *v7;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43104;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43108;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3));
                    if (VCALL(v7, 40)(v7)   == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (uint64_t)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (uint64_t)v7;
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e43138;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e43138 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = *(uint64_u *)&g_149e43140;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_149e43140 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = *(uint64_u *)&g_149e43140;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e43140 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

uint64_t sub_142d086d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v9, v11, v13;
    bool v3, v10, v15, v19;
    void *v5, *v7;
    uint64_t v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43114;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e43118;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(((char *)(v5)) + v6) << 3));
                    if (VCALL(v7, 40)(v7)   == a1) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
                        return (uint64_t)v7;
                    }
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v7 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43138)));
            return (uint64_t)v7;
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e43138;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e43138 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = *(uint64_u *)&g_149e43140;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_149e43140 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = *(uint64_u *)&g_149e43140;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e43140 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_142d08830(void *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_149e439a4;
    v3 = (uint64_t)v2 << 5;
    *(uint32_u *)&g_149e439a4 = v2 + 1;
    *(uint128_t *)(g_149e439b0 + v3) = v1;
    *(uint32_u *)(g_149e439c0 + v3) = a2;
    local_38 = *(uint128_t *)a1;
    sub_142d088b0(&local_38, a2, 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}

void sub_142d088b0(void *a1, float a2, uint8_t a3)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t v5, v6, v7;
    uint128_t local_58;

    if (*(int32_u *)&g_149e42a88 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (v1 << 3) + (uint64_t)g_149e42688;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        if ((uint8_t)sub_142d08360(v3) == 0) goto continue_b6;
        v4 = *(ptr_u *)v2;
        VCALL(v4, 12)(v4, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)a1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a2 * a2)) {
            *(uint8_t *)(*(uint64_u *)v2 + 116) = a3;
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < *(int32_u *)&g_149e42a88);
    return;
}

void sub_142d08970(void *a1, float a2)
{
    uint32_t v1, v3, v12;
    int32_t v2;
    uint64_t v4, v6, v14;
    void *v5, *v13;
    int64_t v7;
    uint128_t v8, v9, v10, v11, v15;
    uint128_t local_68;
    uint128_t local_58;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    v1 = *(uint32_u *)&g_149e439a4;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)(uint32_t)v2 << 5;
        v5 = ((char *)((void *)&g_149e439b0)) + v4;
        v6 = v4 ^ 0xffffffffffffffe0;
        v7 = (uint64_t)(uint32_t)v2 + 1;
        v3 = v1;
        for (;;) {
            v8 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)a1);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                v11 = *(uint32_u *)(((char *)(v5)) + 16);
                local_58 = *(uint128_t *)v5;
                sub_142d088b0(&local_58, v11, 1);
                memmove(v5, ((char *)(v5)) + 32, ((uint64_t)*(uint32_u *)&g_149e439a4 << 5) + v6);
                v12 = *(uint32_u *)&g_149e439a4 - 1;
                *(uint32_u *)&g_149e439a4 = v12;
                v3 = v12;
            }
            if (v7 > 1) {
                v5 = ((char *)(v5)) - 32;
                v6 = v6 + 32;
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    if (v3 != 0) {
        v13 = (void *)&g_149e439c0;
        v14 = 0;
        do {
            v15 = *(uint32_u *)v13;
            local_68 = *(uint128_t *)(((char *)(v13)) - 16);
            sub_142d088b0(&local_68, v15, 0);
            v14 = v14 + 1;
            v13 = ((char *)(v13)) + 32;
        } while (v14 < *(uint32_u *)&g_149e439a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}

void sub_142d08ab0(void)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e43168)));
    if (*(uint32_u *)&g_149e439a4 != 0) {
        v1 = (void *)&g_149e439c0;
        v2 = 0;
        do {
            v3 = *(uint32_u *)v1;
            local_28 = *(uint128_t *)(((char *)(v1)) - 16);
            sub_142d088b0(&local_28, v3, 1);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 32;
        } while (v2 < *(uint32_u *)&g_149e439a4);
    }
    *(uint32_u *)&g_149e439a4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e43168))); return;
}
