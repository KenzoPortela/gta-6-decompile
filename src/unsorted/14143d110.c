#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14143d110.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140057970.h"
#include "unsorted/140064f50.h"
#include "unsorted/14030c090.h"
#include "unsorted/1404bf940.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/143345820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145791040.h"

void sub_14143d110(struct s_140c275f0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v10, v15, v20, v25, v38, v43, v45, v48;
    bool v2;
    void *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v21, *v22, *v24, *v27, *v28, *v30, *v39;
    uint32_t v8, v11, v13, v16, v18, v26, v32, v34, v35, v36, v37, v40, v41, v42, v44, v46, v47;
    struct s_14143d110_32 *v23;
    struct s_14143d110_33 *v29;
    struct s_14143d5e0_0 *v31;
    struct s_14143d110_34 *v33;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_14143dd60(a1, local_58);
    v1 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad38);
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, 16);
        *(ptr_u *)v4 = (void *)&g_1498fad30;
        *(uint64_u *)(v4 + 8) = v1;
        v3 = 1;
    }
    v5 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad50);
    if (v5 == 0) {
        v6 = (uint32_t)v3;
        v7 = v4;
    } else {
        v8 = v3 + 1;
        v7 = (void *)sub_144d9c140(8, v8 << 4);
        if (!v2) {
            memcpy(v7, v4, (uint32_t)v3 << 4);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v9 = v7 + ((uint32_t)v3 << 4);
        *(ptr_u *)v9 = (void *)&g_1498fad48;
        *(uint64_u *)(v9 + 8) = v5;
        v6 = v8;
    }
    v10 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad68);
    if (v10 == 0) {
        v11 = v6;
        v12 = v7;
    } else {
        v13 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
        v12 = (void *)sub_144d9c140(8, v13 << 4);
        if ((uint32_t)v6 != 0) {
            memcpy(v12, v7, (uint32_t)v6 << 4);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        v14 = v12 + ((uint32_t)v6 << 4);
        *(ptr_u *)v14 = (void *)&g_1498fad60;
        *(uint64_u *)(v14 + 8) = v10;
        v6 = (uint32_t)(v6 + 1);
        v11 = v13;
    }
    v15 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad80);
    if (v15 != 0) {
        if ((uint32_t)v6 != v11) {
            v16 = v11;
            v17 = v12;
        } else {
            v18 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            v17 = (void *)sub_144d9c140(8, v18 << 4);
            if (v11 != 0) {
                memcpy(v17, v12, v11 << 4);
            }
            if (v12 == NULL) {
                v16 = v18;
            } else {
                sub_144d9c130(v12);
                v16 = v18;
            }
        }
        v19 = v17 + ((uint32_t)v6 << 4);
        *(ptr_u *)v19 = (void *)&g_1498fad78;
        *(uint64_u *)(v19 + 8) = v15;
        v6 = (uint32_t)(v6 + 1);
        v11 = v16;
        v12 = v17;
    }
    v20 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad98);
    if (v20 != 0) {
        if ((uint32_t)v6 != v11) {
            v21 = v12;
        } else {
            v21 = (void *)sub_144d9c140(8, ((v11 > 1 ? v11 >> 1 : 1) + v11) << 4);
            if (v11 != 0) {
                memcpy(v21, v12, v11 << 4);
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
        v22 = v21 + ((uint32_t)v6 << 4);
        *(ptr_u *)v22 = (void *)&g_1498fad90;
        *(uint64_u *)(v22 + 8) = v20;
        v6 = (uint32_t)(v6 + 1);
        v12 = v21;
    }
    v23 = (struct s_14143d110_32 *)sub_144f97130(8208);
    if (v23 != NULL) {
        v24 = (void *)v23 + 16;
        v23->f0x8_64 = (uint64_t)v24;
        v23->f0x0_64 = 512;
        v25 = 0;
        do {
            *(uint32_u *)(v24 + v25) = 0;
            v25 = v25 + 16;
        } while ((uint32_t)v25 != 8192);
    }
    *(ptr_u *)&g_1498fad28 = v23;
    v26 = *(uint32_u *)&local_58[4];
    local_70 = *(uint64_u *)&local_58[8];
    if (v26 != 0) {
        if ((uint32_t)v6 != 0) {
            v27 = (void *)local_70;
            local_68 = (uint64_t)v27 + ((uint64_t)v26 << 3);
            local_60 = (uint64_t)v12;
            v28 = v12;
            do {
                v29 = *(ptr_u *)v27;
                do {
                    if ((v29->f0x6e_8 & 2) != 0) goto L_b37;
                    v30 = v28 + 8;
                    if ((uint8_t)sub_14143d5c0(v29, *(uint64_u *)v30) == 0) goto L_b37;
                    v31 = (struct s_14143d5e0_0 *)sub_144f97130(568);
                    if (v31 != NULL) {
                        sub_14143d660(v31, v29, *(uint64_u *)v30, *(uint64_u *)v28);
                    }
                    sub_14143d5e0(v31);
                    v32 = v29->f0x18_32;
                    v33 = *(ptr_u *)&g_1498fad28;
                    v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                    for (;;) {
                        v36 = v33->f0x0_32;
                        if (v36 == 0) goto continue_b53;
                        v37 = v36 - 1;
                        v38 = v33->f0x8_64;
                        v39 = (void *)(v38 + ((uint64_t)(v37 & ((v35 >> 16) ^ v35)) << 4));
                        v40 = *(uint32_u *)v39;
                        if (v40 == v32) break;
                        v41 = v40;
                        while (v41 != 0) {
                            v39 = (void *)(v38 + ((uint64_t)((uint32_t)(((uint64_t)v39 - v38 + 16) >> 4) & v37) << 4));
                            v42 = *(uint32_u *)v39;
                            if (v42 == v32) goto L_b37;
                            v41 = v42;
                        }
                        if (v33->f0x4_32 == v36 * 75 / 100) goto continue_b53;
                        *(uint32_u *)v39 = v32;
                        v33->f0x4_32 = v33->f0x4_32 + 1;
                        v43 = v33->f0x8_64;
                        v44 = v33->f0x0_32;
                        v45 = (uint64_t)v39 - v43;
                        v46 = v45 >> 4;
                        if (v44 != (uint32_t)(v45 >> 4)) {
                            for (;;) {
                                if (*(uint32_u *)(v43 + ((uint64_t)v46 << 4)) != 0) break;
                                v47 = v46 + 1;
                                if (v44 == v47) {
                                    v46 = v44;
                                    break;
                                }
                                v46 = v47;
                            }
                        }
                        *(ptr_u *)(v43 + ((uint64_t)v46 << 4) + 8) = v31;
                        break;
                    continue_b53:
                        sub_14143de60(v33, v36 << 1);
                    }
                L_b37:
                    v28 = v28 + 16;
                } while ((uint64_t)v28 != ((uint32_t)v6 << 4) + (uint64_t)v12);
                v28 = (void *)local_60;
                v27 = v27 + 8;
            } while ((uint64_t)v27 != local_68);
            v12 = v28;
        }
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    v48 = local_70;
    if (v48 == 0) {
        return;
    }
    sub_144d9c130(v48); return;
}

int8_t sub_14143d5c0(struct s_14143d5c0_0 *a1, void *a2)
{
    bool v1;

    do {
        v1 = a1 == a2;
        if (v1) break;
        a1 = (struct s_14143d5c0_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return v1;
}

void sub_14143d5e0(struct s_14143d5e0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8;
    uint64_t v3, v5;
    uint8_t v7, v9;

    v1 = *(uint32_u *)&g_147bdd7b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 24);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_147bdd7b8;
    v4 = v1 - 1;
    v5 = v4 & v2;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != 0;
    if (v6 != 0 && v6 != v2) {
        do {
            v5 = (uint32_t)((v3 + 8 + (v5 << 3) - v3) >> 3) & v4;
            v8 = *(uint32_u *)(v3 + (v5 << 3));
            v9 = v8 != 0;
            v7 = v9;
        } while ((v9 & (v8 != v2)) != 0);
    }
    if (v7 != 0) {
        a1->f0x24_8 = *(uint8_t *)(v3 + (v5 << 3) + 4);
    }
    return;
}

struct s_14143d660_0 *sub_14143d660(struct s_14143d660_0 *a1, struct s_14143d660_1 *a2, uint64_t a3, struct s_14143d660_3 *a4)
{
    uint64_t v1, v11, v13, v17, v19;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v15, v16, v18, v20, v21, v23;
    struct s_14143d660_32 *v3;
    struct s_14143d900_2 *v5;
    uint8_t v7;
    void *v14, *v22;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    *(uint64_u *)&local_50[8] = a3;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 32;
    a1->f0x30_64 = (uint64_t)&a1->f0x38_32;
    a1->f0x28_64 = 16;
    a1->f0x38_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x138_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x178_32 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x218_32 = 0;
    a1->f0x18_64 = a2->f0x10_64;
    a1->f0x20_32 = a2->f0x18_32;
    if (a4->f0x10_32 == 0) {
        return a1;
    }
    local_60 = (uint64_t)a2;
    local_58 = (uint64_t)&a1->f0x28_32;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a4->f0x0_64 + (v1 << 2));
        *(uint64_u *)local_50 = 0;
        v3 = (struct s_14143d660_32 *)sub_14143d8d0(a2, v2, local_50);
        if (v3 == NULL) goto L_b12;
        v4 = v3->f0x4_32;
        v5 = *(ptr_u *)&local_50[8];
        v6 = (uint32_t)sub_14143d900(v4, a2, v5);
        v7 = (v6 != v4) | (*(uint64_u *)local_50 != (uint64_t)v5);
        v8 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        for (;;) {
            v10 = *(uint32_u *)local_58;
            if (v10 == 0) goto continue_b19;
            v11 = a1->f0x30_64;
            v12 = v10 - 1;
            v13 = ((v9 >> 16) ^ v9) & v12;
            v14 = (void *)(v11 + (v13 << 5));
            v15 = *(uint32_u *)v14;
            v16 = v15;
            while (v16 != v2) {
                if (v16 != 0) goto continue_14143d857;
                if (a1->f0x2c_32 == v10 * 75 / 100) goto continue_b19;
                *(uint32_u *)v14 = v2;
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v17 = a1->f0x30_64;
                v18 = a1->f0x28_32;
                v19 = (uint64_t)v14 - v17;
                v20 = v19 >> 5;
                if (v18 != (uint32_t)(v19 >> 5)) {
                    for (;;) {
                        if (*(uint32_u *)(v17 + ((uint64_t)v20 << 5)) != 0) break;
                        v21 = v20 + 1;
                        if (v18 == v21) {
                            v20 = v18;
                            break;
                        }
                        v20 = v21;
                    }
                }
                v22 = (void *)(v17 + ((uint64_t)v20 << 5));
                *(uint32_u *)(v22 + 8) = v6;
                a2 = (struct s_14143d660_1 *)local_60;
                *(uint8_t *)(v22 + 12) = v7;
                *(ptr_u *)(v22 + 16) = v3;
                *(uint32_u *)(v22 + 24) = v2;
                goto L_b12;
            continue_14143d857:
                v13 = (uint32_t)(((uint64_t)v14 - v11 + 32) >> 5) & v12;
                v14 = (void *)(v11 + (v13 << 5));
                v23 = *(uint32_u *)v14;
                v16 = v23;
            }
            a2 = (struct s_14143d660_1 *)local_60;
            if (v10 == (uint32_t)v13) break;
            for (;;) {
                if (*(uint32_u *)(v11 + ((uint64_t)(uint32_t)v13 << 5)) != 0) goto L_b12;
                if (v12 == (uint32_t)v13) goto L_b12;
                v13 = (uint32_t)(v13 + 1);
            }
        continue_b19:
            sub_14143da00(local_58, v10 << 1);
        }
    L_b12:
        v1 = v1 + 1;
    } while (v1 < a4->f0x10_32);
    return a1;
}

void *sub_14143d8d0(struct s_14143d8d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0x30_32;
        if (v1 == 0) goto continue_14143d8ea;
        v2 = (void *)a1->f0x28_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 != a2) goto continue_14143d8e1;
            if (a3 == NULL) {
                return v2;
            }
            *(ptr_u *)a3 = a1;
            return v2;
        continue_14143d8e1:
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    continue_14143d8ea:
        a1 = (struct s_14143d8d0_0 *)a1->f0x20_64;
        if (a1 == NULL) {
            v2 = NULL;
            break;
        }
    }
    return v2;
}

