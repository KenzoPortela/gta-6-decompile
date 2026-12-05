#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d46080.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034820.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006bb80.h"
#include "unsorted/14006e840.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140275f80.h"
#include "unsorted/14037f420.h"
#include "unsorted/140440e30.h"
#include "unsorted/1406c5930.h"
#include "unsorted/1407348f0.h"
#include "unsorted/1407b64d0.h"
#include "unsorted/140fa45a0.h"
#include "unsorted/141a3e440.h"
#include "unsorted/141ab47e0.h"
#include "unsorted/1424de3a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145206210.h"
#include "unsorted/1452c9f00.h"
#include "unsorted/1455c61a0.h"

void sub_143d46080(struct s_143d46080_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t local_20[8];

    v1 = a1->f0x0_32;
    if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_20)), v1);
        if (*(uint8_t *)local_20 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_20[4];
        }
    }
    a1->f0x38_32 = v2;
    return;
}

void sub_143d460e0(struct s_143d460e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 5) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143d46150(struct s_143d46150_0 *a1, struct s_143d46150_1 *a2, uint64_t a3, struct s_143d46150_3 *a4)
{
    uint32_t v1, v5, v6, v7, v16, v17, v19, v24, v25, v26, v33;
    uint64_t v2, v8, v9, v10, v12, v14, v15, v18, v20, v21, v27, v28, v29, v31, v34, v35, v36;
    struct s_145206350_0 *v3;
    struct s_143d46150_32 *v4;
    bool v11, v30;
    uint8_t v13;
    struct s_145206350_0 *v22;
    struct s_143d46150_34 *v23;
    v256_t v32;
    uint8_t local_50[16];

    v1 = a4->f0x4_32;
    *(uint64_u *)&local_50[8] = a3;
    if (v1 == 0) {
        return 1;
    }
    if (a1->f0x4_32 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_145206350_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8)));
            if (v3 == NULL) goto continue_b8;
            sub_145206350(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e13a8));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7fe0000) | v5) + 0x20000;
            v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0x7fe0000);
                v10 = v4->f0x20_64;
                v11 = v8 == v10;
                v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) + 0x100000000) | v9 : v10;
                if (v8 != v10) {
                    v8 = v11 ? v8 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    a1->f0x4_32 = 0;
    if (a4->f0x4_32 == 0) {
        a1->f0x4_32 = 0;
        return 0;
    }
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = v12 << 6;
        v15 = v12;
        for (;;) {
            v16 = *(uint32_u *)(a4->f0x10_64 + v14);
            if ((uint8_t)VCALL(a2, 81)(a2)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_50)), v16);
                if (*(uint8_t *)local_50 != 0) {
                    v17 = *(uint32_u *)&local_50[4];
                    *(uint32_u *)(a4->f0x10_64 + v14 + 56) = v17;
                    if (v17 == -1) goto continue_b18;
                    v18 = sub_1452c9f00(((struct s_14002cb00_35 *)(*(uint64_u *)&local_50[8])));
                    if (v18 == 0) goto continue_b18;
                    break;
                }
            }
            *(uint32_u *)(a4->f0x10_64 + v14 + 56) = 0xffffffff;
        continue_b18:
            v15 = v15 + 1;
            if (v15 < a4->f0x4_32) {
                v14 = v14 + 64;
            } else {
                v19 = a1->f0x4_32;
                if ((v13 & 1) != 0) {
                    if (v19 != 0) goto L_b23;
                    v20 = v19;
                    return 1;
                }
                if (v19 == 0) {
                    a1->f0x4_32 = 0;
                    return 0;
                }
                v21 = 0;
                for (;;) {
                    v22 = ((struct s_145206350_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v21 << 3) + 8)));
                    if (v22 == NULL) goto continue_b33;
                    sub_145206350(v22);
                    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e13a8));
                    v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
                    v25 = ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0x7fe0000) | v24) + 0x20000;
                    v26 = (v25 & 0x7fe0000) != 0 ? v25 : (v24 & 0x1ffff) | 0x20000;
                    v27 = v23->f0x20_64;
                    v23->f0x10_32 = v23->f0x10_32 - 1;
                    v28 = v26 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v23->f0x28_64 + (v28 << 2)) = ((uint32_t)v27 & 0x1ffff) | (v26 & 0x7fe0000);
                        v29 = v23->f0x20_64;
                        v30 = v27 == v29;
                        v23->f0x20_64 = v30 ? ((v27 & 0xffffffff00000000) + 0x100000000) | v28 : v29;
                        if (v27 != v29) {
                            v27 = v30 ? v27 : v29;
                        } else {
                            break;
                        }
                    }
                    if (v23->f0x18_64 != 0) {
                        sub_140189080(v23, v22);
                    }
                continue_b33:
                    v21 = v21 + 1;
                    if (v21 >= a1->f0x4_32) {
                        a1->f0x4_32 = 0;
                        return 0;
                    }
                }
            }
        }
        v12 = v15 + 1;
        v31 = a4->f0x10_64 + (v15 << 6);
        v32 = *(v256_u *)v31;
        *(v256_u *)(v18 + 32) = *(v256_u *)(v31 + 32);
        *(v256_u *)v18 = v32;
        v33 = a1->f0x4_32;
        a1->f0x4_32 = v33 + 1;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v33 << 3) + 8) = v18;
        v20 = a4->f0x4_32;
        if (v12 >= v20) {
            if (v33 != -1) goto L_b23;
            break;
        }
        v13 = 1;
    }
    return 1;
