#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fb060.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405d1710.h"
#include "unsorted/1405d1730.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1443faff0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

uint64_t class_1465fd2d0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1443fb060_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v13, v15;
    struct s_1443fb060_33 *v4;
    uint16_t v5;
    void *v6;
    struct s_1443fb060_34 *v8;
    uint32_t v9, v11, v12, v14;
    struct s_1443fb060_35 *v10;
    uint8_t local_41;

    v1 = (struct s_1443fb060_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v4 = (struct s_1443fb060_33 *)sub_144efb210(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v5 = v4->f0xf8_16;
    if (v5 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v6 = (void *)v4->f0xf0_64;
    v7 = 0;
    v2 = 0;
    do {
        v8 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (this->f0x2c_8 == 1) {
            if ((uint8_t)sub_1406e5f20(v8, 0, 0) == 0) goto continue_b11;
        }
        v9 = v8->f0x10_32;
        if (v9 == 0x1ffff) goto continue_b11;
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b11;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b11;
        v13 = v10->f0x0_64;
        v14 = v10->f0x8_32;
        local_41 = 0;
        v2 = (v2 | (v13 != 0)) & 1;
        if (v13 == 0) goto continue_b11;
        v15 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v13 + v14 * v11)), a2, a3, ((uint64_t)(&local_41)));
        if ((uint8_t)v15 != 0) {
            return (v15 & 0xffffffffffffff00) | local_41;
        }
    continue_b11:
        v7 = v7 + 8;
    } while ((uint32_t)v5 << 3 != v7);
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return v3;
}
