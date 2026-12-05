#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaa070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002cc50.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140064010.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140386b20.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140a12790.h"
#include "unsorted/141fccb90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eaa530.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145022ec0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145268650.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/1454355a0.h"
#include "unsorted/1454526b0.h"
#include "unsorted/145452990.h"

void sub_144eaa070(struct s_144eaa070_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint8_t v3;
    struct s_144eaa110_0 *v4;
    struct s_144eaa140_0 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((a1->f0x150_8 & 2) != 0) {
        sub_140064630(v1, (a2 & 0xffffffffffffff00) | 1, 0);
        a2 = (uint32_t)a2;
    }
    v2 = v1 + 48;
    if (*(uint8_t *)v2 == 3) {
        sub_1400643a0(a1, a2);
    } else {
        sub_140064010(a1, a2);
    }
    v3 = *(uint8_t *)v2;
    if (v3 != 4) {
        if (v3 == 3) {
            v4 = (struct s_144eaa110_0 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
            if (v4 != NULL) {
                sub_144eaa110(v4); return;
            }
        }
    } else {
        v5 = (struct s_144eaa140_0 *)sub_144dd11e0(*(uint32_u *)(v1 + 156));
        if (v5 != NULL) {
            sub_144eaa140(v5, a1); return;
        }
    }
    return;
}

void sub_144eaa110(struct s_144eaa110_0 *a1)
{
    if ((a1->f0x16e_8 & 0x40) != 0) {
        return;
    }
    sub_144e2c700(a1, sub_144ecfea0(a1)); return;
}

void sub_144eaa140(struct s_144eaa140_0 *a1, struct s_144eaa140_1 *a2)
{
    void *v1, *v15, *v16;
    uint64_t v2, v6, v7, v9, v12, v23, v29, v34, v35;
    struct s_144eaa140_32 *v3, *v17;
    struct s_144eaa140_36 *v4;
    float v5, v11, v14;
    struct s_144eaa140_41 *v8;
    struct s_144eaa140_44 *v10;
    struct s_144eaa140_45 *v13;
    struct s_144eaa140_33 *v18;
    uint32_t v19, v24, v26, v27, v30, v32, v33;
    struct s_144eaa140_34 *v20;
    struct s_144eaa140_35 *v21;
    struct s_144eaa140_37 *v22;
    struct s_144eaa140_38 *v25;
    struct s_144eaa140_39 *v28;
    struct s_144eaa140_40 *v31;
    uint8_t local_150[9];
    uint8_t local_138[9];
    uint8_t local_120[22];
    uint8_t local_108[144];

    v1 = (void *)a2->f0x10_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != NULL) {
        if (*(uint8_t *)(v1 + 48) == 2) {
            v3 = *(ptr_u *)(v2 + 56);
            if (v3 != NULL && (uint8_t)(*(uint8_t *)(v1 + 250) - 12) <= 2) {
                v4 = (struct s_144eaa140_36 *)sub_1453f8b90(a1);
                if (v4 != NULL) {
                    v5 = v4->f0x120_f32;
                    if (v5 >= 0.0f) {
                        sub_1454526b0(local_138, v3, 0);
                        v6 = *(uint64_u *)local_138;
                        *(uint64_u *)local_120 = 0;
                        *(uint8_t *)&local_120[8] = 255;
                        *(uint32_u *)&local_120[12] = 0xffffffff;
                        *(uint8_t *)&local_120[16] = 0;
                        *(uint16_u *)&local_120[20] = 0;
                        if (v6 != 0 || *(uint8_t *)&local_138[8] != 255) {
                            do {
                                sub_1402d2930(local_150, local_138);
                                sub_145022ec0(local_150);
                                v7 = sub_145022ec0(local_150);
                                if (v7 == 0) {
                                    v8 = (struct s_144eaa140_41 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v8 = (struct s_144eaa140_41 *)(v7 + 16);
                                }
                                if (v8->f0x8c_8 != 0) goto continue_b35;
                                v9 = sub_145022ec0(local_150);
                                if (v9 == 0) {
                                    v10 = (struct s_144eaa140_44 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v10 = (struct s_144eaa140_44 *)(v9 + 16);
                                }
                                v11 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v10->f0x80_f32);
                                v12 = sub_145022ec0(local_150);
                                if (v12 == 0) {
                                    v13 = (struct s_144eaa140_45 *)((uint64_t)*(uint8_t *)&local_150[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_150 + 48) + 24));
                                } else {
                                    v13 = (struct s_144eaa140_45 *)(v12 + 16);
                                }
                                v14 = f32_min_x86(v5, v13->f0x84_f32);
                                sub_14536c280(local_108);
                                sub_1406a2820(local_108, v11, v14, 0.0f);
                                sub_14536cad0(local_150, local_108);
                            continue_b35:
                                sub_1406a2840(local_150);
                                *(uint8_t *)&local_138[8] = *(uint8_t *)&local_138[8] + 1;
                                sub_145452990(local_138);
                            } while (*(uint64_u *)local_138 != 0 || *(uint8_t *)&local_138[8] != 255);
                        }
                        sub_1406a2840(local_120);
                        sub_1406a2840(local_138);
                    }
                }
            }
        }
    }
    v15 = (void *)(v2 + 156);
    v16 = (void *)(v2 + 56);
    v17 = *(ptr_u *)v16;
    v18 = (struct s_144eaa140_33 *)sub_144eaa530(*(uint32_u *)v15);
    if (v18 == NULL || a2->f0x14c_8 != 1 || v17 == NULL) {
        return;
    }
    if ((a2->f0x150_32 & 1) == 0 || v17->f0x10_32 == 0) {
        return;
    }
    v19 = v18->f0x9c_32;
    v20 = (struct s_144eaa140_34 *)sub_144f3a1d0(v19);
    v21 = (struct s_144eaa140_35 *)sub_1450e1520(v19);
    if (((v21 == NULL) | (v20 == NULL)) == 0) {
        v22 = (struct s_144eaa140_37 *)v21->f0x88_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = v22->f0x18_32;
            if (v24 == 0x1ffff) {
                v23 = 0;
            } else {
                v25 = *(ptr_u *)&g_14abbe2e8;
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) != 0) {
                    v23 = 0;
                } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                    v23 = 0;
                } else {
                    v23 = v26 * v25->f0x8_32 + v25->f0x0_64;
                }
            }
        }
        if (v23 != v2) {
            v28 = (struct s_144eaa140_39 *)v21->f0xb0_64;
            if (v28 == NULL) {
                v29 = 0;
            } else {
                v30 = v28->f0x18_32;
                if (v30 == 0x1ffff) {
                    v29 = 0;
                } else {
                    v31 = *(ptr_u *)&g_14abbe2e8;
                    v32 = v30 & 0x1ffff;
                    v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                    if ((~v33 & v31->f0x30_32) != 0) {
                        v29 = 0;
                    } else if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                        v29 = 0;
                    } else {
                        v29 = v32 * v31->f0x8_32 + v31->f0x0_64;
                    }
                }
            }
            if (v29 != v2) {
                v34 = 0x230000;
                goto L_b9;
            }
            if ((uint8_t)sub_1405fdc00(v20->f0x1420_64) == 0) {
                v34 = 0x230000;
                goto L_b9;
            }
        }
        if (sub_144eda820(v19) == 0) {
            v34 = 0x230000;
        } else {
            v35 = sub_145268800(v18);
            sub_1454355a0(v17, (uint8_t)v35);
            v34 = (uint8_t)v35 != 0 ? (uint64_t)0x4232000 : 0x230000;
        }
    } else {
        v34 = 0x230000;
    }
L_b9:
    if ((v17->f0x19_8 & 0x10) == 0) {
        v17->f0x100_64 = v34;
    }
    sub_141fccb90(*(uint64_u *)v16, *(uint32_u *)v15);
    return;
}
