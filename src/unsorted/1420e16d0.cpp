#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e16d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405d1710.h"
#include "unsorted/1405d1730.h"
#include "unsorted/1408e7310.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/144fe0120.h"

uint64_t class_1465fd270::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1420e16d0_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v11, v16, v18;
    uint32_t v4, v9, v12, v14, v15, v17;
    struct s_1420e16d0_33 *v5;
    struct s_1420e16d0_34 *v7;
    struct s_1420e16d0_35 *v8;
    void *v10;
    struct s_1420e16d0_36 *v13;
    uint8_t local_41;

    v1 = (struct s_1420e16d0_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1420e16d0_33 *)sub_144fe0500(v4);
    if (v5 != NULL) {
        v6 = sub_1408e7d50(v5->f0x20_32);
    } else {
        v7 = (struct s_1420e16d0_34 *)sub_144efb210(v4);
        if (v7 == NULL) {
            v2 = 0;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return v3;
        }
        v6 = sub_14099e5d0(v7->f0x184_32);
    }
    if (v6 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v8 = (struct s_1420e16d0_35 *)sub_141111d50(((void *)(v6)));
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v10 = (void *)v8->f0x8_64;
    v11 = 0;
    v2 = 0;
    do {
        if (this->f0x2c_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v11 + 4) & 2) != 0) {
            if (this->f0x2d_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v11 + 4) & 1) != 0) {
                if (this->f0x2e_8 != 1 || (*(uint8_t *)(((char *)(v10)) + v11 + 4) & 8) != 0) {
                    v12 = *(uint32_u *)(((char *)(v10)) + v11);
                    if (v12 == 0x1ffff) goto continue_b18;
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v13->f0x30_32) != 0) goto continue_b18;
                    if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b18;
                    v16 = v13->f0x0_64;
                    v17 = v13->f0x8_32;
                    local_41 = 0;
                    v2 = (v2 | (v16 != 0)) & 1;
                    if (v16 == 0) goto continue_b18;
                    v18 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v16 + v17 * v14)), a2, a3, ((uint64_t)(&local_41)));
                    if ((uint8_t)v18 != 0) {
                        return (v18 & 0xffffffffffffff00) | local_41;
                    }
                }
            }
        }
    continue_b18:
        v11 = v11 + 8;
    } while ((uint64_t)v9 << 3 != v11);
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return v3;
}
