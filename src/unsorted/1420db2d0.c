#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420db2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006bb0.h"
#include "unsorted/140007d70.h"
#include "unsorted/14007a980.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/1408db650.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140d7c210.h"
#include "unsorted/141e72370.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/144f9a620.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145302dc0.h"

int8_t sub_1420db2d0(struct s_1420db2d0_0 *a1, struct s_1420db2d0_1 *a2, struct s_1420db2d0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint16_t a10)
{
    struct s_1420db2d0_32 *v1;
    uint8_t v2, v38;
    uint64_t v3, v4, v19, v20, v27, v30, v31, v33, v34, v35, v36, v37;
    uint32_t v5, v8, v13, v15, v22, v23, v24, v25, v26, v28;
    void *v6, *v9, *v10, *v11, *v12, *v14, *v16, *v17, *v18, *v32;
    float v7;
    struct s_1420db2d0_33 *v21;
    bool v29;
    uint16_t v39;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1420db2d0_32 *)a7;
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        if (v2 != 2) {
            if (v2 != 4) {
                local_7c = 0x34d90761;
                if (v2 == 3) {
                    v3 = 0xffffffff;
                    v4 = 0xffffffff00000000;
                } else {
                    local_7c = 0x395039a9;
                    v3 = 0xffffffff;
                    v4 = 0xffffffff00000000;
                }
            } else {
                local_7c = (uint8_t)sub_144f9a620(a3->f0x9c_32) != 0 ? (uint32_t)0x59e935c8 : 0x39958261;
                v3 = 0xffffffff;
                v4 = 0xffffffff00000000;
            }
        } else if (a6 == 0) {
            if (a4 != 0) {
                v5 = (uint32_t)sub_144e66270(a1->f0x88_32);
                if (v5 == 0xe38fcf16) {
                    v6 = (void *)a1 + 128;
                } else if (v5 == 0) {
                    v6 = (void *)a1 + 128;
                } else {
                    v6 = (void *)a1 + 136;
                }
            } else {
                v6 = (void *)a1 + 128;
            }
            v7 = v1->f0x8_f32;
            v3 = *(uint64_u *)v6;
            VCALL(a3, 65)(a3, local_78);
            local_7c = *(float_u *)&local_78[8] > v7 ? (uint32_t)0x8297a06b : 0x25f3a704;
            v4 = v3 & 0xffffffff00000000;
        } else if (a4 != 0) {
            v8 = (uint32_t)sub_144e66270(a1->f0x78_32);
            if (v8 == 0) {
                v9 = (void *)a1 + 112;
                v3 = *(uint64_u *)v9;
                local_7c = 0x97747144;
                v4 = v3 & 0xffffffff00000000;
            } else if (v8 == 0xe38fcf16) {
                v10 = (void *)a1 + 112;
                v3 = *(uint64_u *)v10;
                local_7c = 0x97747144;
                v4 = v3 & 0xffffffff00000000;
            } else {
                v11 = (void *)a1 + 120;
                v3 = *(uint64_u *)v11;
                local_7c = 0x97747144;
                v4 = v3 & 0xffffffff00000000;
            }
        } else {
            v12 = (void *)a1 + 112;
            v3 = *(uint64_u *)v12;
            local_7c = 0x97747144;
            v4 = v3 & 0xffffffff00000000;
        }
    } else {
        local_7c = 0x1d632ba1;
        v3 = 0xffffffff;
        v4 = 0xffffffff00000000;
    }
    v13 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v13 == 0 || v13 == 0xe38fcf16) {
        if (a4 == 0) {
            v14 = (void *)a1 + 112;
            v3 = *(uint64_u *)v14;
            v4 = v3 & 0xffffffff00000000;
        } else {
            v15 = (uint32_t)sub_144e66270(a1->f0x78_32);
            if (v15 != 0xe38fcf16) {
                if (v15 == 0) {
                    v16 = (void *)a1 + 112;
                    v3 = *(uint64_u *)v16;
                    v4 = v3 & 0xffffffff00000000;
                } else {
                    v17 = (void *)a1 + 120;
                    v3 = *(uint64_u *)v17;
                    v4 = v3 & 0xffffffff00000000;
                }
            } else {
                v18 = (void *)a1 + 112;
                v3 = *(uint64_u *)v18;
                v4 = v3 & 0xffffffff00000000;
            }
        }
    }
    if ((int16_t)a10 > 1) {
        v19 = 0xffffffff;
        v20 = 0xffffffff00000000;
    } else {
        v21 = (struct s_1420db2d0_33 *)sub_144e7de50(a2, 0xffffffff);
        if (v21 == NULL) {
            v19 = 0xffffffff;
            v20 = 0xffffffff00000000;
        } else {
            v19 = v21->f0x34_64;
            v20 = v19 & 0xffffffff00000000;
        }
    }
    v22 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v22 == 0xe38fcf16 || v22 == 0) {
        v23 = (uint32_t)sub_144e66270((uint32_t)v19);
        if (v23 == 0xe38fcf16 || v23 == 0) {
            return 0;
        }
    }
    v24 = a9;
    v25 = a8;
    v26 = *(uint32_u *)&g_14a99c040;
    v27 = *(uint32_u *)&g_14a99c044;
    for (;;) {
        if ((uint32_t)v27 == v26) {
            return 0;
        }
        v28 = *(uint32_u *)&g_14a99c044;
        v29 = (uint32_t)v27 == v28;
        *(uint32_u *)&g_14a99c044 = v29 ? (uint32_t)(v27 + 1) : v28;
        v30 = v29 ? v27 : (uint64_t)v28;
        if ((uint32_t)v27 != v28) {
            v27 = v30;
        } else {
            break;
        }
    }
    local_7d = a4;
    v31 = (uint64_t)(uint32_t)v30 * 96;
    v32 = (void *)g_14a99c060 + v31;
    *(v256_u *)v32 = v256(0, 0, 0, 0);
    v33 = v31 + (uint64_t)g_14a99c050;
    *(v256_u *)v33 = v256(0, 0, 0, 0);
    v34 = v31 + (uint64_t)g_14a99c090;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v31 + (uint64_t)g_14a99c080;
    *(uint64_u *)v35 = 0xffffffffffffffff;
    *(uint64_u *)((void *)v35 + 8) = 0xffffffffffffffff;
    v36 = v31 + (uint64_t)g_14a99c098;
    *(uint128_u *)v36 = 0;
    v37 = v31 + (uint64_t)g_14a99c0a8;
    *(uint32_u *)v37 = 0xffff;
    if ((uint32_t)v30 != v26) {
        VCALL(a2, 15)(a2, local_78, &g_14a98d8e0);
        *(uint128_u *)(g_14a99c070 + v31) = *(uint128_u *)local_78;
        sub_145302dc0(v32, a2);
        sub_145302dc0((void *)&g_14a99c068 + v31, a3);
        *(uint128_t *)v33 = *(uint128_t *)a7;
        *(uint64_u *)v35 = v4 | (uint32_t)v3;
        *(uint64_u *)(g_14a99c088 + v31) = v20 | (uint32_t)v19;
        *(uint64_u *)v34 = a1->f0x150_64;
        v38 = local_7d;
        *(uint32_u *)v36 = v25;
        *(uint32_u *)(g_14a99c09c + v31) = v24;
        *(uint8_t *)(g_14a99c0aa + v31) = v38;
        *(uint8_t *)(g_14a99c0ab + v31) = a5;
        *(uint32_u *)(g_14a99c0a4 + v31) = local_7c;
        v39 = a10;
        *(uint16_u *)v37 = v39;
        return 1;
    }
    return 0;
}

