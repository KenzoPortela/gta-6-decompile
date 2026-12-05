#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143725590.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1411113e0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/143725520.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f3350::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_143725590_32 *v1;
    struct s_143725590_33 *v2;
    uint32_t v3, v6, v10, v11, v12;
    uint64_t v4, v9;
    struct s_143725590_34 *v5;
    void *v7, *v13, *v14;
    struct s_143725590_35 *v8;
    struct s_143725590_36 *v15;

    v1 = (struct s_143725590_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143725590_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x160_8 != 0) {
        return v3;
    }
    v4 = sub_1408e7d50(v2->f0x20_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_143725590_34 *)sub_141111d50(((void *)(v4)));
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(v7)) + v9);
        if (v10 == 0x1ffff) goto continue_14372566f;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v8->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_14372566f;
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) goto continue_14372566f;
        v14 = ((char *)(v13)) + v11 * v8->f0x8_32;
        if (v14 == v1) goto continue_14372566f;
        v15 = (struct s_143725590_36 *)sub_144fe0500(*(uint32_u *)(((char *)(v14)) + 156));
        if (v15 != NULL && v15->f0x160_8 != 0) {
            return v3;
        }
    continue_14372566f:
        v9 = v9 + 8;
    } while ((uint64_t)v6 << 3 != v9);
    return 0;
}
