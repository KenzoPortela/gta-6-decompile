#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141beb3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140127220.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140321c30.h"
#include "unsorted/14034f950.h"
#include "unsorted/140358c00.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404e1a20.h"
#include "unsorted/140643e70.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a60570.h"
#include "unsorted/140c036e0.h"
#include "unsorted/140dfc790.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141075a60.h"
#include "unsorted/141169ae0.h"
#include "unsorted/141460120.h"
#include "unsorted/141702310.h"
#include "unsorted/141761b00.h"
#include "unsorted/1418b40c0.h"
#include "unsorted/141939860.h"
#include "unsorted/1419be020.h"
#include "unsorted/141af30b0.h"
#include "unsorted/141e34880.h"
#include "unsorted/141fea2c0.h"
#include "unsorted/142069200.h"
#include "unsorted/142086190.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142f39b80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145125400.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1451dc3c0.h"
#include "unsorted/145451dc0.h"
#include "unsorted/145862420.h"
#include "unsorted/145ce07f0.h"
#include "unsorted/145d21ff0.h"

uint64_t class_146399910::vf8()
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_141beb3d0_32 *v2;
    void *v5, *v6, *v7;
    struct s_141beb3d0_33 *v9;
    struct s_141beb3d0_35 *v11;
    uint64_t v12, v16;
    struct s_141beb3d0_36 *v13;
    struct s_1451dc3c0_0 *v14;
    struct s_142aaa290_0 *v15;
    uint8_t local_2c[12];

    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_141beb3d0_33 *)sub_144dd79f0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x15ec_8 = v9->f0x15ec_8 & 0xdf;
        v10 = *(uint32_u *)v7;
    }
    if ((*(uint8_t *)(sub_144e59150(v10) + 16) & 4) == 0) {
        v11 = (struct s_141beb3d0_35 *)sub_144fdf400(v10);
        if (v11 != NULL) {
            v12 = sub_140dfcc20(v11->f0x8_64);
            sub_140dfcf70(((struct class_14651f600 *)(v11)), (uint32_t)v12);
            v10 = *(uint32_u *)v7;
        }
    }
    v13 = (struct s_141beb3d0_36 *)sub_144ef6280(v10);
    if (v13 != NULL) {
        v13->f0x75_8 = v13->f0x75_8 & 0xfb;
    }
    if (this->f0x104_32 != 16) {
        v14 = (struct s_1451dc3c0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(v6)), 0);
        if (v14 != NULL) {
            v15 = (struct s_142aaa290_0 *)sub_1451dc3c0(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v16 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0xf0_64)))));
            if (v15 != NULL && (uint64_t)v15 == v16) {
                sub_145ce07f0(v15, this->f0x320_32);
                sub_142aaa290(v15, this->f0x324_32);
                sub_1458624c0(((struct s_1407a03d0_1 *)(local_2c)), v15, 2);
                this->f0xb0_64 = *(uint64_u *)local_2c;
                this->f0xb8_32 = *(uint32_u *)&local_2c[8];
                sub_141e34880(((struct s_140d76970_0 *)(this)));
            }
        }
    }
    sub_141761b00(((struct s_140d76970_0 *)(this)));
    return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
}

