#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145556cd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1410660a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1454b5ec0.h"

void sub_145556cd0(struct s_145556cd0_0 *a1, struct s_145556cd0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint128_t v1, v25, v30, v32;
    uint32_t v2, v4, v6, v7, v16, v19, v20, v36, v41, v43, v44;
    uint64_t v3, v5, v9, v10, v11, v12, v13, v18, v26, v34, v37, v42;
    struct s_145556cd0_32 *v8, *v14, *v21, *v33, *v35, *v40;
    bool v15, v47;
    void *v17, *v27, *v39, *v45;
    v256_t v22, v23, v24, v28, v29, v31;
    struct s_145556cd0_33 *v38;
    int32_t v46, v48;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[52];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_9c[20] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = a2->f0x8_64 + ((uint64_t)v2 << 4);
        v4 = *(uint32_u *)(v3 + 8);
        if (v4 == 0) goto continue_b49;
        v5 = *(uint64_u *)v3;
        if (v5 == 0) goto continue_b49;
        v6 = a1->f0x0_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = (struct s_145556cd0_32 *)a1->f0x8_64;
            v9 = v7 & (uint32_t)v5;
            v10 = *(uint64_u *)((void *)v8 + (v9 << 5));
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            if (v10 != 0 && v10 != v5) {
                do {
                    v9 = (uint32_t)(((v9 << 5) + ((uint64_t)v8 + 32) - (uint64_t)v8) >> 5) & v7;
                    v11 = v9 << 5;
                    v12 = *(uint64_u *)((void *)v8 + v11);
                    r10 = (v11 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                } while (v12 != 0 && v12 != v5);
            }
            if ((uint8_t)r10 != 0) goto continue_b49;
        }
        *(uint64_u *)local_9c = 0xfffffff;
        *(uint64_u *)&local_9c[12] = 0;
        local_a8 = (uint64_t)a2;
        local_a0 = v4;
        v13 = v6;
        for (;;) {
            v14 = (struct s_145556cd0_32 *)a1->f0x8_64;
            v15 = (uint32_t)v13 == 0;
            if (!v15) {
                v16 = v13 - 1;
                v17 = (void *)v14 + ((uint64_t)(v16 & (uint32_t)v5) << 5);
                v18 = *(uint64_u *)v17;
                if (v18 == v5) {
                    sub_144fefc30(local_9c);
                    a2 = (struct s_145556cd0_1 *)local_a8;
                    r10 = __clobbered_r10;
                    goto continue_b49;
                }
                while (v18 != 0) {
                    v17 = (void *)v14 + ((uint64_t)((uint32_t)(((uint64_t)v17 - (uint64_t)v14 + 32) >> 5) & v16) << 5);
                    v18 = *(uint64_u *)v17;
                    if (v18 == v5) {
                        sub_144fefc30(local_9c);
                        a2 = (struct s_145556cd0_1 *)local_a8;
                        r10 = __clobbered_r10;
                        goto continue_b49;
                    }
                }
                if (a1->f0x4_32 != (uint32_t)v13 * 75 / 100) break;
            }
            v19 = v13 << 1;
            v20 = v19 < 33 ? 32 : v19;
            v21 = (struct s_145556cd0_32 *)sub_144d9c140(8, (uint64_t)v20 << 5);
            v22 = *(v256_u *)&local_9c[20];
            a1->f0x8_64 = (uint64_t)v21;
            a1->f0x0_32 = v20;
            v23 = zext256_64((uint64_t)v20 - 1);
            v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
            v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
            v26 = 0;
            v27 = (void *)v21 + 96;
            do {
                v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v25) & 1) != 0) {
                    *(uint64_u *)(v27 - 96) = 0;
                }
                v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
                v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
                if (((uint8_t)((v_shuffle32x4(v30, v30, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                    *(uint64_u *)(v27 - 64) = 0;
                }
                v31 = v_sgt64x4(xor256(v29, v22), xor256(v24, v22));
                v32 = extract64_256(v31, 128);
                if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v1) >> 64) & 1) != 0) {
                    *(uint64_u *)(v27 - 32) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                    *(uint64_u *)v27 = 0;
                }
                v26 = v26 + 4;
                v27 = v27 + 128;
            } while ((((uint64_t)v20 + 3) & 0xfffffffffffffffc) != v26);
            if (!v15) {
                v33 = v14;
                do {
                    v34 = v33->f0x0_64;
                    if (v34 == 0) goto continue_b37;
                    v35 = (struct s_145556cd0_32 *)a1->f0x8_64;
                    v36 = a1->f0x0_32 - 1;
                    v37 = (uint32_t)v34 & v36;
                    v38 = (void *)v35 + (v37 << 5);
                    if (v38->f0x0_64 != 0) {
                        do {
                            v37 = (uint32_t)(((v37 << 5) + ((uint64_t)v35 + 32) - (uint64_t)v35) >> 5) & v36;
                            v38 = (void *)v35 + (v37 << 5);
                        } while (v38->f0x0_64 != 0);
                    }
                    v38->f0x0_64 = v34;
                    v39 = (void *)v33 + 12;
                    v38->f0x8_32 = v33->f0x8_32;
                    sub_1451fb610((void *)v38 + 12, v39);
                    *(uint128_u *)((void *)v38 + 16) = *(uint128_u *)((void *)v33 + 16);
                    sub_144fefc30(v39);
                    v33->f0x0_64 = 0;
                continue_b37:
                    v33 = (void *)v33 + 32;
                } while ((uint64_t)v33 != ((uint64_t)(uint32_t)v13 << 5) + (uint64_t)v14);
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            v13 = a1->f0x0_32;
        }
        *(uint64_u *)v17 = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v40 = (struct s_145556cd0_32 *)a1->f0x8_64;
        v41 = a1->f0x0_32;
        v42 = (uint64_t)v17 - (uint64_t)v40;
        v43 = v42 >> 5;
        if (v41 != (uint32_t)(v42 >> 5)) {
            for (;;) {
                if (*(uint64_u *)((void *)v40 + ((uint64_t)v43 << 5)) != 0) break;
                v44 = v43 + 1;
                if (v41 == v44) {
                    v43 = v41;
                    break;
                }
                v43 = v44;
            }
        }
        v45 = (void *)v40 + ((uint64_t)v43 << 5);
        *(uint32_u *)(v45 + 8) = local_a0;
        sub_1454b5ec0(v45 + 12, local_9c);
        *(uint128_u *)(v45 + 16) = *(uint128_u *)&local_9c[4];
        sub_144fefc30(local_9c);
        a2 = (struct s_145556cd0_1 *)local_a8;
        r10 = __clobbered_r10;
    continue_b49:
        v46 = v2 + 1;
        v47 = v46 >= a2->f0x10_16;
        v48 = v47 ? 0 : v46;
        a2 = v47 ? NULL : a2;
        v2 = v48;
    } while (((a2 != NULL) | (v2 != 0)) != 0);
    return;
}
