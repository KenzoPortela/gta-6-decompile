#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a49ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/140df7db0.h"
#include "unsorted/141484d20.h"
#include "unsorted/14196f770.h"
#include "unsorted/1419930f0.h"
#include "unsorted/1420baa70.h"
#include "unsorted/1420baac0.h"
#include "unsorted/1420bac10.h"
#include "unsorted/1420baca0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144e74840.h"
#include "unsorted/144f47340.h"
#include "unsorted/144f820f0.h"
#include "unsorted/144fce550.h"
#include "unsorted/145162240.h"
#include "unsorted/1451cd980.h"
#include "unsorted/14598d040.h"
#include "unsorted/1459deb70.h"
#include "unsorted/145a24870.h"
#include "unsorted/145a8e2b0.h"
#include "unsorted/145b87390.h"
#include "unsorted/145df43f0.h"
#include "unsorted/145df4440.h"

void class_1465bf0d0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if ((uint32_t)this->vt->vf2(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_141a49f80();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bf0d0::sub_141a49f80()
{
    uint64_t rbp;
    uint32_t v1, v2, v9, v14, v16, v25, v28, v33, v35, v39;
    struct s_141a49f80_32 *v3;
    uint8_t v4, v5, v6, v12, v13, v18, v20, v22, v34, v37, v41;
    struct s_141a49f80_33 *v7;
    struct s_141a49f80_34 *v8, *v27;
    struct s_141a49f80_41 *v10;
    uint64_t v11, v15, v17, v19, v21, v40;
    struct s_141a49f80_43 *v23;
    struct s_141a49f80_44 *v24;
    uint128_t v26, v38;
    struct s_141a49f80_36 *v29;
    struct s_141a49f80_37 *v30;
    struct s_141a49f80_38 *v31;
    struct s_141a49f80_39 *v32;
    void *v36;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[64];

    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_141a49f80_32 *)sub_144f820f0();
        v4 = v3->f0x339_8 >> 5;
        v5 = this->f0x358_8 & 0xfe;
        this->f0x358_8 = (v4 & 1) | v5;
        v6 = (((v3->f0x33c_8 & 0x10) >> 4) | v3->f0x33d_8) & v4;
        this->f0x358_8 = (v6 & 1) | v5;
        v7 = (struct s_141a49f80_33 *)sub_144e74840();
        this->f0x358_8 = (((v7->f0x258_32 == 3) | v7->f0x25e_8) & v6) | v5;
        v8 = (struct s_141a49f80_34 *)this->f0x58_64;
        v9 = *(uint32_u *)&g_14abbef40;
        this->f0x359_8 = (this->f0x359_8 & 0xfb) | ((*(float_u *)(this->f0x48_64 + 436) >= v8->f0x6ee8_f32) << 2);
        this->f0x2d8_32 = this->f0x2d4_32;
        if (VCALL(v8, 4)(v8)   == 0) {
            this->vt->vf9(this);
            v2 = this->f0x30_32;
            rbp = v9;
        } else if (*(uint8_t *)(VCALL(v8, 4)(v8)   + 48) == 3) {
            v10 = (struct s_141a49f80_41 *)VCALL(v8, 4)(v8);
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[40] = 0x3f800000;
            *(uint128_t *)&local_88[48] = 0;
            sub_140df9190(v10->f0x9c_32, local_88);
            sub_1459deb70(this, v8, v9);
            local_8d = (v3->f0x33a_8 & 2) >> 1;
            sub_14598d600(this, v10, ((struct s_140316980_32 *)(v8)), ((struct s_14598d600_3 *)(v3)), ((uint64_t)(local_88)), v9, 0);
            v11 = this->f0x2f0_64;
            v12 = this->f0x358_8;
            v13 = (this->f0x2f8_64 != v11) & (v11 != 0);
            this->f0x358_8 = (uint8_t)(this->f0x300_64 == 0 ? (uint32_t)(uint8_t)((((v12 & 2) >> 1) & ~v13) << 1) : 2) | (v12 & 0xfd);
            sub_145df43f0(this, v10);
            v14 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v8)) + 408))))) + 2816);
            v15 = sub_1420baa70(((struct class_1466474c0 *)(this->f0x48_64)), this->f0x340_32, v14, v9);
            v16 = v10->f0x9c_32;
            *(uint32_u *)local_8c = v15;
            v17 = sub_144db7b20(v16);
            v18 = (v3->f0x33a_8 & 4) >> 2;
            sub_145df4440(this, v13, (uint8_t)v17);
            sub_1420baac0(this, v10, v3);
            sub_1420bac10(this, v3->f0x318_32, v3->f0x31c_32);
            sub_145a8e2b0(this, v3, v10, v9, v13, (uint8_t)v17, local_8d, v18, *(uint32_u *)local_8c);
            v19 = sub_144fce550();
            if (*(uint8_t *)(v19 + 402) != 1) {
                v20 = 0;
            } else {
                v21 = sub_144f47340(v10);
                v20 = (uint8_t)v21 ^ 1;
            }
            v22 = v20 | *(uint8_t *)(v19 + 400);
            sub_145a24870(this, v3->f0x339_8, v22);
            sub_14196f770(this, v3, *(uint32_u *)local_8c, v22, v9);
            sub_1419930f0(this, v10->f0x9c_32, ((struct s_140316980_32 *)(v8)));
            sub_145b87390(this, v3, ((struct s_140316980_32 *)(v8)));
            v23 = (struct s_141a49f80_43 *)this->f0x300_64;
            if (v23 != NULL) {
                v24 = (struct s_141a49f80_44 *)v23->f0x128_64;
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v25 = v24->f0x10_32;
                }
                if (this->f0x308_32 == v25) {
                    v2 = this->f0x30_32;
                    rbp = v9;
                    goto L_b5;
                }
            }
            this->f0x32c_32 = 0;
            v26 = *(uint32_u *)(this->f0x48_64 + 452);
            if ((v3->f0x33c_8 & 0x20) != 0) {
                v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            this->f0x330_32 = v26;
            v2 = this->f0x30_32;
            rbp = v9;
        } else {
            this->vt->vf9(this);
            v2 = this->f0x30_32;
            rbp = v9;
        }
    }