int32_t sub_14143d900(uint32_t a1, struct s_14143d900_1 *a2, struct s_14143d900_2 *a3)
{
    uint32_t v1, v2, v3;
    uint16_t v4;
    uint64_t v5, v7;
    void *v6;

    v1 = a3->f0x1c_32;
    v2 = a1;
    if (a2->f0x1c_32 == v1) {
        return v2;
    }
    v3 = (uint32_t)sub_14143d980(a3, a1);
    if (v3 == -1) {
        return v2;
    }
    v4 = a2->f0x80_16;
    if (v4 == 0) {
        v5 = 0xffffffffffffffff;
        return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
    }
    v6 = (void *)a2->f0x60_64;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(v6 + (v7 << 2)) == v1) break;
        v7 = v7 + 2;
        if (v7 >= (uint64_t)v4 << 1) {
            v5 = 0xffffffffffffffff;
            return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
        }
    }
    v5 = (int32_t)(v3 + *(uint32_u *)(v6 + (((uint64_t)(uint32_t)v7 << 2) | 4)));
    return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
}

int32_t sub_14143d980(struct s_14143d980_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;

    v1 = a1->f0x7e_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = ((uint64_t)(*(uint32_u *)(a1->f0x50_64 + 324) - 1) << 32) | a2;
    if ((*(uint64_u *)v2 & 0xffffffffff) == v3) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v5) {
                return 0xffffffff;
            }
            v6 = v5 + 1;
            if ((*(uint64_u *)(v2 + (v5 << 3) + 8) & 0xffffffffff) != v3) {
                v5 = v6;
            } else {
                break;
            }
        }
        if (v6 >= v1) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint16_t)v6;
        }
    }
    return v4;
}

