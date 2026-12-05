#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142225840.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140313550.h"
#include "unsorted/1410d6220.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141f68070.h"
#include "unsorted/1421b5dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ea6c40.h"
#include "unsorted/145ea6c60.h"

struct class_14618c640 *class_14618c640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14618c640::vf1(uint32_t a2)
{
    uint128_t xmm7;
    struct s_142225870_32 *v1;
    struct s_142225870_33 *v2;
    uint128_t v3, v16, v21, v23;
    uint32_t v4, v29, v31, v33, v37, v41, v43;
    uint16_t v5, v8, v27, v28, v40;
    uint64_t v6, v7, v10, v12, v14, v17, v30, v32, v35, v38, v39, v42, v44, v45;
    void *v9, *v11, *v18, *v24, *v25, *v26;
    v256_t v13, v15, v19, v20, v22;
    struct s_142225870_34 *v34;
    uint8_t v36;
    uint8_t local_d0[12];
    uint8_t local_c0[88];

    v1 = (struct s_142225870_32 *)sub_145ea6c40(((struct s_142225e00_0 *)(this->f0x130_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142225870_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v_eq32x4(xmm7, xmm7);
    *(uint32_u *)&local_c0[36] = a2;
    *(v256_u *)&local_c0[56] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v4 = a2;
    do {
        sub_140313550();
        v5 = v2->f0x10_16;
        if (v5 == 0) goto continue_b49;
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[8] = 0;
        *(uint32_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[8] = sub_1419ecd00();
        *(uint32_u *)&local_c0[16] = v4;
        *(uint32_u *)&local_c0[20] = 0;
        *(uint16_u *)&local_c0[24] = 0;
        *(uint32_u *)&local_c0[28] = 0;
        *(ptr_u *)&local_c0[48] = v2;
        *(uint64_u *)&local_c0[40] = v5;
        v6 = 0;
        do {
            v7 = this->f0x18_64 + (uint64_t)*(uint32_u *)(v2->f0x8_64 + (v6 << 2)) * 56;
            if ((*(uint32_u *)(v7 + 28) & v4) == 0) goto continue_b31;
            v8 = *(uint16_u *)&local_d0[8];
            v9 = *(ptr_u *)local_d0;
            if (*(uint16_u *)&local_d0[10] != 0) {
                v10 = v8;
            } else {
                v11 = (void *)sub_144d9c140(8, 7168);
                v12 = (uint64_t)v8 * 112;
                memcpy(v11, v9, v12);
                v13 = *(v256_u *)&local_c0[56];
                if (v8 != 64 && v11 != NULL) {
                    v14 = mulhi_u64((7056 - v12) >> 4, 0x2492492492492493);
                    v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                    v16 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
                    v17 = 0;
                    v18 = ((char *)(v11)) + v12;
                    do {
                        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v16) & 1) != 0) {
                            *(uint64_u *)v18 = 0;
                        }
                        v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
                        v21 = v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v16);
                        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                            *(uint64_u *)(((char *)(v18)) + 112) = 0;
                        }
                        v22 = v_sgt64x4(xor256(v20, v13), or256(v15, v13));
                        v23 = extract64_256(v22, 128);
                        if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v3) >> 64) & 1) != 0) {
                            *(uint64_u *)(((char *)(v18)) + 224) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                            *(uint64_u *)(((char *)(v18)) + 336) = 0;
                        }
                        v17 = v17 + 4;
                        v18 = ((char *)(v18)) + 448;
                    } while (((v14 + 4) & 0xfffffffffffffffc) != v17);
                }
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint16_u *)&local_d0[10] = 64;
                *(ptr_u *)local_d0 = v11;
                v10 = *(uint16_u *)&local_d0[8];
                v9 = v11;
                v4 = *(uint32_u *)&local_c0[36];
            }
            *(uint16_u *)&local_d0[8] = v10 + 1;
            v24 = ((char *)(v9)) + (uint64_t)(uint16_t)v10 * 112;
            *(uint64_u *)v24 = v7;
            v25 = ((char *)(v24)) + 8;
            *(ptr_u *)v25 = (void *)sub_14162b2a0;
            v26 = ((char *)(v24)) + 16;
            *(uint32_u *)v26 = 0;
            *(uint16_u *)(((char *)(v24)) + 20) = 4096;
            *(uint64_u *)(((char *)(v24)) + 88) = v7;
            *(uint32_u *)(((char *)(v24)) + 96) = *(uint32_u *)&local_c0[16];
            *(ptr_u *)(((char *)(v24)) + 104) = local_c0;
            v27 = *(uint16_u *)(v7 + 48);
            if (v27 == 0) goto continue_b31;
            v28 = *(uint16_u *)&local_d0[8];
            if (v28 < 2) goto continue_b31;
            v29 = *(uint32_u *)&local_c0[16];
            v30 = 0;
            v31 = 0;
            do {
                v32 = *(uint64_u *)(v7 + 40) + (v30 << 3);
                if (*(uint32_u *)(v32 + 4) != v29) goto continue_b30;
                v33 = *(uint32_u *)v32;
                v34 = ((struct s_142225870_34 *)(*(ptr_u *)local_d0));
                v35 = 0;
                while (*(uint32_u *)(v34->f0x0_64 + 36) != v33) {
                    v35 = v35 + 1;
                    if ((uint64_t)v28 - 1 == v35) goto continue_b30;
                    v34 = ((struct s_142225870_34 *)(((char *)((void *)v34)) + 112));
                }
                v36 = v34->f0x12_8;
                v37 = v31 + 1;
                v34->f0x12_8 = v36 + 1;
                *(ptr_u *)(((char *)((void *)v34)) + ((uint64_t)v36 << 3) + 24) = v25;
                *(uint16_u *)v26 = v37;
                *(uint8_t *)(*(uint64_u *)local_d0 + v35 * 112 + 20) = 4;
                v31 = v37;
            continue_b30:
                v30 = v30 + 1;
            } while (v30 != v27);
        continue_b31:
            v38 = *(uint64_u *)&local_c0[40];
            v2 = ((struct s_142225870_33 *)(*(ptr_u *)&local_c0[48]));
            v6 = v6 + 1;
        } while (v6 != v38);
        if (*(uint32_u *)&local_c0[20] != 2) {
            sub_141f68070(((struct s_1406f8640_33 *)(local_d0)));
        }
        v39 = 0;
        do {
            v40 = this->f0x20_16;
            v41 = *(uint32_u *)(v2->f0x8_64 + (v39 << 2));
            if (v41 >= v40) goto continue_b39;
            v42 = this->f0x18_64 + (uint64_t)v41 * 56;
            if ((*(uint32_u *)(v42 + 28) & v4) == 0) {
                ((fn_t)*(uint64_u *)v42)(v4, v40);
                sub_1410d6400();
            }
        continue_b39:
            v39 = v39 + 1;
        } while (v38 != v39);
        if (*(uint32_u *)local_c0 != 0) {
            v43 = *(uint32_u *)local_c0;
            *(uint32_u *)local_c0 = v43 + 0x80000000;
            if (v43 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_c0[8])));
            }
            *(uint32_u *)local_c0 = 0;
        }
        v44 = *(uint64_u *)local_d0;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[8] = 0;
        CloseHandle(((void *)(*(uint64_u *)&local_c0[8])));
        if (*(uint16_u *)&local_d0[10] == 0) goto continue_b49;
        v45 = *(uint64_u *)local_d0;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    continue_b49:
        v2 = (struct s_142225870_33 *)v2->f0x18_64;
    } while (v2 != NULL);
    return;
}

