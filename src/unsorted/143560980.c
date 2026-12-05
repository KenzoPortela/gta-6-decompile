#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143560980.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140072420.h"
#include "unsorted/140cba630.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142493550.h"
#include "unsorted/143560250.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1454793f0.h"

void sub_143560980(struct s_143560980_0 *a1, struct s_143560980_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_143560980_36 *v1;
    uint32_t v2, v3, v42;
    struct s_143560980_32 *v4;
    uint16_t v5, v8, v11, v14, v18, v21, v24, v27, v39, v45;
    struct s_143560980_33 *v6, *v7, *v28, *v30, *v33;
    uint64_t v9, v10, v12, v13, v15, v16, v17, v19, v20, v22, v23, v25, v26, v31, v37, v38, v40, v41,
        v43, v44;
    uint8_t v29, v35, v36;
    void *v32;
    struct s_143560980_35 *v34;

    v1 = (struct s_143560980_36 *)a5;
    v2 = a6;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143560980_32 *)a1->f0x0_64;
    v5 = v4->f0xc_16;
    if (v5 != 0) {
        v6 = (struct s_143560980_33 *)a1->f0x8_64;
        sub_144d9dcb0(v6, v5, sub_144e51990(v6, v5, a2->f0x8_64, ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3), 136, 0));
        *(uint16_u *)((void *)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x6200) = 0;
    }
    v7 = (struct s_143560980_33 *)a1->f0x8_64;
    v8 = v4->f0x2c_16;
    if (v8 != 0) {
        v9 = *(uint64_u *)a1->f0x10_64;
        v10 = (uint64_t)v7 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            v7 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v11 = v4->f0x30_16;
    if (v11 != 0) {
        v12 = *(uint64_u *)a1->f0x18_64;
        v13 = (uint64_t)v7 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
            v7 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v14 = v4->f0x10_16;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)&g_148d41ee8 + 40);
        v17 = (uint64_t)v7 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v7, v14, 0);
            *(uint16_u *)((void *)v7 + (v15 << 1) + 0x6200) = 0;
            v7 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v18 = v4->f0x34_16;
    if (v18 != 0) {
        v19 = *(uint64_u *)a1->f0x20_64;
        v20 = (uint64_t)v7 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
            v7 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v21 = v4->f0x36_16;
    if (v21 != 0) {
        v22 = *(uint64_u *)a1->f0x28_64;
        v23 = (uint64_t)v7 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
            v7 = (struct s_143560980_33 *)a1->f0x8_64;
        }
    }
    v24 = v4->f0x38_16;
    if (v24 != 0) {
        v25 = *(uint64_u *)a1->f0x30_64;
        v26 = (uint64_t)v7 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    sub_142494a40(*(uint64_u *)(g_148769f10 + ((uint64_t)v2 << 3)));
    sub_1454793f0(v4->f0x0_64, a1->f0x8_64, v4->f0x8_8, a4);
    v27 = *(uint16_u *)&g_148769d22;
    v28 = (struct s_143560980_33 *)a1->f0x8_64;
    if (v28->f0x1236e_16 != v27) {
        v28->f0x1236e_16 = v27;
        v28->f0x12520_64 = ((uint32_t)(v28->f0x123ee_16 != v27) << 20) | (v28->f0x12520_64 & 0xffffffffffefffff);
    }
    v29 = *(uint8_t *)a3;
    if (v28->f0x1236c_8 != v29) {
        v28->f0x1236c_8 = v29;
        v28->f0x12520_64 = ((uint32_t)(v28->f0x123ec_8 != v29) << 19) | (v28->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (v28->f0x12320_64 != 0) {
        v28->f0x12320_64 = 0;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
    }
    if (v28->f0x12530_32 == 0) {
        v30 = v28;
    } else {
        *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
        v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
        v30 = (struct s_143560980_33 *)a1->f0x8_64;
    }
    v28->f0x12530_32 = 0;
    v31 = v1->f0x0_64;
    if (v30->f0x12638_64 != v31) {
        v30->f0x12638_64 = v31;
        v30->f0x12523_8 = v30->f0x12523_8 | 1;
    }
    if (v30->f0x1237d_8 != 4) {
        v30->f0x1237d_8 = 4;
        v30->f0x12520_64 = ((uint32_t)(v30->f0x123fd_8 != 4) << 18) | (v30->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248ce00(v30, v1->f0x8_32, a2->f0x4_32, 0, 0);
    if ((*(uint32_u *)v30->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v30) != 0) {
            v32 = (void *)v30->f0x12198_64;
            while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
                sub_140037a50(v32, 0, 1);
            }
            sub_140056cb0(v30, __noarg, __noarg);
        }
    }
    v33 = (struct s_143560980_33 *)a1->f0x8_64;
    v34 = (struct s_143560980_35 *)v33->f0x12748_64;
    if (v34 == NULL) {
        v33->f0x12748_64 = 0;
        return;
    }
    v35 = v34->f0xa_8;
    if ((v35 & 0xf) == 0) {
        v33->f0x12748_64 = 0;
        return;
    }
    if ((v35 & 1) != 0) {
        v36 = v33->f0x12750_8;
        if (v33->f0x1236c_8 != v36) {
            v33->f0x1236c_8 = v36;
            v37 = v33->f0x12520_64;
            if (v33->f0x123ec_8 == v36) {
                v38 = v37 & 0xfffffffffff7ffff;
            } else {
                v38 = v37 | 0x80000;
            }
            v33->f0x12520_64 = v38;
        }
    }
    if ((v35 & 2) != 0) {
        v39 = v33->f0x12752_16;
        if (v33->f0x1236e_16 != v39) {
            v33->f0x1236e_16 = v39;
            v40 = v33->f0x12520_64;
            if (v33->f0x123ee_16 == v39) {
                v41 = v40 & 0xffffffffffefffff;
            } else {
                v41 = v40 | 0x100000;
            }
            v33->f0x12520_64 = v41;
        }
    }
    if ((v35 & 8) != 0) {
        v42 = v33->f0x12758_32;
        if (v33->f0x12368_32 != v42) {
            v33->f0x12368_32 = v42;
            v43 = v33->f0x12520_64;
            if (v33->f0x123e8_32 == v42) {
                v44 = v43 & 0xfffffffffdffffff;
            } else {
                v44 = v43 | 0x2000000;
            }
            v33->f0x12520_64 = v44;
        }
    }
    if ((v35 & 4) != 0) {
        v45 = v33->f0x12754_16;
        if (v33->f0x12378_16 != v45) {
            v33->f0x12378_16 = v45;
            v33->f0x12522_8 = v33->f0x12522_8 | 0x20;
        }
    }
    v33->f0x12748_64 = 0;
    return;
}
