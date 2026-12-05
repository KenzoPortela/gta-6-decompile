#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130f000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140435530.h"
#include "unsorted/14108dd20.h"
#include "unsorted/1415804e0.h"
#include "unsorted/141ddad40.h"
#include "unsorted/142307a10.h"
#include "unsorted/14257fc70.h"
#include "unsorted/142a75d80.h"
#include "unsorted/142b08d30.h"
#include "unsorted/144d9a260.h"

void sub_14130f000(struct s_14130f000_0 *a1)
{
    void *v1;

    if (a1->f0x1_8 != 1) {
        v1 = (void *)a1->f0x20_64;
        a1->f0x1_8 = (uint8_t)VCALL(v1, 4)(v1);
        return;
    }
    sub_14130f030(a1); return;
}

void sub_14130f030(struct s_14130f030_0 *a1)
{
    uint64_t rbx;
    uint64_t r9;
    int32_t v1, v37, v38;
    void *v2, *v19, *v21, *v23, *v35, *v39;
    uint64_t v3, v16, v17, v18, v31, v36;
    struct s_14130f030_32 *v4;
    struct s_14130f030_0 *v5;
    struct s_14130f030_33 *v6;
    uint16_t v7, v9, v15;
    struct s_14130f030_36 *v8, *v10;
    struct s_14130f030_34 *v11;
    uint8_t v12, v13, v27, v28, v29, v30;
    float v14;
    uint32_t v20, v22, v24, v25, v26, v32, v33, v34;
    int64_t v40;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_b4[20];
    uint32_t local_9c;
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x128_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x120_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = a1;
    do {
        v6 = (struct s_14130f030_33 *)v4->f0x8_64;
        if (v6->f0xd8_8 != 1) {
            if (v6->f0xdc_8 == 0) {
                v7 = v6->f0xb0_16;
                if (v7 != 0) {
                    v8 = (struct s_14130f030_36 *)v6->f0xa8_64;
                    v9 = v7;
                    v10 = v8;
                    do {
                        if (v8->f0x4_8 != 3) {
                            v8 = (void *)v8 + 8;
                        } else {
                            sub_14130f670(v5, v6, v4->f0x0_32, v8->f0x0_32, 3, v8->f0x5_8, local_c8, local_98);
                            sub_142308980((void *)v6 + 168, v8);
                            v9 = v6->f0xb0_16;
                            v10 = (struct s_14130f030_36 *)v6->f0xa8_64;
                            r9 = __clobbered_r9;
                        }
                    } while ((uint64_t)v8 != (uint64_t)v10 + ((uint64_t)v9 << 3));
                    rbx = (uint64_t)&v6->f0xa8_64;
                }
            }
        } else {
            if (v6->f0xd9_8 == 0) {
                v11 = (void *)v6 + 80;
                v12 = 0;
            } else {
                v13 = v6->f0xdf_8;
                v11 = (void *)v6 + 80;
                if (v6->f0xda_8 != 1) {
                    v12 = 0;
                } else if (v6->f0xdc_8 != 0) {
                    v12 = 0;
                } else {
                    v12 = 1;
                    if (v6->f0xde_8 == 0) {
                        v14 = 0.25f * *(float_u *)(v6->f0x0_64 + 28);
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v6 + (((uint32_t)v13 ^ 1) << 4) + 64) - a1->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v14)) {
                            v12 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((v13 == 0 ? (uint64_t)v11 : (uint64_t)v6 + 64) + 4) - v5->f0x14_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v14;
                        }
                    }
                }
            }
            if (v6->f0xdc_8 == 0) {
                v15 = v6->f0xb0_16;
                if (v15 != 0) {
                    v16 = v6->f0xa8_64;
                    *(ptr_u *)&local_b4[4] = v5;
                    *(uint64_u *)&local_b4[12] = v16;
                    v17 = 0;
                    do {
                        v18 = *(uint64_u *)&local_b4[12] + v17;
                        sub_14130f670(*(uint64_u *)&local_b4[4], v6, v4->f0x0_32, *(uint32_u *)v18, *(uint8_t *)(v18 + 4), *(uint8_t *)(v18 + 5), local_c8, local_98);
                        v17 = v17 + 8;
                    } while ((uint32_t)v15 << 3 != v17);
                    v5 = *(ptr_u *)&local_b4[4];
                    v6->f0xb0_16 = 0;
                    r9 = __clobbered_r9;
                }
            }
            if (v12 != 0) {
                v19 = (void *)v5->f0x20_64;
                local_70 = v5->f0x10_64;
                VCALL(v19, 8)(v19, local_b4, &local_70);
                v20 = *(uint32_u *)local_b4;
                if (v20 == 0) {
                    r9 = v20;
                    v12 = (uint8_t)(uint64_t)local_b4;
                } else {
                    *(uint128_t *)v11 = *(uint128_t *)&a1->f0x10_32;
                    if (v20 != v6->f0x64_32) {
                        sub_14130f670(v5, v6, v4->f0x0_32, v20, 1, 1, local_c8, local_98);
                        v21 = (void *)v5->f0x20_64;
                        local_78 = v5->f0x10_64;
                        VCALL(v21, 7)(v21, &local_9c, &local_78);
                        v22 = local_9c;
                        if (v22 != v6->f0x68_32) {
                            v6->f0x68_32 = v22;
                        }
                        v23 = (void *)v5->f0x20_64;
                        local_80 = v5->f0x10_64;
                        VCALL(v23, 6)(v23, &local_b8, &local_80);
                        v24 = local_b8;
                        if (v24 == 0) {
                            r9 = v24;
                        } else if (v24 == v6->f0x6c_32) {
                            r9 = v24;
                        } else {
                            sub_14130f670(v5, v6, v4->f0x0_32, v24, 1, 2, local_c8, local_98);
                            v6->f0x6c_32 = local_b8;
                            r9 = __clobbered_r9;
                        }
                        v6->f0x64_32 = *(uint32_u *)local_b4;
                        v12 = (uint8_t)(uint64_t)&local_b8;
                    } else {
                        r9 = v20;
                        v12 = (uint8_t)(uint64_t)local_b4;
                    }
                }
            }
            v25 = v5->f0x5c_32;
            if (v25 != 0) {
                if ((int32_t)(*(uint32_u *)&g_14ab73138 - v25) < 250) {
                    rbx = v12;
                } else if (v5->f0x60_8 != 1) {
                    v5->f0x5c_32 = 0;
                    rbx = v12;
                } else {
                    v5->f0x60_8 = 0;
                    v6->f0x70_32 = 0;
                    v5->f0x58_32 = 0;
                    v5->f0x5c_32 = 0;
                    rbx = v12;
                }
            } else {
                v26 = v6->f0x70_32;
                v27 = v5->f0x69_8;
                v28 = v26 != v6->f0x74_32;
                v29 = v26 != 0;
                if ((v28 & (v5->f0x60_8 != 1)) != 0) {
                    r9 = (r9 & 0xffffffffffffff00) | v29;
                } else {
                    v30 = v29 & v27;
                    r9 = (r9 & 0xffffffffffffff00) | v30;
                    if (v30 == 0) {
                        rbx = v12;
                        goto L_b19;
                    }
                }
                if (((v27 == 0) | v28) != 1) {
                    *(uint128_t *)local_c8 = 0;
                    if (v26 == 0) {
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    v31 = v26;
                } else {
                    v32 = *(uint32_u *)&g_14ab73138;
                    v5->f0x5c_32 = v32 + (v32 == 0);
                    v33 = v5->f0x58_32;
                    v5->f0x60_8 = v33 != 0;
                    v34 = v6->f0x74_32;
                    if (v34 == 0) {
                        v6->f0x70_32 = 0;
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    *(uint128_t *)local_c8 = 0;
                    if (v33 != 0) {
                        v5->f0x69_8 = 0;
                        rbx = v12;
                        goto L_b19;
                    }
                    v31 = v34;
                }
                v35 = (void *)v5->f0x20_64;
                if ((uint8_t)VCALL(v35, 14)(v35, v31, local_c8, r9)   != 0) {
                    sub_142a75d80(v5, local_c8);
                    v6->f0x70_32 = v6->f0x74_32;
                }
                v36 = *(uint64_u *)&local_c8[8];
                v5->f0x69_8 = 0;
                *(uint32_u *)&local_c8[4] = 0;
                if (v36 == 0) {
                    r9 = __clobbered_r9;
                    rbx = v12;
                } else {
                    sub_144d9c130(v36);
                    r9 = __clobbered_r9;
                    rbx = v12;
                }
            }
        }
    L_b19:
        v4 = (struct s_14130f030_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v37 = v5->f0x128_32;
        v38 = v3 + 1;
        if (v38 >= v37) continue;
        v39 = (void *)v5->f0x120_64;
        v40 = (int64_t)v38 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v39 + (v40 << 3) - 8);
            if (v4 != NULL) break;
            if (v40 < v37) {
                v40 = v40 + 1;
            } else {
                break;
            }
        }
        v3 = v40 - 1;
    } while (v4 != NULL);
    return;
}

