#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430aee00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14106ab00.h"
#include "unsorted/141667c00.h"
#include "unsorted/141d18710.h"

struct class_1463c9130 *class_1463c9130::vf4()
{
    struct s_1430aee00_32 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v18, *v26;
    struct class_1463c9130 *v8;
    uint32_t v9, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v25, v27, v28, v29;
    struct s_1430aee00_33 *v11;
    struct s_1430aee00_34 *v16;
    struct s_1430aee00_35 *v24;
    v256_t v30, v31;
    uint32_t local_14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463c9130 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_14 = this->f0x3e0_32;
            v9 = this->f0x378_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            ((struct class_1463c9130 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x368_64)), ((void *)(v10)), &local_14, 0);
            *(uint32_u *)(((char *)((void *)v8)) + 992) = this->f0x3e0_32;
            v14 = this->f0x378_32;
            if (v14 == 0x1ffff) {
                v15 = 0x1ffff;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v14 & 0x1ffff;
                v18 = (void *)v16->f0x28_64;
                v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
                if ((~v19 & v16->f0x30_32) != 0) {
                    v15 = 0x1ffff;
                } else if ((v19 & 0x7fe0000) != (v14 & 0xfffe0000) || v16->f0x0_64 == 0) {
                    v15 = 0x1ffff;
                } else {
                    v20 = v16->f0x8_32;
                    v21 = (v17 * v20 / v20) & 0x1ffff;
                    v15 = (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                }
            }
            *(uint32_u *)(((char *)((void *)v8)) + 888) = v15;
            v22 = this->f0x37c_32;
            if (v22 == 0x1ffff) {
                v23 = 0x1ffff;
            } else {
                v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v25 = v22 & 0x1ffff;
                v26 = (void *)v24->f0x28_64;
                v27 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2));
                if ((~v27 & v24->f0x30_32) != 0) {
                    v23 = 0x1ffff;
                } else if ((v27 & 0x7fe0000) != (v22 & 0xfffe0000) || v24->f0x0_64 == 0) {
                    v23 = 0x1ffff;
                } else {
                    v28 = v24->f0x8_32;
                    v29 = (v25 * v28 / v28) & 0x1ffff;
                    v23 = (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                }
            }
            *(uint32_u *)(((char *)((void *)v8)) + 892) = v23;
            sub_14106b6a0(((char *)((void *)v8)) + 872, ((struct s_1400016d0_33 *)(this->f0x368_64)));
            sub_14106b6a0(((char *)((void *)v8)) + 880, ((struct s_1400016d0_33 *)(this->f0x370_64)));
            v30 = *(v256_u *)(((char *)((void *)this)) + 304);
            *(v256_u *)(((char *)((void *)v8)) + 336) = *(v256_u *)(((char *)((void *)this)) + 336);
            *(v256_u *)(((char *)((void *)v8)) + 304) = v30;
            v31 = *(v256_u *)(((char *)((void *)this)) + 464);
            *(v256_u *)(((char *)((void *)v8)) + 432) = *(v256_u *)(((char *)((void *)this)) + 432);
            *(v256_u *)(((char *)((void *)v8)) + 464) = v31;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
