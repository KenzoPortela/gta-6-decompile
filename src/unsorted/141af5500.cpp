#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af5500.h"
#include "unsorted/140057970.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140486630.h"
#include "unsorted/140a21470.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

void class_146707560::vf44(struct s_140a22ab0_1 *a2)
{
    uint128_t v1;
    float v2;
    uint64_t v3, v4, v5, v6, v7;
    uint32_t v8;
    struct s_141af5670_0 *v9;
    uint32_t local_44;
    uint64_t local_40;

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (f32_lessgreater(as_f32((uint32_t)v1), v2) || f32_unordered(as_f32((uint32_t)v1), v2)) {
        v3 = sub_14544ed30(16, 8);
        v4 = sub_14544ed30((uint32_t)v3, 32);
        v5 = sub_14544ed30((uint32_t)v4, 4);
        v6 = sub_14544ed30((uint32_t)v5, 2);
        v7 = sub_14544ed30((uint32_t)v6, 1);
        v8 = (uint32_t)v7 | this->f0x80_32;
    } else {
        v8 = this->f0x80_32;
    }
    this->f0x80_32 = v8 | 0x8000;
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v9 = (struct s_141af5670_0 *)local_40;
    if (v9 != NULL) {
        sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_44);
        sub_141af5670(v9, local_44, ((struct class_1463cd890 *)(this)));
    }
    this->sub_141af55e0(a2); return;
}

void class_146707560::sub_141af55e0(struct s_140a22ab0_1 *a2)
{
    uint32_t v1, v4;
    struct s_141af55e0_32 *v2;
    uint8_t v3;
    uint64_t local_30;

    v1 = this->f0xa4_32 & 0xfffffffe;
    this->f0xa4_32 = v1;
    v2 = (struct s_141af55e0_32 *)this->f0x8_64;
    if (v2->f0x38_32 == 1) {
        return;
    }
    v3 = v2->f0x40_32;
    if ((v3 & 4) != 0) {
        v4 = 1;
        this->f0xa4_32 = v1 | v4;
        return;
    }
    if ((v3 & 8) != 0) {
        v4 = 0;
    } else {
        if (a2->f0x78_32 == 3) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
            if (*(uint32_u *)(local_30 + 180) == 1) {
                v4 = 0;
                this->f0xa4_32 = v1 | v4;
                return;
            }
        }
        v4 = (uint32_t)(a2->f0x80_64 >> 34) & 1;
    }
    this->f0xa4_32 = v1 | v4;
    return;
}

