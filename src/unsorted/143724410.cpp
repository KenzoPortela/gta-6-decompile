#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143724410.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140114120.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140447980.h"
#include "unsorted/1406695c0.h"
#include "unsorted/14068e100.h"
#include "unsorted/1408087c0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411113e0.h"
#include "unsorted/141147dc0.h"
#include "unsorted/143724360.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb210.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144fe0120.h"

int32_t class_1464f3770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724410_32 *v1;
    struct s_143724410_33 *v2;
    struct class_1465007f0 *v3;
    struct s_143724410_34 *v4;
    uint32_t v5, v6, v9, v11, v12, v19, v20, v21, v24, v28;
    void *v7, *v13, *v23, *v25;
    uint64_t v8, v14, v15;
    struct s_143724410_35 *v10;
    uint8_t v16;
    struct s_141111d60_0 *v17;
    struct s_143724410_36 *v18;
    struct s_143724410_39 *v22;
    struct s_143724410_37 *v26;
    struct s_143724410_40 *v27;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_143724410_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143724410_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_1465007f0 *)sub_14099e5d0(v2->f0x184_32);
    if (v3 == NULL) {
        return 0;
    }
    local_48 = (uint64_t)v3;
    v4 = (struct s_143724410_34 *)sub_141111d50(v3);
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x8_64;
        v8 = 0;
        v6 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v7)) + v8);
            if (v9 == 0x1ffff) goto continue_b37;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b37;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b37;
            v14 = v11 * v10->f0x8_32;
            if (this->f0x18_8 == 1) {
                v15 = sub_144f3aef0(*(uint32_u *)(((char *)(v13)) + v14 + 156));
                if (v15 != 0) {
                    if ((uint32_t)sub_14068e100(((void *)(v15 + 1232)), 101) != 0) goto continue_b37;
                }
            }
            v16 = this->f0x28_8;
            local_54 = v6;
            if (v16 == 1) {
                v17 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v13)) + v14 + 156));
                if (v17 != NULL) {
                    if ((uint8_t)sub_141111d60(v17, 0) != 0) goto L_b21;
                }
            }
            if (this->f0x16_8 != 1) {
                v18 = NULL;
            } else {
                v18 = (struct s_143724410_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v13)) + v14 + 156));
                if (v18 == NULL) {
                    v6 = v6;
                    goto continue_b37;
                }
                if (v18->f0x158_32 == 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
            v19 = this->f0x1c_32;
            v20 = this->f0x20_32;
            v21 = this->f0x24_32;
            if ((v19 | v20 | v21) != 0) {
                local_4c = v20;
                local_50 = v21;
                if (v18 == NULL) {
                    v18 = (struct s_143724410_36 *)sub_144ef6110(*(uint32_u *)(((char *)(v13)) + v14 + 156));
                    if (v18 == NULL) {
                        v6 = v6;
                        goto continue_b37;
                    }
                }
                v22 = (struct s_143724410_39 *)sub_144ef6100(v18);
                if ((~v22->f0x8_32 & v19) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
                if ((~v22->f0xc_32 & v20) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
                if ((~v22->f0x10_32 & v21) != 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
        L_b21:
            if (this->f0x15_8 == 1) {
                v23 = ((char *)(v13)) + v14;
                if ((uint8_t)sub_1408087c0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v23)) + 160), *(uint32_u *)(((char *)(v23)) + 164), 1) == 0) {
                    v6 = v6;
                    goto continue_b37;
                }
            }
            v24 = v6;
            if (this->f0x17_8 == 1) {
                v25 = ((char *)(v13)) + v14;
                if ((uint8_t)sub_141147dc0(v1->f0xa0_32, v1->f0xa4_32, *(uint32_u *)(((char *)(v25)) + 160), *(uint32_u *)(((char *)(v25)) + 164)) == 0) {
                    v6 = v24;
                    goto continue_b37;
                }
            }
            if (this->f0x2a_8 == 1) {
                if ((uint8_t)sub_140d12ed0(v1->f0x9c_32) == 0) {
                    v6 = v24;
                    goto continue_b37;
                }
            }
            if (this->f0x29_8 == 1) {
                v26 = (struct s_143724410_37 *)sub_1406695c0(v1);
                if (v26 == NULL || *(int8_t *)(v26->f0x10_64 + 849) < 0) {
                    v6 = v24;
                    goto continue_b37;
                }
            }
            v6 = v6 + 1;
        continue_b37:
            v8 = v8 + 8;
        } while ((uint64_t)v5 << 3 != v8);
    }
    v27 = (struct s_143724410_40 *)((struct class_1465007f0 *)(v3))->vf5();
    if (v6 == 0) {
        return 0;
    }
    v28 = v27->f0x4_32;
    if (v28 > v6) {
        return 0;
    }
    if (v28 != v6 || this->f0x14_8 == 1) {
        return 1;
    }
    return 0;
}
