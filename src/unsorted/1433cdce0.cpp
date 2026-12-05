#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cdce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/14050c660.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140f2a1f0.h"
#include "unsorted/145155df0.h"

struct class_1463fba30 *class_1463fba30::ctor_2(uint64_t a2, uint16_t a3)
{
    struct s_1433cdce0_32 *v1;
    uint32_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fba30_vtbl *)((void *)&g_1463fba30));
    this->f0x118_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x120_32 = 0x1ffff;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 296));
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 468) = 0;
    this->f0x1e1_64 = 0;
    this->f0x200_64 = 0x1ffff;
    this->f0x208_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x228_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x250_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x258_16 = a3;
    this->f0x278_8 = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x290_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x298_64 = 0x1ffff0001ffff;
    this->f0x2a0_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x71;
    if ((*(uint8_t *)&g_14a95501e & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x2000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x2000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x2000000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

uint64_t class_1463fba30::vf4()
{
    uint32_t v1, v3, v4, v5, v24, v28, v29, v30, v31, v32, v33, v35, v37, v39, v40, v41, v43, v44, v45,
        v46, v47;
    struct s_1433cde80_36 *v2;
    uint64_t v6, v8, v9, v10, v11, v13, v17, v18, v19, v21, v26, v34;
    struct s_1433cde80_37 *v7;
    bool v12, v20;
    void *v14, *v22, *v23, *v42;
    struct s_1433cde80_33 *v15;
    struct s_1433cde80_32 *v16;
    struct s_1433cde80_34 *v25;
    struct s_1433cde80_35 *v27;
    struct s_1433cde80_38 *v36;
    uint8_t v38, v48;

    if (this->f0x118_64 == 0) {
        v1 = this->f0x228_32;
        if (v1 == 0x1ffff) {
            return 0;
        }
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            return 0;
        }
        v5 = v2->f0x30_32;
        if ((v4 & v5) != v5) {
            return 0;
        }
        v6 = v2->f0x0_64;
        if (v6 == 0) {
            return 0;
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v6 + v3 * v2->f0x8_32;
        v9 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v7->f0x20_64;
            v12 = v9 == v11;
            v7->f0x20_64 = v12 ? (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 != v11) {
                v9 = v12 ? v9 : v11;
            } else {
                break;
            }
        }
        v7->f0x10_32 = v7->f0x10_32 + 1;
        v13 = v7->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v7->f0x30_32;
        v14 = (void *)v7->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_1463fba30 *)(((char *)(v14)) + v7->f0x8_32 * (uint32_t)v9));
        if (v7->f0x18_64 != 0) {
            sub_14004c030(v7, v15);
        }
        ((struct class_1463fba30 *)((struct class_1463fba30 *)v15))->ctor_2(v8, this->f0x258_16);
    } else {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) {
                __trap("bp");
            }
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = v16->f0x20_64;
            v20 = v17 == v19;
            v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
            if (v17 != v19) {
                v17 = v20 ? v17 : v19;
            } else {
                break;
            }
        }
        v16->f0x10_32 = v16->f0x10_32 + 1;
        v21 = v16->f0x28_64 + v18;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
        v22 = (void *)v16->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_1463fba30 *)(((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17));
        if (v16->f0x18_64 != 0) {
            sub_14004c030(v16, v15);
        }
        v23 = (void *)this->f0x118_64;
        ((struct class_1463fba30 *)((struct class_1463fba30 *)v15))->ctor(((struct s_140321750_0 *)(VCALL(v23, 4)(v23))));
    }
    v24 = this->f0x1d0_32;
    if (v24 == 0x1ffff) {
        v25 = (struct s_1433cde80_34 *)(uint64_t)v24;
        v26 = 0;
    } else {
        v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v24 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) {
            v25 = (struct s_1433cde80_34 *)(uint64_t)v24;
            v26 = 0;
        } else {
            v30 = v24 & 0xfffe0000;
            if ((v29 & 0x7fe0000) != v30) {
                v25 = (struct s_1433cde80_34 *)(uint64_t)v30;
                v26 = 0;
            } else {
                v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
                v25 = (struct s_1433cde80_34 *)(uint64_t)v30;
            }
        }
    }
    v31 = v15->f0x1d0_32;
    if (v31 != 0x1ffff) {
        v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = v31 & 0x1ffff;
        v33 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v25->f0x30_32) != 0) {
            v34 = 0;
        } else if ((v33 & 0x7fe0000) != (v31 & 0xfffe0000)) {
            v34 = 0;
        } else {
            v34 = v32 * v25->f0x8_32 + v25->f0x0_64;
        }
    } else {
        v34 = 0;
    }
    if (v34 != v26) {
        if (v26 == 0) {
            v35 = 0x1ffff;
        } else {
            v36 = ((struct s_1433cde80_38 *)(*(ptr_u *)&g_14abbe8c8));
            v25 = (struct s_1433cde80_34 *)v36->f0x28_64;
            v37 = (uint32_t)((v26 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v35 = (*(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
        }
        v15->f0x1d0_32 = v35;
    }
    v38 = this->f0x1e8_8;
    if (v15->f0x1e8_8 != v38) {
        v15->f0x1e8_8 = v38;
    }
    v39 = this->f0x208_32;
    if (v39 == 0x1ffff) {
        v40 = 0x1ffff;
    } else {
        v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v41 = v39 & 0x1ffff;
        v42 = (void *)v25->f0x28_64;
        v43 = *(uint32_u *)(((char *)(v42)) + ((uint64_t)v41 << 2));
        if ((v39 ^ v43) > 0x1ffff || (v44 = v25->f0x30_32, (v43 & v44) != v44) || v25->f0x0_64 == 0) {
            v40 = 0x1ffff;
        } else {
            v45 = v25->f0x8_32;
            v46 = v41 * v45;
            v25 = (struct s_1433cde80_34 *)(uint64_t)(v46 % v45);
            v47 = (v46 / v45) & 0x1ffff;
            v40 = (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
        }
    }
    v15->f0x208_32 = v40;
    v48 = this->f0x270_8;
    if (v15->f0x270_8 != v48) {
        v15->f0x270_8 = v48;
    }
    sub_140f2a730(v15, ((uint64_t)v25 & 0xffffffffffffff00) | this->f0x290_8);
    return (uint64_t)v15;
}