L_b23:
    v34 = 0;
    for (;;) {
        v35 = (uint64_t)a1 + (v34 << 3) + 8;
        v36 = sub_143d46470(a2, *(uint32_u *)*(uint64_u *)v35);
        v34 = v34 + 1;
        *(uint16_u *)(*(uint64_u *)v35 + 64) = v36;
        v20 = a1->f0x4_32;
        if (v34 >= v20) {
            return 1;
        }
    }
}

int32_t sub_143d46470(struct s_143d46470_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_143d46470_32 *v1;
    uint8_t v2;
    struct s_143d46470_33 *v3;

    if (a1 != NULL) {
        v1 = (struct s_143d46470_32 *)a1->f0x20_64;
        v2 = v1->f0x99_8 & 7;
        if (v2 != 5) {
            rax = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        } else {
            rax = VCALL(a1, 55)(a1);
            if (rax != 0) {
                v3 = (struct s_143d46470_33 *)VCALL(a1, 55)(a1);
                return sub_14006bb80(((void *)(v3->f0x20_64)), v3->f0x34_16, a2);
            }
        }
    }
    return (rax & 0xffffffffffff0000) | 0xffff;
}

void sub_143d464d0(struct s_143d464d0_0 *a1, struct s_143d464d0_1 *a2, struct s_140034820_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v9, v11;
    uint64_t v2, v5, v13;
    void *v4, *v12;
    struct s_143d464d0_32 *v7;
    struct s_143d464d0_33 *v8;
    struct s_143d464d0_35 *v10;
    uint64_t local_30;

    sub_140275f80(a4, a1);
    if (a1->f0x4_32 != 0) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a5;
        v4 = (void *)a2->f0x10_64;
        v5 = 0;
        v6 = 0xffffffff;
        for (;;) {
            v7 = ((struct s_140fa4b30_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v7 == NULL || v7->f0x80_32 != a4 || v7->f0x84_32 != v3) goto continue_b5;
            if (((v7->f0x2c_8 & 0xf) != 4 || (v7->f0x2e_8 & 1) != 0 || v7->f0x2d_8 <= 239) && ((v7->f0x4c_8 & 0xf) != 4 || (v7->f0x4e_8 & 1) != 0 || v7->f0x4d_8 < 240)) {
                if ((v7->f0x6c_8 & 0xf) != 4 || (v7->f0x6e_8 & 1) != 0) goto continue_b5;
                if (v7->f0x6d_8 <= 239) goto continue_b5;
            }
            if (v6 != -1) {
                v6 = 0xffffffff;
                break;
            }
            v6 = v5;
        continue_b5:
            v5 = v5 + 1;
            if (v1 == v5) break;
        }
        v2 = v6;
    }
    v8 = (struct s_143d464d0_33 *)a1->f0x10_64;
    a1->f0x4_32 = 1;
    if (v8 != NULL) {
        v8->f0x0_32 = 0;
        *(uint128_t *)(((char *)((void *)v8)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v8)) + 40) = 0x3f8000003f800000;
        v8->f0x38_64 = 0xffffffff;
        v8->f0x30_32 = 0;
        v8->f0x34_16 = 0;
    }
    v9 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + (v2 << 3)) + 112);
    v8->f0x0_32 = v9;
    *(uint64_u *)(((char *)((void *)v8)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v8)) + 24) = 0x3f800000;
    local_30 = 0;
    if ((uint8_t)sub_140034820(a3, &local_30) == 0) {
        return;
    }
    v10 = (struct s_143d464d0_35 *)local_30;
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)v10->f0x8_64;
    v13 = 0;
    while (v9 != *(uint32_u *)(((char *)(v12)) + v13)) {
        v13 = v13 + 12;
        if (((uint64_t)v11 << 2) + ((uint64_t)v11 << 3) == v13) {
            return;
        }
    }
    v8->f0x34_8 = 1;
    return;
}