void class_14618c640::vf2(uint32_t a2)
{
    struct s_142225cc0_32 *v1;
    struct s_142225cc0_33 *v2;
    uint16_t v3;
    uint64_t v4, v7;
    uint32_t v5;
    void *v6;

    v1 = (struct s_142225cc0_32 *)sub_145ea6c40(((struct s_142225e00_0 *)(this->f0x138_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142225cc0_33 *)v1->f0x8_64;
    for (; v2 != NULL; v2 = ((struct s_142225cc0_33 *)(v2->f0x18_64))) {
        v3 = v2->f0x10_16;
        if (v3 == 0) continue;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2->f0x8_64 + (v4 << 2));
            if (v5 >= this->f0x20_16) goto continue_b8;
            v6 = (void *)this->f0x18_64;
            ((fn_t)*(uint64_u *)(((char *)(v6)) + (uint64_t)v5 * 56 + 8))(a2, v6);
            v7 = *(uint64_u *)&g_14764b3f8;
            if (v7 != 0) {
                ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v7);
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void class_14618c640::dtor()
{
    uint16_t v1;

    this->vt = ((struct class_14618c640_vtbl *)((void *)&g_14618c640));
    sub_142225d90(this);
    v1 = this->f0x22_16;
    if (v1 == 0) {
        return;
    }
    sub_145ea6c60(((void *)(this->f0x18_64)), v1); return;
}

uint128_t sub_142225d90(struct s_142225d90_0 *a1)
{
    struct s_142225e00_0 *v1;
    struct s_142225e00_0 *v2;

    v1 = (struct s_142225e00_0 *)a1->f0x130_64;
    if (v1 != NULL) {
        sub_142225e00(v1);
    }
    v2 = (struct s_142225e00_0 *)a1->f0x138_64;
    if (v2 != NULL) {
        sub_142225e00(v2);
    }
    sub_142225e70(((struct s_142225e70_0 *)(a1->f0x140_64)));
    a1->f0x20_16 = 0;
    a1->f0x28_32 = 0;
    a1->f0x140_64 = 0;
    *(uint128_u *)&a1->f0x130_64 = 0;
    return 0;
}

void sub_142225e00(struct s_142225e00_0 *a1)
{
    struct s_142225e00_32 *v1, *v2;
    uint64_t v3;
    struct s_142225e00_0 *v4;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_142225e00_32 *)a1->f0x8_64;
        while (v1 != NULL) {
            v2 = (struct s_142225e00_32 *)v1->f0x18_64;
            if (v1->f0x12_16 == 0) goto continue_b7;
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        continue_b7:
            sub_144d9c130(((uint64_t)(v1)));
            v1 = v2;
        }
        v4 = (struct s_142225e00_0 *)a1->f0x10_64;
        sub_144d9c130(((uint64_t)(a1)));
        a1 = v4;
    } while (a1 != NULL);
    return;
}

void sub_142225e70(struct s_142225e70_0 *a1)
{
    struct s_142225e70_32 *v1, *v3;
    struct s_142225e70_0 *v2;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_142225e70_32 *)a1->f0x8_64;
        v2 = (struct s_142225e70_0 *)a1->f0x10_64;
        while (v1 != NULL) {
            v3 = (struct s_142225e70_32 *)v1->f0x10_64;
            VCALL(v1, 0)(v1, 1);
            v1 = v3;
        }
        sub_144d9c130(((uint64_t)(a1)));
        a1 = v2;
    } while (a1 != NULL);
    return;
}
