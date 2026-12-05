#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9c4f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140067900.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_143e9c4f0(uint32_t a1, uint32_t a2, struct s_143e9c4f0_2 *a3)
{
    struct s_143e9c4f0_32 *v1;
    uint64_t v2, v7, v8, v10, v15, v16, v17, v18, v19, v20, v25, v26, v28, v33, v34, v35, v36, v38, v39,
        v42;
    uint32_t v3, v5, v6, v11, v23, v24, v29, v37;
    struct s_143e9c4f0_33 *v4;
    void *v9, *v12, *v14, *v27, *v30, *v32, *v41, *v43;
    struct s_1451a42f0_0 *v13;
    struct s_143e9c4f0_34 *v21;
    struct s_143e9c4f0_35 *v22;
    struct s_1451a42f0_0 *v31;
    struct s_143e9c4f0_36 *v40;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9c4f0_32 *)sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1);
    if ((((int32_t)a2 < 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_16 <= a2) {
        return 0;
    }
    v2 = v1->f0x18_64 + (uint64_t)a2 * 48;
    v3 = *(uint32_u *)v2;
    a3->f0x0_32 = v3;
    a3->f0x4_32 = v3;
    a3->f0x8_8 = *(uint8_t *)(v2 + 4);
    a3->f0xc_32 = *(uint16_u *)(v2 + 6);
    a3->f0x10_32 = *(uint8_t *)(v2 + 8);
    a3->f0x14_32 = a2;
    sub_144f61f00(&local_44);
    v4 = (struct s_143e9c4f0_33 *)sub_144f61f30(local_44);
    local_50 = 0xe93811aa65ad5425;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0x65ad5425;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0xe93811aa65ad5425 && v10 != 0) {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0 && v10 != 0xe93811aa65ad5425);
        }
        if (v10 != 0) {
            v11 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v11) break;
                v12 = (void *)(v7 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_143e9c61c;
                if (v11 == v5) break;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 != NULL) goto L_b21;
                goto L_b27;
            continue_143e9c61c:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1451a42f0_0 *)sub_140c275f0(v4->f0x270_64, 0xe93811aa65ad5425);
    if (v13 != NULL) {
        sub_140c27880((void *)v4 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v13;
        }
    L_b21:
        v14 = (void *)(v2 + 36);
        v15 = sub_140aeb590(*(uint32_u *)v14, 0, v13);
        a3->f0x18_64 = v15;
        v16 = *(uint64_u *)&g_14abce178;
        if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)&a3->f0x18_64 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)&a3->f0x18_64 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
            }
        }
        if (*(uint32_u *)v14 != 0) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = (struct s_143e9c4f0_34 *)a3->f0x18_64;
                sub_143e9c910((void *)v21 + v21->f0x10_32 * (uint32_t)v20 + 40, *(uint64_u *)(v2 + 40) + v19);
                v20 = v20 + 1;
                v19 = v19 + 48;
            } while (v20 < *(uint32_u *)v14);
        }
    }
L_b27:
    sub_144f61f00(&local_44);
    v22 = (struct s_143e9c4f0_35 *)sub_144f61f30(local_44);
    local_50 = 0xaf796950cf971903;
    v23 = v22->f0x248_32;
    if (v23 != 0) {
        v24 = v23 - 1;
        v25 = v22->f0x250_64;
        v26 = v24 & 0xcf971903;
        v27 = (void *)(v25 + (v26 << 4));
        v28 = *(uint64_u *)v27;
        if (v28 != 0xaf796950cf971903 && v28 != 0) {
            do {
                v26 = (uint32_t)(((v26 << 4) + (v25 + 16) - v25) >> 4) & v24;
                v27 = (void *)(v25 + (v26 << 4));
                v28 = *(uint64_u *)v27;
            } while (v28 != 0 && v28 != 0xaf796950cf971903);
        }
        if (v28 != 0) {
            v29 = ((uint64_t)v27 - v25) >> 4;
            for (;;) {
                if (v23 == v29) break;
                v30 = (void *)(v25 + ((uint64_t)v29 << 4));
                if (*(uint64_u *)v30 == 0) goto continue_143e9c7d0;
                if (v29 == v23) break;
                v31 = *(ptr_u *)(v30 + 8);
                if (v31 != NULL) goto L_b43;
                return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
            continue_143e9c7d0:
                v29 = v29 + 1;
            }
        }
    }
    v31 = (struct s_1451a42f0_0 *)sub_140c275f0(v22->f0x270_64, 0xaf796950cf971903);
    if (v31 == NULL) {
        return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    }
    sub_140c27880((void *)v22 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] != 1) {
        v22 = (void *)v22 + 584;
    } else {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v31;
        v22 = (void *)v22 + 584;
    }