uint64_t sub_14143d9f0(struct s_140c275f0_0 *a1, uint64_t a2)
{
    return sub_140c275f0(a1, a2);
}

void sub_14143da00(struct s_14143da00_0 *a1, uint32_t a2)
{
    struct s_14143da00_32 *v1, *v4, *v11, *v23, *v25;
    uint32_t v2, v3, v24, v26, v27, v28;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    uint64_t v10, v14, v15, v17, v19, v20, v29;
    struct s_14143da00_33 *v30;

    v1 = (struct s_14143da00_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_14143da00_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)v4 + 224;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)((void *)v11 - 224) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 - 192) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)((void *)v11 - 160) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v11 - 128) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 - 96) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v11 - 64) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v11 - 32) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v11->f0x0_32 = 0;
        }
        v10 = v10 + 8;
        v11 = (void *)v11 + 256;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1;
    do {
        v24 = v23->f0x0_32;
        if (v24 == 0) goto continue_b24;
        v25 = (struct s_14143da00_32 *)a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)v25 + (v29 << 5);
        if (v30->f0x0_32 != 0) {
            for (;;) {
                v29 = (uint32_t)(((v29 << 5) + ((uint64_t)v25 + 32) - (uint64_t)v25) >> 5) & v28;
                v30 = (void *)v25 + (v29 << 5);
                if (v30->f0x0_32 == 0) break;
            }
        }
        v30->f0x0_32 = v24;
        *(uint128_u *)((void *)v30 + 8) = *(uint128_u *)((void *)v23 + 8);
        v30->f0x18_64 = v23->f0x18_64;
        v23->f0x0_32 = 0;
    continue_b24:
        v23 = (void *)v23 + 32;
    } while ((uint64_t)v23 != ((uint64_t)v2 << 5) + (uint64_t)v1);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_14143dd60(struct s_14143dd60_0 *a1, struct s_14143dd60_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v9, v11;
    struct s_14143dd60_32 *v4, *v5;
    void *v8;
    struct s_14143dd60_34 *v10;

    v1 = a1->f0x2c_32;
    if (a2->f0x4_32 >= v1 || a2->f0x0_32 >= v1) {
        a2->f0x4_32 = v1;
        if (v1 == 0) {
            return;
        }
    } else {
        sub_145791040(a2, v1);
        a2->f0x4_32 = v1;
    }
    v2 = a1->f0x144_32;
    v3 = 0;
    for (;;) {
        v4 = (struct s_14143dd60_32 *)a1->f0x148_64;
        if (v2 == 0) {
            v5 = v4;
        } else {
            v6 = v2;
            v5 = v4;
            do {
                v7 = v6 >> 1;
                v8 = (void *)v5 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)(v8 + 20);
                v6 = v3 < v9 ? v7 : ~v7 + v6;
                v5 = (struct s_14143dd60_32 *)(v3 >= v9 ? (uint64_t)v8 + 24 : (uint64_t)v5);
            } while ((int64_t)v6 > 0);
        }
        if ((uint64_t)v5 == (uint64_t)v4 + (uint64_t)v2 * 24) {
            v10 = NULL;
        } else {
            v11 = (uint32_t)v3 - v5->f0x10_32;
            v10 = (struct s_14143dd60_34 *)(*(uint64_u *)(v5->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
            if ((int32_t)v10->f0x6c_32 < 0) {
                v10 = *(ptr_u *)(sub_143345820(v10) + 8);
            }
        }
        *(ptr_u *)(a2->f0x8_64 + (v3 << 3)) = v10;
        v3 = v3 + 1;
        if (v3 == v1) {
            return;
        }
    }
}

void sub_14143de60(struct s_14143de60_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint32_t v1, v3, v25, v27, v28, v29;
    struct s_14143de60_32 *v2, *v5, *v12, *v24, *v26;
    uint64_t v4, v11, v15, v16, v18, v20, v21, v30;
    uint128_t v6, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    struct s_14143de60_33 *v31;

    v1 = a1->f0x0_32;
    v2 = (struct s_14143de60_32 *)a1->f0x8_64;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v4 = v3;
        v5 = (void *)a1 + 16;
    } else {
        v5 = (struct s_14143de60_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
        v4 = v3;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x8_64 = (uint64_t)v5;
    v6 = v_eq32x4(xmm4, xmm4);
    a1->f0x0_32 = v3;
    v7 = zext256_64(v4 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)v5 + 112;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v6);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)((void *)v12 - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v6);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)((void *)v12 - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v6);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
            v12->f0x0_32 = 0;
        }
        v11 = v11 + 8;
        v12 = (void *)v12 + 128;
    } while (((v4 + 7) & 0xfffffffffffffff8) != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v24 = v2;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b26;
        v26 = (struct s_14143de60_32 *)a1->f0x8_64;
        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = a1->f0x0_32 - 1;
        v30 = ((v28 >> 16) ^ v28) & v29;
        v31 = (void *)v26 + (v30 << 4);
        if (v31->f0x0_32 != 0) {
            for (;;) {
                v30 = (uint32_t)(((v30 << 4) + ((uint64_t)v26 + 16) - (uint64_t)v26) >> 4) & v29;
                v31 = (void *)v26 + (v30 << 4);
                if (v31->f0x0_32 == 0) break;
            }
        }
        v31->f0x0_32 = v25;
        v31->f0x8_64 = v24->f0x8_64;
        v24->f0x0_32 = 0;
    continue_b26:
        v24 = (void *)v24 + 16;
    } while ((uint64_t)v24 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