int8_t sub_1420db660(struct s_1420db660_0 *a1, void *a2, struct s_1420db660_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint16_t a9)
{
    struct s_1420db660_32 *v1;
    uint8_t v2, v35;
    uint64_t v3, v4, v14, v15, v22, v25, v26, v28, v29, v30, v31, v32;
    uint32_t v5, v8, v10, v17, v18, v19, v20, v21, v23;
    void *v6, *v9, *v11, *v12, *v13, *v27, *v33;
    float v7;
    struct s_1420db660_33 *v16;
    bool v24;
    struct s_145302dc0_1 *v34;
    uint16_t v36;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];

    local_80 = (uint64_t)a2;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1420db660_32 *)a6;
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        if (v2 != 4) {
            if (v2 != 2) {
                local_84 = 0x34d90761;
                if (v2 == 3) {
                    v3 = 0xffffffff;
                    v4 = 0xffffffff00000000;
                } else {
                    local_84 = 0x395039a9;
                    v3 = 0xffffffff;
                    v4 = 0xffffffff00000000;
                }
            } else {
                if (a4 != 0) {
                    v5 = (uint32_t)sub_144e66270(a1->f0x4c_32);
                    if (v5 == 0xe38fcf16) {
                        v6 = (void *)a1 + 68;
                    } else if (v5 == 0) {
                        v6 = (void *)a1 + 68;
                    } else {
                        v6 = (void *)a1 + 76;
                    }
                } else {
                    v6 = (void *)a1 + 68;
                }
                v7 = v1->f0x8_f32;
                v3 = *(uint64_u *)v6;
                VCALL(a3, 65)(a3, local_78);
                local_84 = *(float_u *)&local_78[8] > v7 ? (uint32_t)0x8297a06b : 0x25f3a704;
                v4 = v3 & 0xffffffff00000000;
            }
        } else {
            local_84 = (uint8_t)sub_144f9a620(a3->f0x9c_32) != 0 ? (uint32_t)0x59e935c8 : 0x39958261;
            v3 = 0xffffffff;
            v4 = 0xffffffff00000000;
        }
    } else {
        local_84 = 0x1d632ba1;
        v3 = 0xffffffff;
        v4 = 0xffffffff00000000;
    }
    v8 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v8 == 0 || v8 == 0xe38fcf16) {
        if (a4 == 0) {
            v9 = (void *)a1 + 44;
            v3 = *(uint64_u *)v9;
            v4 = v3 & 0xffffffff00000000;
        } else {
            v10 = (uint32_t)sub_144e66270(a1->f0x3c_32);
            if (v10 != 0xe38fcf16) {
                if (v10 == 0) {
                    v11 = (void *)a1 + 44;
                    v3 = *(uint64_u *)v11;
                    v4 = v3 & 0xffffffff00000000;
                } else {
                    v12 = (void *)a1 + 60;
                    v3 = *(uint64_u *)v12;
                    v4 = v3 & 0xffffffff00000000;
                }
            } else {
                v13 = (void *)a1 + 44;
                v3 = *(uint64_u *)v13;
                v4 = v3 & 0xffffffff00000000;
            }
        }
    }
    if ((int16_t)a9 > 1) {
        v14 = 0xffffffff;
        v15 = 0xffffffff00000000;
    } else {
        v16 = (struct s_1420db660_33 *)sub_144e7de50(local_80, 0xffffffff);
        if (v16 == NULL) {
            v14 = 0xffffffff;
            v15 = 0xffffffff00000000;
        } else {
            v14 = v16->f0x34_64;
            v15 = v14 & 0xffffffff00000000;
        }
    }
    v17 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v17 == 0xe38fcf16 || v17 == 0) {
        v18 = (uint32_t)sub_144e66270((uint32_t)v14);
        if (v18 == 0xe38fcf16 || v18 == 0) {
            return 0;
        }
    }
    v19 = a8;
    v20 = a7;
    v21 = *(uint32_u *)&g_14a99c040;
    v22 = *(uint32_u *)&g_14a99c044;
    for (;;) {
        if ((uint32_t)v22 == v21) {
            return 0;
        }
        v23 = *(uint32_u *)&g_14a99c044;
        v24 = (uint32_t)v22 == v23;
        *(uint32_u *)&g_14a99c044 = v24 ? (uint32_t)(v22 + 1) : v23;
        v25 = v24 ? v22 : (uint64_t)v23;
        if ((uint32_t)v22 != v23) {
            v22 = v25;
        } else {
            break;
        }
    }
    v26 = (uint64_t)(uint32_t)v25 * 96;
    v27 = (void *)g_14a99c060 + v26;
    *(v256_u *)v27 = v256(0, 0, 0, 0);
    v28 = v26 + (uint64_t)g_14a99c050;
    *(v256_u *)v28 = v256(0, 0, 0, 0);
    v29 = v26 + (uint64_t)g_14a99c090;
    *(uint64_u *)v29 = 0xffffffffffffffff;
    v30 = v26 + (uint64_t)g_14a99c080;
    *(uint64_u *)v30 = 0xffffffffffffffff;
    *(uint64_u *)((void *)v30 + 8) = 0xffffffffffffffff;
    v31 = v26 + (uint64_t)g_14a99c098;
    *(uint128_u *)v31 = 0;
    v32 = v26 + (uint64_t)g_14a99c0a8;
    *(uint32_u *)v32 = 0xffff;
    if ((uint32_t)v25 != v21) {
        v33 = (void *)local_80;
        VCALL(v33, 15)(v33, local_78, &g_14a98d8e0);
        v34 = (struct s_145302dc0_1 *)local_80;
        *(uint128_u *)(g_14a99c070 + v26) = *(uint128_u *)local_78;
        sub_145302dc0(v27, v34);
        sub_145302dc0((void *)&g_14a99c068 + v26, a3);
        *(uint128_t *)v28 = *(uint128_t *)a6;
        *(uint64_u *)v30 = v4 | (uint32_t)v3;
        *(uint64_u *)(g_14a99c088 + v26) = v15 | (uint32_t)v14;
        *(uint64_u *)v29 = a1->f0x6c_64;
        v35 = a5;
        *(uint32_u *)v31 = v20;
        *(uint32_u *)(g_14a99c09c + v26) = v19;
        *(uint8_t *)(g_14a99c0aa + v26) = a4;
        *(uint8_t *)(g_14a99c0ab + v26) = v35;
        *(uint32_u *)(g_14a99c0a4 + v26) = local_84;
        v36 = a9;
        *(uint16_u *)v32 = v36;
        return 1;
    }
    return 0;
}