void sub_141af5670(struct s_141af5670_0 *a1, uint64_t a2, struct class_1463cd890 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v5, v9, v16, v19, v20, v21, v23, v25, v26, v27, v28, v49, v51;
    struct s_141af5670_32 *v3, *v14, *v22, *v29, *v48, *v50;
    uint64_t v4, v8, v10, v13, v17, v24, v34, v38, v39, v42, v44, v45, v52;
    uint8_t v6, v7;
    uint128_t v11, v12, v32, v40;
    bool v15;
    void *v18, *v35;
    v256_t v30, v31, v33, v36, v37, v41, v43, v46, v47;
    struct s_141af5670_33 *v53;

    v1 = a1->f0x98_32;
    if ((((uint32_t)a2 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = (struct s_141af5670_32 *)a1->f0xa0_64;
        v4 = v2 & (uint32_t)a2;
        v5 = *(uint32_u *)(((char *)((void *)v3)) + (v4 << 4));
        v6 = v5 != 0;
        if (((v5 != (uint32_t)a2) & v6) != 1) {
            v7 = v6;
        } else {
            do {
                v4 = (uint32_t)(((v4 << 4) + ((uint64_t)v3 + 16) - (uint64_t)v3) >> 4) & v2;
                v8 = v4 << 4;
                v9 = *(uint32_u *)(((char *)((void *)v3)) + v8);
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != (uint32_t)a2);
        }
        if (v7 != 0) {
            v10 = (uint64_t)v3 + (v4 << 4) + 8;
            v11 = sub_140a22eb0(((struct class_146707380 *)(*(uint64_u *)v10)));
            if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)sub_140a22eb0(((struct class_146707380 *)(a3)))))) {
                return;
            }
            *(ptr_u *)v10 = a3;
            return;
        }
    }
    v12 = v_eq32x4(xmm7, xmm7);
    v13 = v1;
    for (;;) {
        v14 = (struct s_141af5670_32 *)a1->f0xa0_64;
        v15 = (uint32_t)v13 == 0;
        if (!v15) {
            v16 = v13 - 1;
            v17 = v16 & (uint32_t)a2;
            v18 = ((char *)((void *)v14)) + (v17 << 4);
            v19 = *(uint32_u *)v18;
            if (v19 != (uint32_t)a2) {
                v20 = v19;
                while (v20 != 0) {
                    v17 = (uint32_t)(((uint64_t)v18 - (uint64_t)v14 + 16) >> 4) & v16;
                    v18 = ((char *)((void *)v14)) + (v17 << 4);
                    v21 = *(uint32_u *)v18;
                    if (v21 == (uint32_t)a2) goto L_b48;
                    v20 = v21;
                }
                if (a1->f0x9c_32 == (uint32_t)v13 * 75 / 100) goto L_b17;
                *(uint32_u *)v18 = a2;
                a1->f0x9c_32 = a1->f0x9c_32 + 1;
                v22 = (struct s_141af5670_32 *)a1->f0xa0_64;
                v23 = a1->f0x98_32;
                v24 = (uint64_t)v18 - (uint64_t)v22;
                v25 = v24 >> 4;
                if (v23 != (uint32_t)(v24 >> 4)) {
                    do {
                        if (*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)v25 << 4)) != 0) {
                            v10 = (uint64_t)v22 + ((uint64_t)v25 << 4) + 8;
                            *(ptr_u *)v10 = a3;
                            return;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v23 != v25);
                    v25 = v23;
                }
                v10 = (uint64_t)v22 + ((uint64_t)v25 << 4) + 8;
                *(ptr_u *)v10 = a3;
                return;
            }
        L_b48:
            if ((uint32_t)v13 == (uint32_t)v17) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)v17 << 4)) != 0) {
                    return;
                }
                if (v16 == (uint32_t)v17) {
                    return;
                }
                v17 = (uint32_t)(v17 + 1);
            }
        }
    L_b17:
        v27 = v13 << 1;
        v28 = v27 < 33 ? 32 : v27;
        v29 = (struct s_141af5670_32 *)sub_144d9c140(8, (uint64_t)v28 << 4);
        a1->f0xa0_64 = (uint64_t)v29;
        a1->f0x98_32 = v28;
        v30 = zext256_64((uint64_t)v28 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        v35 = ((char *)((void *)v29)) + 112;
        do {
            v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v37 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
            v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v12);
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 112) = 0;
            }
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 96) = 0;
            }
            v40 = v_truncsats32to16x8(zext256_128(v32));
            v41 = concat256_128(v40, v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v42 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v12);
            if (((uint8_t)v42 & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 80) = 0;
            }
            if (((uint8_t)(v42 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 64) = 0;
            }
            v43 = or256(v36, v256(0x7, 0x6, 0x5, 0x4));
            v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v12);
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 48) = 0;
            }
            if (((uint8_t)(v45 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 32) = 0;
            }
            v46 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v47 = concat256_128(v_truncsats32to16x8(v46), v40);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v35)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                *(uint32_u *)v35 = 0;
            }
            v34 = v34 + 8;
            v35 = ((char *)(v35)) + 128;
        } while ((((uint64_t)v28 + 7) & 0xfffffffffffffff8) != v34);
        if (!v15) {
            v48 = v14;
            do {
                v49 = v48->f0x0_32;
                if (v49 == 0) goto continue_b44;
                v50 = (struct s_141af5670_32 *)a1->f0xa0_64;
                v51 = a1->f0x98_32 - 1;
                v52 = v51 & v49;
                v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                if (v53->f0x0_32 != 0) {
                    do {
                        v52 = (uint32_t)(((v52 << 4) + ((uint64_t)v50 + 16) - (uint64_t)v50) >> 4) & v51;
                        v53 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v52 << 4)));
                    } while (v53->f0x0_32 != 0);
                }
                v53->f0x0_32 = v49;
                v53->f0x8_64 = v48->f0x8_64;
                v48->f0x0_32 = 0;
            continue_b44:
                v48 = ((struct s_140057970_32 *)(((char *)((void *)v48)) + 16));
            } while ((uint64_t)v48 != ((uint64_t)(uint32_t)v13 << 4) + (uint64_t)v14);
        }
        if (((v14 == NULL) | ((uint64_t)a1 + 168 == (uint64_t)v14)) == 0) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v13 = a1->f0x98_32;
    }
}
