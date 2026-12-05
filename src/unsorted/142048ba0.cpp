#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142048ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140a5c860.h"
#include "unsorted/1411113e0.h"
#include "unsorted/142d46610.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145453850.h"

int8_t class_1464f4130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048ba0_32 *v1;
    struct s_142048ba0_33 *v2;
    struct s_142048ba0_35 *v3;
    uint32_t v4, v9, v14, v15, v19, v20, v21;
    struct s_142048ba0_34 *v5;
    void *v6, *v16;
    uint8_t v7;
    uint64_t v8, v18, v22;
    int32_t v10, v11, v12;
    struct s_142048ba0_36 *v13;
    struct s_142048ba0_37 *v17;

    v1 = (struct s_142048ba0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048ba0_33 *)sub_145453850(v1);
    if (this->f0x1c_8 == 1) {
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_142048ba0_35 *)sub_142d46610(((void *)(v2->f0x20_64)), v2->f0x28_16);
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_142048ba0_34 *)sub_144fe0500(v4);
        if (v5 != NULL) {
            v6 = (void *)sub_1408e7d50(v5->f0x20_32);
            goto L_b8;
        }
        v3 = (struct s_142048ba0_35 *)sub_144efb210(v4);
    }
    if (v3 == NULL) {
        return 0;
    }
    v6 = (void *)sub_1408e7d50(v3->f0x184_32);
L_b8:
    if (v6 == NULL) {
        return 0;
    }
    v7 = this->f0x1e_8;
    if (this->f0x1f_8 != 1) {
        if (v7 == 0) {
            v8 = ((uint64_t)(((char *)(sub_141111d50(v6))) + 4));
        } else {
            v8 = (uint64_t)v6 + 516;
        }
    } else {
        v8 = (uint64_t)v6 + ((uint64_t)(v7 ^ 1) << 2) + 524;
    }
    v9 = *(uint32_u *)v8;
    if (v2 == NULL || this->f0x1d_8 == 0) {
        v10 = v9;
        v11 = this->f0x14_32;
        if (v11 == -1 || v10 >= v11) {
            v12 = this->f0x18_32;
            return (v10 <= v12) | (v12 == -1);
        }
        return 0;
    }
    v13 = (struct s_142048ba0_36 *)sub_141111d50(v6);
    v14 = v13->f0x4_32;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (void *)v13->f0x8_64;
        v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v18 = 0;
        v15 = 0;
        do {
            v19 = *(uint32_u *)(((char *)(v16)) + v18);
            if (v19 == 0x1ffff) goto continue_b28;
            v20 = v19 & 0x1ffff;
            v21 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v17->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b28;
            v22 = v17->f0x0_64;
            if (v22 != 0) {
                v15 = v15 + (uint8_t)sub_140a5c950(((void *)(v2->f0x20_64)), v2->f0x28_16, ((void *)(v22 + v20 * v17->f0x8_32)));
            }
        continue_b28:
            v18 = v18 + 8;
        } while ((uint64_t)v14 << 3 != v18);
    }
    v10 = v9 - v15;
    v11 = this->f0x14_32;
    if (v11 == -1 || v10 >= v11) {
        v12 = this->f0x18_32;
        return (v10 <= v12) | (v12 == -1);
    }
    return 0;
}