L_b43:
    v32 = (void *)(v2 + 20);
    v33 = sub_140aeb590(*(uint32_u *)v32, 0, v31);
    a3->f0x20_64 = v33;
    v34 = *(uint64_u *)&g_14abce178;
    if (((v34 + 0x1fffff >= v33) & (v34 <= v33)) == 1) {
        v35 = *(uint64_u *)&g_14abce1e8;
        v36 = (uint64_t)&a3->f0x20_64 - v35;
        if (((v36 > 0xffffff) | ((uint64_t)&a3->f0x20_64 < v35)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
        }
    }
    v37 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)v32 == 0) {
        return v37;
    }
    v38 = 8;
    v39 = 0;
    do {
        v40 = (struct s_143e9c4f0_36 *)a3->f0x20_64;
        v41 = (void *)(*(uint64_u *)(v2 + 24) + v38);
        v42 = *(uint64_u *)(v41 - 8);
        v43 = (void *)v40 + v40->f0x10_32 * (uint32_t)v39;
        *(uint64_u *)(v43 + 40) = v42;
        sub_143e9ccc0(v43 + 48, v41, v42 >> 32);
        v39 = v39 + 1;
        v38 = v38 + 32;
    } while (v39 < *(uint32_u *)v32);
    return v37;
}

uint64_t sub_143e9c910(struct s_143e9c910_0 *a1, struct s_143e9c910_1 *a2)
{
    struct s_143e9c910_32 *v1;
    uint32_t v2, v3, v8, v18, v19, v24;
    uint64_t v4, v5, v7, v11, v12, v13, v14, v15, v20, v21, v23, v27, v28, v30, v31, v32, v35;
    void *v6, *v9, *v22, *v25, *v34, *v36;
    struct s_1451a42f0_0 *v10;
    struct s_143e9c910_33 *v16;
    struct s_143e9c910_34 *v17;
    struct s_1451a42f0_0 *v26;
    uint8_t v29;
    struct s_143e9c910_35 *v33;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xc_32 = a2->f0xa_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9c910_32 *)sub_144f61f30(local_44);
    local_50 = 0xe93811aa65ad5425;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x65ad5425;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xe93811aa65ad5425) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe93811aa65ad5425);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143e9c9e7;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                goto L_b22;
            continue_143e9c9e7:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xe93811aa65ad5425);
    if (v10 != NULL) {
        sub_140c27880((void *)v1 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v10;
        }
    L_b16:
        v11 = sub_140aeb590(a2->f0x24_32, 0, v10);
        a1->f0x10_64 = v11;
        v12 = *(uint64_u *)&g_14abce178;
        if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&a1->f0x10_64 - v13;
            if (((v14 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v13)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            }
        }
        if (a2->f0x24_32 != 0) {
            v15 = 0;
            do {
                v16 = (struct s_143e9c910_33 *)a1->f0x10_64;
                sub_143e9c910((void *)v16 + v16->f0x10_32 * (uint32_t)v15 + 40, *(uint64_u *)(a2->f0x28_64 + (v15 << 3)));
                v15 = v15 + 1;
            } while (v15 < a2->f0x24_32);
        }
    }
L_b22:
    sub_144f61f00(&local_44);
    v17 = (struct s_143e9c910_34 *)sub_144f61f30(local_44);
    local_50 = 0xaf796950cf971903;
    v18 = v17->f0x248_32;
    if (v18 != 0) {
        v19 = v18 - 1;
        v20 = v17->f0x250_64;
        v21 = v19 & 0xcf971903;
        v22 = (void *)(v20 + (v21 << 4));
        v23 = *(uint64_u *)v22;
        if (v23 != 0xaf796950cf971903) {
            if (v23 != 0) {
                do {
                    v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v19;
                    v22 = (void *)(v20 + (v21 << 4));
                    v23 = *(uint64_u *)v22;
                } while (v23 != 0 && v23 != 0xaf796950cf971903);
            }
        }
        if (v23 != 0) {
            v24 = ((uint64_t)v22 - v20) >> 4;
            for (;;) {
                if (v18 == v24) break;
                v25 = (void *)(v20 + ((uint64_t)v24 << 4));
                if (*(uint64_u *)v25 == 0) goto continue_143e9cb83;
                if (v24 == v18) break;
                v26 = *(ptr_u *)(v25 + 8);
                if (v26 != NULL) goto L_b38;
                return v18;
            continue_143e9cb83:
                v24 = v24 + 1;
            }
        }
    }
    v26 = (struct s_1451a42f0_0 *)sub_140c275f0(v17->f0x270_64, 0xaf796950cf971903);
    if (v26 == NULL) {
        return (uint64_t)v26;
    }
    sub_140c27880((void *)v17 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v26;
    }
