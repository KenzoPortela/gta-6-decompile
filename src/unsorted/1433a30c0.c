#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433a30c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140113370.h"
#include "unsorted/140229980.h"
#include "unsorted/140e5f870.h"
#include "unsorted/1411a8b30.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141d43540.h"
#include "unsorted/1425cc460.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/1455bb990.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1433a30c0(uint8_t a1)
{
    uint64_t rax;
    uint32_t v1, v40;
    uint8_t v2, v4, v27, v33, v34;
    uint64_t v3, v5, v9, v10, v11, v14, v16, v17, v18, v21, v23, v24, v25, v35, v36, v38, v39, v41, v42;
    struct s_1433a30c0_35 *v6, *v13, *v20, *v26, *v29, *v31;
    struct s_1433a30c0_36 *v7;
    uint16_t v8, v15, v22, v37, v43;
    struct s_144e6cf90_0 *v12;
    struct s_144e6cf90_0 *v19;
    struct s_1455bb990_0 *v28;
    void *v30;
    struct s_1433a30c0_49 *v32;

    v1 = *(uint32_u *)&g_149e6fdc8;
    v2 = (*(uint8_t *)&g_149e6fe20 & 0x10) >> 4;
    if (((v1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (a1 == 2) {
        v3 = 21;
    } else {
        if (a1 == 1 && *(uint8_t *)&g_149e6fec1 == 0 && *(uint8_t *)&g_149e6fe5a != 1) {
            return a1;
        }
        v3 = 19;
    }
    v4 = *(uint8_t *)(g_149e6efd0 + v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    v7 = (struct s_1433a30c0_36 *)sub_1425cd3c0();
    v8 = *(uint16_u *)&g_149e6f178;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = *(uint64_u *)(v7->f0x8_64 + 40);
        v11 = (uint64_t)v6 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v6, v8, 0);
            *(uint16_u *)((void *)v6 + (v9 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_149e6f220;
    v13 = *(ptr_u *)v5;
    v14 = sub_144e6cf90(v12);
    v15 = *(uint16_u *)&g_149e6f176;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)((void *)v12 + ((uint64_t)(uint32_t)v14 << 3)) + 40);
        v18 = (uint64_t)v13 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v13, v15, 0);
            *(uint16_u *)((void *)v13 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)&g_149e6fc30;
    v20 = *(ptr_u *)v5;
    v21 = sub_144e6cf90(v19);
    v22 = *(uint16_u *)&g_149e6f174;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)((void *)v19 + ((uint64_t)(uint32_t)v21 << 3)) + 40);
        v25 = (uint64_t)v20 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v20, v22, 0);
            *(uint16_u *)((void *)v20 + (v23 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v5;
    if (v26->f0x12320_64 != 0) {
        v26->f0x12320_64 = 0;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v5;
    }
    if (v26->f0x12530_32 != 0) {
        *(v256_t *)((void *)v26 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v26 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v26 + 0x12618) = v256(0, 0, 0, 0);
        v26->f0x12523_8 = v26->f0x12523_8 | 0x20;
    }
    v26->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v5;
    }
    v27 = *(uint8_t *)&g_14a9583d8;
    if (v26->f0x1236c_8 != v27) {
        v26->f0x1236c_8 = v27;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123ec_8 != v27) << 19) | (v26->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v5;
    }
    if (v26->f0x1237d_8 != 4) {
        v26->f0x1237d_8 = 4;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123fd_8 != 4) << 18) | (v26->f0x12520_64 & 0xfffffffffffbffff);
    }
    v28 = *(ptr_u *)g_149e6efd0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v5;
    }
    sub_1455bb990(v28, v26, v4, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v5;
    sub_144f54050(v29, 6, v1, 0);
    if ((*(uint32_u *)v29->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v29) != 0) {
            v30 = (void *)v29->f0x12198_64;
            while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                sub_140037a50(v30, 0, 1);
            }
            sub_140056cb0(v29, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)v5;
    v32 = (struct s_1433a30c0_49 *)v31->f0x12748_64;
    if (v32 == NULL) {
        v31->f0x12748_64 = 0;
        return (uint64_t)v31;
    }
    v33 = v32->f0xa_8;
    if ((v33 & 0xf) == 0) {
        v31->f0x12748_64 = 0;
        return (uint64_t)v31;
    }
    if ((v33 & 1) != 0) {
        v34 = v31->f0x12750_8;
        if (v31->f0x1236c_8 != v34) {
            v31->f0x1236c_8 = v34;
            v35 = v31->f0x12520_64;
            if (v31->f0x123ec_8 == v34) {
                v36 = v35 & 0xfffffffffff7ffff;
            } else {
                v36 = v35 | 0x80000;
            }
            v31->f0x12520_64 = v36;
        }
    }
    if ((v33 & 2) != 0) {
        v37 = v31->f0x12752_16;
        if (v31->f0x1236e_16 != v37) {
            v31->f0x1236e_16 = v37;
            v38 = v31->f0x12520_64;
            if (v31->f0x123ee_16 == v37) {
                v39 = v38 & 0xffffffffffefffff;
            } else {
                v39 = v38 | 0x100000;
            }
            v31->f0x12520_64 = v39;
        }
    }
    if ((v33 & 8) != 0) {
        v40 = v31->f0x12758_32;
        if (v31->f0x12368_32 != v40) {
            v31->f0x12368_32 = v40;
            v41 = v31->f0x12520_64;
            if (v31->f0x123e8_32 == v40) {
                v42 = v41 & 0xfffffffffdffffff;
            } else {
                v42 = v41 | 0x2000000;
            }
            v31->f0x12520_64 = v42;
        }
    }
    if ((v33 & 4) != 0) {
        v43 = v31->f0x12754_16;
        if (v31->f0x12378_16 != v43) {
            v31->f0x12378_16 = v43;
            v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
        }
    }
    v31->f0x12748_64 = 0;
    return (uint64_t)v31;
}