void sub_1420db990(struct s_1408db650_0 *a1, struct s_1408db650_1 *a2)
{
    struct s_1420db990_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1420db990_32 *)sub_144e7de50(a2, 0xffffffff);
        if (v1 != NULL) {
            if ((uint32_t)sub_144e66270(v1->f0xf4_32) != 0) {
                sub_1408db650(a1, a2); return;
            }
        }
    }
    return;
}

void sub_1420db9e0(struct s_1420db9e0_0 *a1, struct s_1420db9e0_1 *a2, uint32_t a3)
{
    uint128_t xmm4;
    void *v1, *v16;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v9, v10, v15, v19, v20, v22, v24, v25;
    uint128_t v7, v13;
    int32_t v8;
    v256_t v11, v12, v14, v17, v18, v21, v23, v26, v27;

    v1 = (void *)sub_140b7d930(a3);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 4) == 0) {
        if ((uint8_t)sub_1450e1330(v1, 85) == 0) {
            return;
        }
        v2 = *(uint32_u *)&g_14a99c044;
        if (v2 == 0) {
            return;
        }
        v3 = 0;
        do {
            if (*(uint8_t *)(g_14a99c0aa + v3) != 1) goto continue_b36;
            if (a1->f0x0_32 != *(uint32_u *)(g_14a99c070 + v3)) goto continue_b36;
            if (a1->f0x4_32 != *(uint32_u *)(g_14a99c074 + v3)) goto continue_b36;
            if (a1->f0x8_32 != *(uint32_u *)(g_14a99c078 + v3)) goto continue_b36;
            if (a1->f0xc_32 != *(uint32_u *)(g_14a99c07c + v3)) goto continue_b36;
            v4 = v3 + (uint64_t)g_14a99c090;
            v5 = (uint32_t)sub_144e66270(*(uint32_u *)v4);
            if (v5 != 0xe38fcf16 && v5 != 0) {
                *(uint64_u *)(g_14a99c080 + v3) = *(uint64_u *)v4;
            }
        continue_b36:
            v3 = v3 + 96;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 6) != v3);
    } else {
        if (a2 == NULL) {
            return;
        }
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_14a99c044;
        if (v6 == 0) {
            return;
        }
        v7 = v_eq32x4(xmm4, xmm4);
        v8 = f32_to_i32_trunc(*(float_u *)(g_149d174c0 + ((uint64_t)*(uint8_t *)&g_149d174cc << 2)));
        v9 = (uint64_t)v6 * 96 - 96;
        v10 = (v9 / 96 + 8) & 0xfffffffffffffff8;
        v11 = zext256_64(mulhi_u64(v9, 0xaaaaaaaaaaaaaaab));
        v12 = v_lshr64x4(v_shuffle64x4(v11, v11, 0, 0, 0, 0), 6);
        v13 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
        v14 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = (void *)&g_14a99c340;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(v16 - 672) = v8;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 - 576) = v8;
            }
            v21 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v7);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(v16 - 480) = v8;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 - 384) = v8;
            }
            v23 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v7);
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)(v16 - 288) = v8;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)(v16 - 192) = v8;
            }
            v26 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v27 = concat256_128(v_truncsats32to16x8(v26), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                *(uint32_u *)(v16 - 96) = v8;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                *(uint32_u *)v16 = v8;
            }
            v15 = v15 + 8;
            v16 = v16 + 768;
        } while (v10 != v15);
    }
    return;
}