L_b38:
    v27 = sub_140aeb590(a2->f0x14_32, 0, v26);
    a1->f0x18_64 = v27;
    v28 = *(uint64_u *)&g_14abce178;
    v29 = (v28 + 0x1fffff >= v27) & (v28 <= v27);
    if (v29 != 1) {
        v26 = (struct s_1451a42f0_0 *)((v27 & 0xffffffffffffff00) | v29);
    } else {
        v30 = *(uint64_u *)&g_14abce1e8;
        v26 = (void *)a1 + 24 - v30;
        if ((((uint64_t)v26 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v30)) == 0) {
            v26 = (struct s_1451a42f0_0 *)((uint64_t)v26 >> 9);
            *(uint8_t *)((void *)v26 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    if (a2->f0x14_32 == 0) {
        return (uint64_t)v26;
    }
    v31 = 8;
    v32 = 0;
    for (;;) {
        v33 = (struct s_143e9c910_35 *)a1->f0x18_64;
        v34 = (void *)(a2->f0x18_64 + v31);
        v35 = *(uint64_u *)(v34 - 8);
        v36 = (void *)v33 + v33->f0x10_32 * (uint32_t)v32;
        *(uint64_u *)(v36 + 40) = v35;
        sub_143e9ccc0(v36 + 48, v34, v35 >> 32);
        v26 = (struct s_1451a42f0_0 *)(uint64_t)a2->f0x14_32;
        v32 = v32 + 1;
        if (v32 >= (uint64_t)v26) {
            return (uint64_t)v26;
        }
        v31 = v31 + 32;
    }
}

uint64_t sub_143e9ccc0(struct s_143e9ccc0_0 *a1, struct s_143e9ccc0_1 *a2, uint32_t a3)
{
    struct s_143e9ccc0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v11, v12, v14, v15, v16;
    void *v6, *v9;
    struct s_1451a42f0_0 *v10;
    uint8_t v13;
    struct s_143e9ccc0_33 *v17;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a3;
    a1->f0x8_8 = a2->f0x6_8;
    a1->f0xc_32 = a2->f0x4_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9ccc0_32 *)sub_144f61f30(local_44);
    local_50 = 0xfeea6a69fe3ae4a5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xfe3ae4a5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfeea6a69fe3ae4a5) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfeea6a69fe3ae4a5);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143e9cd99;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return v2;
            continue_143e9cd99:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfeea6a69fe3ae4a5);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = sub_140aeb590(a2->f0xc_32, 0, v10);
    a1->f0x10_64 = v11;
    v12 = *(uint64_u *)&g_14abce178;
    v13 = (v12 + 0x1fffff >= v11) & (v12 <= v11);
    if (v13 != 1) {
        v10 = (struct s_1451a42f0_0 *)((v11 & 0xffffffffffffff00) | v13);
    } else {
        v14 = *(uint64_u *)&g_14abce1e8;
        v10 = (void *)a1 + 16 - v14;
        if ((((uint64_t)v10 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v14)) == 0) {
            v10 = (struct s_1451a42f0_0 *)((uint64_t)v10 >> 9);
            *(uint8_t *)((void *)v10 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    if (a2->f0xc_32 == 0) {
        return (uint64_t)v10;
    }
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = (struct s_143e9ccc0_33 *)a1->f0x10_64;
        sub_143e9ceb0((void *)v17 + v17->f0x10_32 * (uint32_t)v16 + 40, a2->f0x10_64 + v15);
        v10 = (struct s_1451a42f0_0 *)(uint64_t)a2->f0xc_32;
        v16 = v16 + 1;
        if (v16 >= (uint64_t)v10) {
            return (uint64_t)v10;
        }
        v15 = v15 + 32;
    }
}

uint64_t sub_143e9ceb0(struct s_143e9ceb0_0 *a1, struct s_143e9ceb0_1 *a2)
{
    struct s_143e9ceb0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v11, v12, v14, v15;
    void *v6, *v9;
    struct s_1451a42f0_0 *v10;
    uint8_t v13;
    struct s_143e9ceb0_33 *v16;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xc_32 = a2->f0xa_16;
    sub_144f61f00(&local_44);
    v1 = (struct s_143e9ceb0_32 *)sub_144f61f30(local_44);
    local_50 = 0xfeea6a69fe3ae4a5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xfe3ae4a5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfeea6a69fe3ae4a5) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfeea6a69fe3ae4a5);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143e9cf87;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return v2;
            continue_143e9cf87:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfeea6a69fe3ae4a5);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = sub_140aeb590(a2->f0x14_32, 0, v10);
    a1->f0x10_64 = v11;
    v12 = *(uint64_u *)&g_14abce178;
    v13 = (v12 + 0x1fffff >= v11) & (v12 <= v11);
    if (v13 != 1) {
        v10 = (struct s_1451a42f0_0 *)((v11 & 0xffffffffffffff00) | v13);
    } else {
        v14 = *(uint64_u *)&g_14abce1e8;
        v10 = (void *)a1 + 16 - v14;
        if ((((uint64_t)v10 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v14)) == 0) {
            v10 = (struct s_1451a42f0_0 *)((uint64_t)v10 >> 9);
            *(uint8_t *)((void *)v10 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    if (a2->f0x14_32 == 0) {
        return (uint64_t)v10;
    }
    v15 = 0;
    for (;;) {
        v16 = (struct s_143e9ceb0_33 *)a1->f0x10_64;
        sub_143e9ceb0((void *)v16 + v16->f0x10_32 * (uint32_t)v15 + 40, *(uint64_u *)(a2->f0x18_64 + (v15 << 3)));
        v10 = (struct s_1451a42f0_0 *)(uint64_t)a2->f0x14_32;
        v15 = v15 + 1;
        if (v15 >= (uint64_t)v10) {
            return (uint64_t)v10;
        }
    }
}
