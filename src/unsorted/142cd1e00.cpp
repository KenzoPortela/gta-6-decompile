#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd1e00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140114120.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1405510d0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140af8330.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/142cc0310.h"
#include "unsorted/142cd1d50.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144fe0120.h"

void class_146360840::vf19(struct s_140afadc0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v13, v15, v16, v22, v23, v24, v26, v27;
    struct s_142cd1e00_33 *v2;
    void *v5, *v6, *v11, *v17, *v18;
    struct s_142cd1e00_34 *v7;
    uint64_t v8, v12, v20;
    struct s_142cd1e00_35 *v9;
    struct s_142cd1e00_36 *v14;
    struct s_141111d60_0 *v19;
    struct s_142cd1e00_37 *v21;
    struct s_142cd1e00_38 *v25;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142cd1e00_34 *)sub_144fe0500(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = sub_1408e7d50(v7->f0x20_32);
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_142cd1e00_35 *)sub_141111d50(((void *)(v8)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)v9->f0x8_64;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(((char *)(v11)) + v12);
        if (v13 == 0x1ffff) goto continue_b33;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b33;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b33;
        v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
        if (v18 == v6) goto continue_b33;
        if (this->f0x18_8 == 1) {
            v19 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v18)) + 156));
            if (v19 != NULL) {
                if ((uint8_t)sub_141111d60(v19, 0) != 0) {
                    v20 = __clobbered_r9;
                    goto L_b23;
                }
            }
        }
        if (this->f0x9_8 != 1) {
            v21 = NULL;
        } else {
            v21 = (struct s_142cd1e00_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v18)) + 156));
            if (v21 == NULL || v21->f0x158_32 == 0) goto continue_b33;
            if (sub_144f81f90(v21->f0x128_32) == 0) goto continue_b33;
        }
        v22 = this->f0xc_32;
        v23 = this->f0x10_32;
        v24 = this->f0x14_32;
        local_44 = v23;
        local_48 = v24;
        if ((v22 | v23 | v24) != 0) {
            if (v21 == NULL) {
                v21 = (struct s_142cd1e00_37 *)sub_144ef6110(*(uint32_u *)(((char *)(v18)) + 156));
                if (v21 == NULL) goto continue_b33;
            }
            v25 = (struct s_142cd1e00_38 *)sub_144ef6100(v21);
            if ((~v25->f0x8_32 & v22) != 0 || (~v25->f0xc_32 & v23) != 0) goto continue_b33;
            if ((~v25->f0x10_32 & v24) != 0) goto continue_b33;
            v20 = v23;
        } else {
            v20 = v23;
        }
    L_b23:
        if (this->f0x8_8 == 1) {
            v26 = *(uint32_u *)(((char *)(v18)) + 164);
            if ((uint8_t)sub_1408087c0(*(uint32_u *)(((char *)(v6)) + 160), *(uint32_u *)(((char *)(v6)) + 164), *(uint32_u *)(((char *)(v18)) + 160), v26, 1) == 0) goto continue_b33;
            v20 = v26;
        }
        if (this->f0xa_8 == 1) {
            v27 = *(uint32_u *)(((char *)(v18)) + 164);
            if ((uint8_t)sub_141147dc0(*(uint32_u *)(((char *)(v6)) + 160), *(uint32_u *)(((char *)(v6)) + 164), *(uint32_u *)(((char *)(v18)) + 160), v27) == 0) goto continue_b33;
            v20 = v27;
        }
        sub_142cc06d0(((struct s_1402112f0_0 *)(a2->f0x108_64)), ((struct s_1400016d0_33 *)(v18)), 0, (v20 & 0xffffffffffffff00) | 1, 0);
    continue_b33:
        v12 = v12 + 8;
    } while ((uint64_t)v10 << 3 != v12);
    return;
}