L_b5:
    if (v2 != 1) {
        return;
    }
    v27 = (struct s_141a49f80_34 *)this->f0x58_64;
    if (v27 != NULL) {
        v28 = *(uint32_u *)&g_14abbef40;
        v29 = (struct s_141a49f80_36 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v27)) + 408)));
        this->f0x358_8 = (this->f0x358_8 & 0xfb) | (v29->f0xb04_8 << 2);
        v30 = (struct s_141a49f80_37 *)VCALL(v27, 4)(v27);
        if (v30 == NULL || v30->f0x30_8 != 3) {
            v31 = NULL;
        } else {
            v31 = (struct s_141a49f80_38 *)VCALL(v27, 4)(v27);
        }
        v32 = (struct s_141a49f80_39 *)sub_144f820f0();
        if ((this->f0x358_8 & 4) == 0) {
            v33 = this->f0x338_32;
        } else {
            v33 = 0;
        }
        this->f0x338_32 = v33;
        if (v31 == NULL) {
            *(uint8_t *)local_8c = v32->f0x33a_8;
            sub_1420baac0(this, 0, v32);
            v34 = 1;
        } else {
            v35 = v31->f0x9c_32;
            v34 = (uint8_t)sub_144db7b20(v35);
            *(uint8_t *)local_8c = v32->f0x33a_8;
            sub_1419930f0(this, v35, ((struct s_140316980_32 *)(v27)));
            sub_1420baac0(this, v31, v32);
        }
        sub_1420bac10(this, v32->f0x318_32, v32->f0x31c_32);
        v36 = (void *)this->f0x158_64;
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v38 = VCALL(v36, 7)(v36);
            v39 = (uint32_t)v_fcmp_uge32x4(0x358637bd, v38) | (uint32_t)v_fcmp_uge32x4(0, (uint128_t)this->f0x338_32);
            if (((v34 | (uint8_t)v39) & 1) == 0) {
                v37 = (*(uint8_t *)local_8c & 4) == 0;
            } else {
                v37 = 0;
            }
        }
        this->f0x358_8 = (this->f0x358_8 & 0xfe) | v37;
        v40 = sub_1420baa70(((struct class_1466474c0 *)(this->f0x48_64)), this->f0x340_32, v29->f0xb00_32, v28);
        v41 = *(uint8_t *)(sub_144fce550() + 402);
        sub_14196f770(this, v32, (uint32_t)v40, v41, v28);
    }
    sub_1420baca0(this);
    this->f0x32c_32 = 0;
    return;
}
