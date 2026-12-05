#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141994630.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140164330.h"
#include "unsorted/14168b920.h"
#include "unsorted/141995140.h"
#include "unsorted/143010800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f1680.h"
#include "unsorted/1457f1690.h"
#include "unsorted/1457f16c0.h"
#include "unsorted/1457f1700.h"
#include "unsorted/1457f1750.h"
#include "unsorted/1457f1790.h"
#include "unsorted/1457f1810.h"
#include "unsorted/1457f1fd0.h"

uint64_t class_1463b72c0::vf1(struct s_141994630_1 *a2)
{
    uint32_t v1, v7, v8, v10, v12, v15, v41;
    void *v2, *v4, *v17, *v18, *v19, *v22, *v27, *v29, *v30, *v37, *v39;
    uint64_t v3, v9, v11, v14, v16, v25, v26, v28, v35, v36, v38, v40;
    struct s_141994630_32 *v5;
    struct s_141994630_33 *v6;
    uint8_t v13;
    uint16_t v20, v21, v23, v24, v31, v32, v33, v34;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    sub_1457f18a0(((char *)((void *)this)) + 24, ((struct s_1411ae720_1 *)(((char *)((void *)a2)) + 24)));
    sub_1457f1fd0(((char *)((void *)this)) + 72, ((struct s_1457f1fd0_1 *)(((char *)((void *)a2)) + 72)));
    sub_1457f1b60(((char *)((void *)this)) + 816, ((struct s_1457f1b60_1 *)(((char *)((void *)a2)) + 816)));
    sub_1457f19e0(((char *)((void *)this)) + 912, ((struct s_1457f19e0_1 *)(((char *)((void *)a2)) + 912)));
    sub_1457f1690(((char *)((void *)this)) + 984, ((struct s_140005030_32 *)(((char *)((void *)a2)) + 984)));
    sub_1457f1940(((char *)((void *)this)) + 992, ((struct s_1411ae720_1 *)(((char *)((void *)a2)) + 992)));
    sub_1457f16c0(((char *)((void *)this)) + 1040, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 1040)));
    sub_1457f16c0(((char *)((void *)this)) + 1052, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 1052)));
    sub_1457f1aa0(((char *)((void *)this)) + 1064, ((struct s_14230b9f0_0 *)(((char *)((void *)a2)) + 1064)));
    sub_1457f1680(((char *)((void *)this)) + 1096, a2->f0x448_32);
    sub_141994c50(((struct s_140123730_33 *)(((char *)((void *)this)) + 1104)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 1104)));
    sub_1457f1790(((struct s_140123730_33 *)(((char *)((void *)this)) + 1120)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 1120)));
    sub_1457f1690(((char *)((void *)this)) + 1136, ((struct s_140005030_32 *)(((char *)((void *)a2)) + 1136)));
    sub_1457f1750(((char *)((void *)this)) + 1144, ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 1144)));
    sub_1457f1680(((char *)((void *)this)) + 1160, a2->f0x488_32);
    sub_1457f1700(((char *)((void *)this)) + 1164, ((struct s_14010ff10_33 *)(((char *)((void *)a2)) + 1164)));
    sub_1457f1700(((char *)((void *)this)) + 1184, ((struct s_14010ff10_33 *)(((char *)((void *)a2)) + 1184)));
    sub_1457f1810(((char *)((void *)this)) + 1208, ((struct s_1457f1810_1 *)(((char *)((void *)a2)) + 1208)));
    v1 = a2->f0x4e8_32;
    v2 = (void *)a2->f0x4f0_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_1419947bf;
            v4 = ((char *)(v4)) + 48;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_141994630_32 *)(((char *)((void *)this)) + 1256));
        local_60 = (uint64_t)v2;
        local_68 = (uint64_t)v5;
        v6 = ((struct s_141994630_33 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 48));
        do {
            v7 = v5->f0x0_32;
            if (v7 != 0) {
                v8 = v6->f0x0_32;
                if (v8 != 0) {
                    v9 = this->f0x4f0_64;
                    v10 = v7 - 1;
                    v11 = v8 & v10;
                    v12 = *(uint32_u *)(v9 + v11 * 48);
                    v13 = v12 != 0;
                    if (v12 != 0 && v12 != v8) {
                        do {
                            v11 = ((uint32_t)((v11 * 48 + (v9 + 48) - v9) >> 4) * 0xaaaaaaab) & v10;
                            v14 = v11 * 48;
                            v15 = *(uint32_u *)(v9 + v14);
                            v13 = v15 != 0;
                        } while (v15 != 0 && v15 != v8);
                    }
                    if (v13 != 0) {
                        sub_143010800(((struct s_143010800_0 *)(v9 + v11 * 48 + 8)), ((struct s_141a87d70_1 *)(((char *)((void *)v6)) + 8)));
                        goto L_b37;
                    }
                }
            }
            sub_141994cd0(v5, ((struct s_141994cd0_1 *)(local_58)), v6);
            v16 = *(uint32_u *)&local_58[12];
            v17 = *(ptr_u *)local_58;
            if (*(uint8_t *)&local_58[16] == 1) {
                sub_14168b920(((struct s_14122a920_1 *)(((char *)(v17)) + v16 * 48 + 8)));
            }
            v18 = ((char *)(v17)) + v16 * 48;
            *(uint32_u *)(((char *)(v18)) + 8) = v6->f0x8_32;
            if (v18 != v6) {
                v19 = ((char *)(v18)) + 24;
                v20 = *(uint16_u *)v19;
                v21 = v6->f0x18_16;
                v22 = ((char *)(v18)) + 16;
                if (v20 == v21 || *(uint16_u *)(((char *)(v18)) + 26) == 0) {
                    v23 = v20;
                    v24 = v21;
                } else {
                    v25 = *(uint64_u *)v22;
                    if (v25 == 0) {
                        v23 = v20;
                        v24 = v21;
                    } else {
                        sub_144d9c130(v25);
                        v23 = *(uint16_u *)v19;
                        v24 = v6->f0x18_16;
                    }
                }
                if (v23 == v24) {
                    v26 = *(uint64_u *)v22;
                } else {
                    *(uint16_u *)v19 = v24;
                    *(uint16_u *)(((char *)(v18)) + 26) = v24;
                    if (v24 == 0) {
                        *(uint64_u *)v22 = 0;
                        goto L_b27;
                    }
                    v26 = sub_144d9c140(4, (uint32_t)v24 << 2);
                    *(uint64_u *)v22 = v26;
                    v24 = *(uint16_u *)v19;
                }
                if (v24 != 0) {
                    v27 = (void *)v6->f0x10_64;
                    v28 = 0;
                    do {
                        *(uint32_u *)(v26 + v28) = *(uint32_u *)(((char *)(v27)) + v28);
                        v28 = v28 + 4;
                    } while ((uint32_t)v24 << 2 != v28);
                }
            }
        L_b27:
            v29 = ((char *)(v18)) + 32;
            if ((void *)v29 != &v6->f0x20_64) {
                v30 = ((char *)(v18)) + 40;
                v31 = *(uint16_u *)v30;
                v32 = v6->f0x28_16;
                if (v31 == v32 || *(uint16_u *)(((char *)(v18)) + 42) == 0) {
                    v33 = v31;
                    v34 = v32;
                } else {
                    v35 = *(uint64_u *)v29;
                    if (v35 == 0) {
                        v33 = v31;
                        v34 = v32;
                    } else {
                        sub_144d9c130(v35);
                        v33 = *(uint16_u *)v30;
                        v34 = v6->f0x28_16;
                    }
                }
                if (v33 == v34) {
                    v36 = *(uint64_u *)v29;
                } else {
                    *(uint16_u *)v30 = v34;
                    *(uint16_u *)(((char *)(v18)) + 42) = v34;
                    if (v34 == 0) {
                        *(uint64_u *)v29 = 0;
                        goto L_b37;
                    }
                    v36 = sub_144d9c140(4, (uint32_t)v34 << 2);
                    *(uint64_u *)v29 = v36;
                    v34 = *(uint16_u *)v30;
                }
                if (v34 != 0) {
                    v37 = (void *)v6->f0x20_64;
                    v38 = 0;
                    do {
                        *(uint32_u *)(v36 + v38) = *(uint32_u *)(((char *)(v37)) + v38);
                        v38 = v38 + 4;
                    } while ((uint32_t)v34 << 2 != v38);
                }
            }
        L_b37:
            v39 = (void *)local_60;
            v5 = (struct s_141994630_32 *)local_68;
            if ((uint32_t)v3 == v1) {
                v40 = v1;
                v41 = v1;
                goto continue_b42;
            }
            v41 = (uint32_t)v3 + 1;
            for (;;) {
                if (v41 >= v1) {
                    if (v41 == v1) {
                        v40 = v1;
                        v41 = v1;
                        break;
                    }
                } else {
                    v40 = v41;
                    if (*(uint32_u *)(((char *)(v39)) + v40 * 48) != 0) break;
                }
                v41 = v41 + 1;
            }
        continue_b42:
            v6 = ((struct s_141994630_33 *)(((char *)(v39)) + v40 * 48));
            v3 = v41;
        } while ((uint64_t)v6 != (uint64_t)a2->f0x4e8_32 * 48 + a2->f0x4f0_64);
    }