void class_1465462d0::vf4(struct s_14004cb50_0 *a2, struct s_140001440_32 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5, v7, v8, v10;
    struct s_143d46670_33 *v6;
    struct s_141ab4820_2 *v9;
    struct s_143d46670_32 *v11;
    uint8_t local_458[24];
    uint8_t local_438[1024];

    v1 = a7;
    v2 = ((char *)((void *)this)) + 8;
    if (this->f0xc_32 == 0) {
        v3 = a6;
        v4 = a5;
        *(ptr_u *)&local_458[16] = local_438;
        *(uint64_u *)local_458 = 16;
        sub_143d464d0(((struct s_140275f80_1 *)(local_458)), a2, a3, v4, v3);
        if (*(uint32_u *)&local_458[4] != 0) {
            sub_1455c61a0(((struct s_14037f420_0 *)(local_458)), ((struct s_1455c61a0_1 *)(a3)));
            if (*(uint32_u *)&local_458[4] != 0) {
                if (v1 == 0) {
                    if ((~a4 & 0x3fffff) == 0) goto L_b17;
                    v5 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), a4);
                    if (v5 == 0) goto L_b17;
                    v6 = ((struct s_140014c60_34 *)(*(ptr_u *)v5));
                    if (v6 == NULL) goto L_b17;
                    v7 = v6->f0x18_64;
                } else {
                    v7 = 0;
                }
                this->f0xa0_8 = (uint8_t)sub_143d46150(((struct s_140001550_33 *)(v2)), ((struct s_143d46150_1 *)(a3)), v7, ((struct s_14037f420_0 *)(local_458)));
            }
        }
    L_b17:
        *(uint32_u *)&local_458[4] = 0;
        v8 = *(uint64_u *)&local_458[16];
        if ((uint64_t)local_438 != v8 && v8 != 0) {
            sub_144d9c130(v8);
        }
    } else {
        if (v1 != 0) {
            return;
        }
        if ((~a4 & 0x3fffff) == 0) {
            v9 = NULL;
        } else {
            v10 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), a4);
            if (v10 == 0) {
                v9 = NULL;
            } else {
                v11 = ((struct s_143d46670_32 *)(*(ptr_u *)v10));
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_141ab4820_2 *)v11->f0x18_64;
                }
            }
        }
        sub_141ab47e0(((struct s_140001550_33 *)(v2)), a3, v9);
        this->f0xa0_8 = 1;
    }
    return;
}

void class_1465462d0::vf5(void *a2)
{
    uint64_t v1;

    if (this->f0xc_32 != 0) {
        v1 = 0;
        do {
            sub_143d46080(((struct s_1407b64d0_34 *)(*(uint64_u *)(((char *)((void *)this)) + (v1 << 3) + 16))), a2);
            v1 = v1 + 1;
        } while (v1 < this->f0xc_32);
    }
    return;
}