uint64_t class_1463998b0::vf8()
{
    uint64_t rax;
    uint8_t v1;
    struct s_14048ab40_0 *v2;
    struct s_141beb540_32 *v3;
    uint32_t v4, v5, v6, v11, v14, v15, v19, v22, v24, v27, v28, v31;
    uint64_t v7, v8, v9, v16, v21, v26, v30, v35;
    bool v10;
    struct s_141beb540_34 *v12;
    struct s_141beb540_33 *v13;
    struct s_141beb540_35 *v17;
    struct s_141beb540_36 *v18;
    void *v20;
    struct s_141beb540_37 *v23;
    struct s_140c03a90_0 *v25;
    struct s_142069200_0 *v29;
    struct s_1419398a0_0 *v32;
    struct s_141beb540_38 *v33;
    struct s_141beb540_39 *v34;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = this->f0xa6_8;
    if ((v1 & 0x10) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    this->f0xa6_8 = v1 & 0xef;
    this->f0x8c_32 = 0;
    v2 = (struct s_14048ab40_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14048aae0(v2);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
        v7 = v3->f0x20_64;
        v3->f0x10_32 = v3->f0x10_32 - 1;
        v8 = v6 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
            v9 = v3->f0x20_64;
            v10 = v7 == v9;
            v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
            if (v7 != v9) {
                v7 = v10 ? v7 : v9;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v2);
        }
    }
    this->f0x10_64 = 0;
    v11 = this->f0x58_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141beb540_34 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    v16 = sub_141fea2c0(v11);
    this->f0xa6_8 = (this->f0xa6_8 & 0xbf) | ((uint8_t)v16 << 6);
    sub_1419be020(this, 0);
    sub_141af30b0(this);
    v17 = (struct s_141beb540_35 *)sub_140f371e0(this->f0x88_32);
    if (v17 == NULL) {
        v18 = (struct s_141beb540_36 *)v17;
    } else {
        v18 = (struct s_141beb540_36 *)VCALL(v17, 52)(v17, this);
    }
    if (v12 == NULL) {
        return (uint64_t)v18;
    }
    v19 = v12->f0x9c_32;
    v18 = (struct s_141beb540_36 *)sub_141460980(v19);
    if (v18 == NULL) {
        return (uint64_t)v18;
    }
    v20 = (void *)sub_144fce000(v18->f0x14_32);
    if (v20 != this) {
        return (uint64_t)v20;
    }
    v21 = sub_144e59150(v19);
    if ((*(uint8_t *)(v21 + 16) & 4) != 0) {
        v22 = v19;
    } else {
        v23 = (struct s_141beb540_37 *)sub_144ef6280(v19);
        if (v23 == NULL) {
            v24 = v19;
        } else {
            v23->f0x2b_8 = v23->f0x2b_8 & 0xbf;
            v24 = v12->f0x9c_32;
        }
        sub_142086190(v24);
        v25 = (struct s_140c03a90_0 *)sub_144eda820(v12->f0x9c_32);
        if (v25 != NULL) {
            sub_140c03a90(v25);
        }
        v26 = VCALL(v17, 48)(v17);
        v27 = v12->f0x9c_32;
        if (v26 == 0) {
            v28 = v27;
        } else {
            v29 = (struct s_142069200_0 *)sub_144f20050(v27);
            if (v29 == NULL) {
                v28 = v27;
            } else {
                sub_142069200(v29, v26);
                v28 = v12->f0x9c_32;
            }
        }
        v30 = ((uint64_t)(sub_144edb7b0(v28)));
        if (v30 != 0) {
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v30))))), ((char *)((void *)this)) + 144);
        }
        if ((*(uint8_t *)(v21 + 60) & 8) != 0) {
            sub_142f40740(v12);
        }
        v31 = v12->f0x9c_32;
        v32 = (struct s_1419398a0_0 *)sub_141169b70(v31);
        if (v32 == NULL) {
            v22 = v31;
        } else {
            ((void (*)(FD_ANYARGS))sub_141939860)(v32, sub_1451ad2b0(v17->f0x2a78_32));
            v22 = v12->f0x9c_32;
        }
        v33 = (struct s_141beb540_38 *)sub_144f20050(v22);
        if (v33 != NULL) {
            v33->f0x1098_8 = v33->f0x1098_8 & 0xfe;
            v22 = v12->f0x9c_32;
        }
    }
    v34 = (struct s_141beb540_39 *)sub_144dd7510(v22);
    if (v34 != NULL) {
        if (sub_144eb3750(v34->f0x9c_32) == (uint64_t)v12) {
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_142f43200;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)v34;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    sub_14034f950(v18, 0);
    v35 = sub_144e23940(v12->f0x9c_32);
    v18 = (struct s_141beb540_36 *)sub_145125400(v12, (uint32_t)v35);
    if ((uint8_t)(uint64_t)v18 != 0) {
        v18 = (struct s_141beb540_36 *)sub_145d21ff0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_58, v12);
    }
    return (uint64_t)v18;
}