L_1419947bf:
    sub_141994c40(((char *)((void *)this)) + 1272, a2->f0x4f8_32);
    sub_141994c40(((char *)((void *)this)) + 1276, a2->f0x4fc_32);
    sub_141994c40(((char *)((void *)this)) + 1280, a2->f0x500_32);
    sub_141994c40(((char *)((void *)this)) + 1284, a2->f0x504_32);
    sub_141994c40(((char *)((void *)this)) + 1288, a2->f0x508_32);
    sub_141994c40(((char *)((void *)this)) + 1292, a2->f0x50c_32);
    sub_141994c40(((char *)((void *)this)) + 1312, a2->f0x520_32);
    sub_141994c40(((char *)((void *)this)) + 1316, a2->f0x524_32);
    sub_141994c40(((char *)((void *)this)) + 1320, a2->f0x528_32);
    sub_141994c40(((char *)((void *)this)) + 1296, a2->f0x510_32);
    sub_141994c40(((char *)((void *)this)) + 1300, a2->f0x514_32);
    sub_141994c40(((char *)((void *)this)) + 1304, a2->f0x518_32);
    sub_141994c40(((char *)((void *)this)) + 1308, a2->f0x51c_32);
    sub_141995140(((char *)((void *)this)) + 1324, a2->f0x52c_32);
    sub_141995140(((char *)((void *)this)) + 1328, a2->f0x530_32);
    sub_141995140(((char *)((void *)this)) + 1332, a2->f0x534_32);
    sub_141995140(((char *)((void *)this)) + 1336, a2->f0x538_32);
    sub_141995140(((char *)((void *)this)) + 1340, a2->f0x53c_32);
    sub_141995140(((char *)((void *)this)) + 1344, a2->f0x540_32);
    sub_141995140(((char *)((void *)this)) + 1348, a2->f0x544_32);
    sub_141995140(((char *)((void *)this)) + 1352, a2->f0x548_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141995140)(((char *)((void *)this)) + 1356, a2->f0x54c_32)));
}

