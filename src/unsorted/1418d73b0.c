#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d73b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140080c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144822e20.h"

void sub_1418d73b0(struct s_1418d73b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1418d73b0_32 *v1;
    uint32_t v2, v4, v12, v15, v17, v32, v36;
    void *v3, *v5, *v24, *v30;
    uint64_t v6, v7, v14, v19, v20, v23, v38;
    struct s_1418d73b0_33 *v8;
    int32_t v9, v34;
    struct s_1418d73b0_34 *v10;
    uint8_t v11;
    struct s_1418d73b0_35 *v13;
    struct s_1418d73b0_36 *v16, *v31;
    uint128_t v18, v22, v27, v29;
    v256_t v21, v25, v26, v28;
    struct s_1418d73b0_37 *v33;
    struct s_1418d73b0_38 *v35;
    struct s_1418d73b0_39 *v37;

    v1 = (struct s_1418d73b0_32 *)a1->f0x18_64;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x98_64;
        v4 = v1->f0x88_32;
        v5 = v3;
        do {
            v6 = *(uint64_u *)(v5 + 8);
            v7 = sub_1448309c0(v6);
            if (v4 != 0) {
                v8 = *(ptr_u *)(v1->f0x80_64 + ((uint64_t)((uint32_t)v7 % v4) << 3));
                for (;;) {
                    if (v8 == NULL) break;
                    if (v8->f0x0_32 != (uint32_t)v7) goto continue_1418d7425;
                    v9 = v8->f0x4_32;
                    if (v9 < 0) break;
                    v10 = *(ptr_u *)(v1->f0x70_64 + ((int64_t)v9 << 4));
                    if (v10 == NULL) break;
                    v11 = v10->f0x6c_8;
                    if (v6 >> 32 == 0) {
                        if (((uint32_t)v11 & 3) != 2) {
                            if ((v11 & 1) != 0) break;
                        } else {
                            v6 = v6 | ((uint64_t)v10->f0x68_32 << 32);
                        }
                    } else {
                        v6 = (v11 & 2) == 0 ? (uint64_t)(uint32_t)v6 : v6;
                    }
                    v12 = v10->f0x50_32;
                    if (v12 == 0) break;
                    v13 = *(ptr_u *)(v10->f0x48_64 + ((v6 % v12) << 3));
                    for (;;) {
                        if (v13 == NULL) {
                            v14 = 0;
                            goto continue_b20;
                        }
                        if (v6 == v13->f0x0_64) {
                            v14 = v13->f0x8_64;
                            goto continue_b20;
                        }
                        v13 = (struct s_1418d73b0_35 *)v13->f0x10_64;
                    }
                continue_1418d7425:
                    v8 = (struct s_1418d73b0_33 *)v8->f0x8_64;
                }
            }
            v14 = 0;
        continue_b20:
            *(uint64_u *)v5 = v14;
            v5 = v5 + 16;
        } while ((uint64_t)v5 != ((uint64_t)v2 << 4) + (uint64_t)v3);
    }
    v15 = a1->f0x154_32;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_1418d73b0_36 *)a1->f0x158_64;
    v17 = v1->f0xb8_32;
    if (v17 == 0) {
        v18 = v_eq32x4(a4, a4);
        v19 = (uint64_t)v15 + 0xfffffffffffffff;
        v20 = v19 & 0xfffffffffffffff;
        v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v22 = trunc128_256(v21) | u128(0x8000000000000000, 0x8000000000000000);
        v23 = 0;
        v24 = (void *)v16 + 48;
        for (;;) {
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v22) & 1) != 0) {
                *(uint64_u *)(v24 - 48) = 0;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 - 32) = 0;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v23 = v23 + 4;
            if (v20 - ((uint32_t)v19 & 3) + 4 == v23) {
                return;
            }
            v24 = v24 + 64;
        }
    }
    v30 = (void *)v1->f0xb0_64;
    v31 = v16;
    do {
        v32 = v31->f0x8_32;
        v33 = *(ptr_u *)(v30 + ((uint64_t)(v32 % v17) << 3));
        for (;;) {
            if (v33 != NULL) {
                if (v33->f0x0_32 != v32) goto continue_1418d750c;
                v34 = v33->f0x4_32;
                if (v34 >= 0) {
                    v35 = *(ptr_u *)(v1->f0xa0_64 + ((int64_t)v34 << 4));
                    if (v35 != NULL) {
                        v36 = v35->f0x50_32;
                        if (v36 != 0) {
                            v37 = *(ptr_u *)(v35->f0x48_64 + ((uint64_t)(v32 % v36) << 3));
                            if (v37 != NULL) {
                                while (v37->f0x0_32 != v32) {
                                    v37 = (struct s_1418d73b0_39 *)v37->f0x10_64;
                                    if (v37 == NULL) {
                                        v38 = 0;
                                        goto break_b38;
                                    }
                                }
                                v38 = v37->f0x8_64;
                                break;
                            }
                        }
                    }
                }
            }
            v38 = 0;
            break;
        continue_1418d750c:
            v33 = (struct s_1418d73b0_37 *)v33->f0x8_64;
        }
    break_b38:
        v31->f0x0_64 = v38;
        v31 = (void *)v31 + 16;
    } while ((uint64_t)v31 != ((uint64_t)v15 << 4) + (uint64_t)v16);
    return;
}