int8_t sub_14130f520(uint32_t a1, uint32_t a2)
{
    struct s_14130f520_32 *v1;
    uint8_t v2;
    struct s_14130f520_33 *v3;
    uint16_t v4;
    uint32_t v5, v10, v11, v12, v15, v16, v17, v19, v21;
    void *v6, *v7, *v9, *v13;
    uint128_t v8, v14;
    uint64_t v18;
    struct s_14130f520_34 *v20;

    if ((uint8_t)sub_142b08d30(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_14130f520_32 *)sub_141580b20(a1, a2);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14130f520_33 *)v1->f0x148_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x8_16;
    if (v4 == 0) {
        return v2;
    }
    v5 = *(uint32_u *)&g_14ab5d198;
    if (v5 == 0) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    v7 = *(ptr_u *)&g_14ab5d1a0;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = v6;
    do {
        v10 = *(uint32_u *)(v9 + 260);
        v11 = a1 >> 7;
        for (;;) {
            v12 = v11 & (v5 - 1);
            v13 = v7 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    v18 = (uint64_t)v13 + 16 + (v17 << 4);
                    if (*(uint32_u *)v18 != a1 || *(uint32_u *)(v18 + 4) != v10) goto continue_14130f5f6;
                    v19 = (v12 << 4) | v17;
                    if (v19 == -1) goto break_14130f643;
                    v20 = *(ptr_u *)(v7 + (uint64_t)(v19 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    if (v20 == NULL || v20->f0x14_8 == 0) goto break_14130f643;
                    return 0;
                continue_14130f5f6:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    break_14130f643:
        v9 = v9 + 320;
    } while ((uint64_t)v9 != ((uint32_t)((uint64_t)v4 * 5) << 6) + (uint64_t)v6);
    return v2;
}

int8_t sub_14130f670(struct s_14130f670_0 *a1, struct s_14130f670_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v35, v43, v44, v47;
    void *v6, *v10, *v23, *v24, *v30, *v37, *v38, *v39, *v40, *v41, *v45, *v48, *v50;
    uint128_t v7, v11;
    uint16_t v19, v32;
    uint64_t v20, v21, v22, v25, v28, v29, v36, v42, v49, v52, v53, v54, v55, v58, v59, v60, v61;
    uint8_t v26, v33, v34, v56;
    int32_t v27;
    struct s_14130f670_32 *v31;
    bool v46;
    struct s_14130f670_33 *v51;
    struct s_14130f670_34 *v57;
    uint8_t local_b8[16];
    uint32_t local_9c;
    uint8_t local_98[32];
    uint64_t local_78;
    uint8_t local_70[41];

    local_9c = a4;
    v1 = a2->f0x88_32;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a2->f0x90_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v6 + (uint64_t)v9 * 1040;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 6)) != a4) goto continue_14130f71c;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v2 = v1 << 4;
                        goto L_b15;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v2 = v15;
                        goto L_b15;
                    }
                    v2 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v2 >> 4) * 1040 + (v2 & 0xf)))) goto L_b15;
                        v17 = v2 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            goto L_b15;
                        }
                        v2 = v17;
                    }
                continue_14130f71c:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1 << 4;
    }