void sub_141994c40(void *a1, uint32_t a2)
{
    if (a2 != -1000) {
        *(uint32_u *)a1 = a2;
    }
    return;
}

void sub_141994c50(struct s_141994c50_0 *a1, struct s_141994c50_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4, *v6;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        if (v3 == a1->f0xa_16) {
            sub_1457f1c80(a1, (uint64_t)v3 + 16, v3);
            v5 = a1->f0x8_16;
        } else {
            v5 = v3;
        }
        v6 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v5 + 1;
        v7 = v2 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = *(uint64_u *)(((char *)(v4)) + (v2 << 3));
        v2 = v7;
    } while (v1 != v2);
    return;
}

void sub_141994cc0(void *a1, uint64_t a2)
{
    if (a2 != 0) {
        *(uint64_u *)a1 = a2;
    }
    return;
}

void sub_141994cd0(struct s_141994cd0_0 *a1, struct s_141994cd0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v22, v29;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v38, v40;
    struct s_141994cd0_32 *v3, *v19, *v37, *v39;
    uint64_t v6, v24, v27, v28, v31, v33, v34, v41, v43;
    void *v7;
    uint8_t v12;
    v256_t v20, v21, v23, v25, v26, v30, v32, v35, v36;
    struct s_141994cd0_33 *v42;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_141994cd0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = ((char *)((void *)v3)) + v6 * 48;
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 48) >> 4) * 0xaaaaaaab) & v5;
                    v7 = ((char *)((void *)v3)) + v6 * 48;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b43;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_141994cd0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4) * 0xaaaaaaab;
                if (v13 == v14) {
                    v15 = v14;
                    v6 = v14;
                    break;
                }
                v6 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 48) != 0) {
                        v15 = v13;
                        goto break_b47;
                    }
                    v16 = (uint32_t)v6 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v6 = v15;
                        goto break_b47;
                    }
                    v6 = v16;
                }
            }
            for (;;) {
            L_b43:
                if (v2 == (uint32_t)v6) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 48) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b47;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v15 = v2;
            v12 = 0;
            v6 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_141994cd0_32 *)sub_144d9c140(8, ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5));
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = zext256_64((uint64_t)v18 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v1);
            if (((uint8_t)v28 & 1) != 0) {
                v19->f0x0_32 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                v19->f0x30_32 = 0;
            }
            v29 = v_truncsats32to16x8(zext256_128(v22));
            v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                v19->f0x60_32 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                v19->f0x90_32 = 0;
            }
            v32 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                v19->f0xc0_32 = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                v19->f0xf0_32 = 0;
            }
            v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v36 = concat256_128(v_truncsats32to16x8(v35), v29);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v19->f0x120_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v19->f0x150_32 = 0;
            }
            v24 = v24 + 8;
            v19 = ((struct s_141994cd0_32 *)(((char *)((void *)v19)) + 384));
        } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
        if (v11 != 0) {
            v37 = v3;
            for (;;) {
                v38 = v37->f0x0_32;
                if (v38 == 0) goto continue_b38;
                v39 = (struct s_141994cd0_32 *)a1->f0x8_64;
                v40 = a1->f0x0_32 - 1;
                v41 = v40 & v38;
                v42 = ((struct s_141994cd0_33 *)(((char *)((void *)v39)) + v41 * 48));
                if (v42->f0x0_32 != 0) {
                    do {
                        v41 = ((uint32_t)((v41 * 48 + (uint64_t)&v39->f0x30_32 - (uint64_t)v39) >> 4) * 0xaaaaaaab) & v40;
                        v42 = ((struct s_141994cd0_33 *)(((char *)((void *)v39)) + v41 * 48));
                    } while (v42->f0x0_32 != 0);
                }
                v42->f0x0_32 = v38;
                v42->f0x8_32 = v37->f0x8_32;
                v42->f0x10_64 = v37->f0x10_64;
                v42->f0x18_32 = v37->f0x18_32;
                v37->f0x10_64 = 0;
                v37->f0x18_32 = 0;
                v42->f0x20_64 = v37->f0x20_64;
                v42->f0x28_32 = v37->f0x28_32;
                v37->f0x20_64 = 0;
                v37->f0x28_32 = 0;
                if (v37->f0x1a_16 != 0) {
                    v43 = v37->f0x10_64;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
                v37->f0x0_32 = 0;
            continue_b38:
                if ((uint64_t)&v37->f0x30_32 != (uint64_t)v11 * 48 + (uint64_t)v3) {
                    v37 = ((struct s_141994cd0_32 *)(((char *)((void *)v37)) + 48));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b47:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v12;
    return;
}
