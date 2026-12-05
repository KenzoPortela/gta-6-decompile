#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143724700.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140114120.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f3710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724700_32 *v1;
    struct s_143724700_33 *v2;
    uint64_t v3, v6, v9, v15;
    struct s_143724700_34 *v4;
    uint32_t v5, v7, v10, v12, v13, v18, v19, v20;
    void *v8, *v14, *v22, *v23;
    struct s_143724700_35 *v11;
    struct s_141111d60_0 *v16;
    struct s_143724700_36 *v17;
    struct s_143724700_37 *v21;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143724700_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143724700_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1408e7d50(v2->f0x20_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_143724700_34 *)sub_141111d50(((void *)(v3)));
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
        if ((uint32_t)v6 >= this->f0x14_32) {
            v7 = this->f0x18_32;
            return (v6 & 0xffffffffffffff00) | (((uint32_t)v6 <= v7) | (v7 == 0));
        }
        return 0;
    }
    v8 = (void *)v4->f0x8_64;
    v9 = 0;
    v6 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(v8)) + v9);
        if (v10 == 0x1ffff) goto continue_b28;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b28;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b28;
        v15 = v12 * v11->f0x8_32;
        if (this->f0x2c_8 == 1) {
            v16 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v14)) + v15 + 156));
            if (v16 != NULL) {
                if ((uint8_t)sub_141111d60(v16, 0) != 0) goto L_b18;
            }
        }
        if (this->f0x1d_8 != 1) {
            v17 = NULL;
        } else {
            v17 = (struct s_143724700_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v14)) + v15 + 156));
            if (v17 == NULL) goto continue_b28;
            if (v17->f0x158_32 == 0) goto continue_b28;
        }
        v18 = this->f0x20_32;
        v19 = this->f0x24_32;
        v20 = this->f0x28_32;
        if ((v18 | v19 | v20) != 0) {
            local_44 = v18;
            local_48 = v19;
            local_4c = v20;
            if (v17 == NULL) {
                v17 = (struct s_143724700_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                if (v17 == NULL) goto continue_b28;
            }
            v21 = (struct s_143724700_37 *)sub_144ef6100(v17);
            if ((~v21->f0x8_32 & v18) != 0 || (~v21->f0xc_32 & v19) != 0 || (~v21->f0x10_32 & v20) != 0) goto continue_b28;
        }
    L_b18:
        if (this->f0x1c_8 == 1) {
            v22 = ((char *)(v14)) + v15;
            if ((uint8_t)sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v22)) + 160), *(uint32_u *)(((char *)(v22)) + 164), 1) == 0) goto continue_b28;
        }
        if (this->f0x1e_8 == 1) {
            v23 = ((char *)(v14)) + v15;
            if ((uint8_t)sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v23)) + 160), *(uint32_u *)(((char *)(v23)) + 164)) == 0) goto continue_b28;
        }
        v6 = (uint32_t)v6 + 1;
    continue_b28:
        v9 = v9 + 8;
    } while ((uint64_t)v5 << 3 != v9);
    if ((uint32_t)v6 >= this->f0x14_32) {
        v7 = this->f0x18_32;
        return (v6 & 0xffffffffffffff00) | (((uint32_t)v6 <= v7) | (v7 == 0));
    }
    return 0;
}