L_b15:
    v19 = a2->f0xa0_16;
    v20 = (uint64_t)(v2 >> 4) * 1040 + ((v2 & 0xf) << 6) + 16;
    v21 = (uint64_t)(v1 & 0xfffffff) * 1040 + 16;
    if (v19 == 0) {
        v22 = v19;
    } else {
        v23 = (void *)a2->f0x98_64;
        v24 = v23;
        v25 = (uint64_t)v19 * 56;
        for (;;) {
            if (*(uint32_u *)v24 != a4) goto continue_14130f7ca;
            v26 = 1;
            if (v20 != v21) {
                return v26;
            }
            v27 = (uint32_t)(((uint64_t)v24 - (uint64_t)v23) >> 3) * 0xb6db6db7;
            if (v27 > -1) {
                return v26;
            }
            if (v27 == -1) goto L_14130f7df;
            return 0;
        continue_14130f7ca:
            v22 = v25 - 56;
            if (v25 != 56) {
                v24 = v24 + 56;
                v25 = v22;
            } else {
                break;
            }
        }
    }
    if (v20 != v21) {
        return 1;
    }
L_14130f7df:
    v28 = a7;
    v29 = a8;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_b8 = 0;
    v30 = (void *)a1->f0x20_64;
    v31 = (struct s_14130f670_32 *)VCALL(v30, 12)(v30, a4, &local_78, v28, v29, local_98, local_b8);
    if ((uint8_t)(uint64_t)v31 != 0) {
        v32 = a2->f0xa0_16;
        v33 = a6;
        v34 = a5;
        v35 = (r12 & 0xffffffffffffff00) | v34;
        *(ptr_u *)&local_98[24] = a1;
        if (v32 != a2->f0xa2_16) {
            v36 = v32;
        } else {
            sub_141ddad40((void *)a2 + 152, (uint64_t)v32 + 16, v32);
            v36 = a2->f0xa0_16;
        }
        v37 = (void *)a2->f0x98_64;
        a2->f0xa0_16 = v36 + 1;
        v38 = v37 + (uint64_t)(uint16_t)v36 * 56;
        *(uint32_u *)v38 = a4;
        *(uint8_t *)(v38 + 4) = v33;
        *(uint8_t *)(v38 + 10) = v34;
        *(uint64_u *)(v38 + 12) = local_78;
        sub_14257fc70(v38 + 24, local_98);
        v39 = v38 + 40;
        if ((void *)local_b8 != v39) {
            v40 = v38 + 44;
            *(uint32_u *)v40 = 0;
            v41 = v38 + 48;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint64_u *)v41 = 0;
            *(uint32_u *)v39 = 0;
            v43 = *(uint32_u *)&local_b8[4];
            v44 = *(uint32_u *)local_b8;
            if (((v44 != 0) | (v43 == 0)) != 1) {
                *(ptr_u *)&local_98[16] = v39;
                v45 = (void *)sub_144d9c140(4, (uint64_t)v43 << 3);
                *(ptr_u *)v41 = v45;
                v46 = v45 == NULL;
                if (v46) {
                    __trap("bp");
                }
                *(uint32_u *)*(uint64_u *)&local_98[16] = v43;
                v47 = *(uint32_u *)&local_b8[4];
                if (v47 != 0) {
                    v48 = *(ptr_u *)&local_b8[8];
                    v49 = 0;
                    do {
                        v50 = v45 + v49;
                        if (v50 != NULL) {
                            *(uint64_u *)v50 = *(uint64_u *)(v48 + v49);
                        }
                        v49 = v49 + 8;
                    } while ((uint64_t)v47 << 3 != v49);
                }
                *(uint32_u *)v39 = *(uint32_u *)local_b8;
                *(uint32_u *)local_b8 = 0;
                *(uint32_u *)v40 = v47;
                *(uint32_u *)&local_b8[4] = 0;
                if (!v46) {
                    sub_144d9c130(v45);
                }
            } else {
                *(uint32_u *)v39 = v44;
                *(uint32_u *)v40 = v43;
                *(uint32_u *)&local_b8[4] = 0;
            }
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v41 = *(uint64_u *)&local_b8[8];
            *(uint64_u *)&local_b8[8] = 0;
            *(uint32_u *)local_b8 = 0;
        }
        v51 = *(ptr_u *)&local_98[24];
        a2->f0x60_32 = a4;
        v31 = (struct s_14130f670_32 *)v51->f0x138_64;
        *(ptr_u *)&local_70[8] = v31;
        *(ptr_u *)&local_70[16] = (void *)v51 + 312;
        *(uint64_u *)&local_70[24] = 0;
        *(ptr_u *)&local_70[32] = (void *)v51 + 312;
        *(uint8_t *)&local_70[40] = 255;
        v52 = v51->f0x150_64;
        *(uint64_u *)local_70 = v52;
        v51->f0x150_64 = (uint64_t)local_70;
        if (v31 != NULL) {
            v53 = a8;
            do {
                v54 = v31->f0x0_64;
                v55 = v31->f0x8_64;
                if (v54 == 0) {
                    ((fn_t)v55)(&local_9c, a3, v35, (uint32_t)((rbp & 0xffffffffffffff00) | v33), v28, v53);
                } else {
                    ((fn_t)v55)(v54, &local_9c, a3, v35, v33, v28, v53);
                }
                v56 = *(uint8_t *)&local_70[40];
                if ((v56 & 1) == 0) {
                    *(uint8_t *)&local_70[40] = v56 | 1;
                    v31 = *(ptr_u *)&local_70[8];
                } else {
                    v57 = *(ptr_u *)&local_70[8];
                    if (v57 == NULL) {
                        v58 = *(uint64_u *)&local_70[16];
                        if (((((uint8_t)v58 & 1) == 0) | (v58 < 2)) != 0) {
                            v31 = NULL;
                            continue;
                        }
                        v59 = v58 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_70[16] = v59;
                        v31 = *(ptr_u *)v59;
                    } else {
                        v31 = (struct s_14130f670_32 *)v57->f0x10_64;
                    }
                    *(ptr_u *)&local_70[8] = v31;
                }
            } while ((uint64_t)v31 != *(uint64_u *)&local_70[24]);
            v31 = (struct s_14130f670_32 *)v51->f0x150_64;
            v52 = v31->f0x0_64;
        }
        v51->f0x150_64 = v52;
    }
    *(uint32_u *)&local_b8[4] = 0;
    v60 = *(uint64_u *)&local_b8[8];
    if (v60 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v60,   &v31);
    }
    *(uint32_u *)&local_98[4] = 0;
    v61 = *(uint64_u *)&local_98[8];
    if (v61 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61,   &v31);
    }
    return 1;
}
