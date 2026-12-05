#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522f810.h"
#include "unsorted/140001000.h"
#include "unsorted/140004870.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14093cd00.h"
#include "unsorted/14111fb20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f982e0.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/14503f490.h"
#include "unsorted/14522fbd0.h"
#include "unsorted/145ea6300.h"

int32_t class_1467149b0::vf8()
{
    uint64_t rdi;
    uint8_t v1, v18;
    uint32_t v2, v5, v6, v8, v13;
    uint64_t v3, v11, v16, v20, v24, v26, v30, v32;
    struct s_14522f810_32 *v4;
    float v7, v23, v29;
    struct s_14522f810_33 *v9;
    int32_t v10;
    struct s_14522f810_34 *v12;
    struct s_14522f810_35 *v14;
    void *v15, *v19, *v22, *v28;
    uint128_t v17, v25, v27, v31, v33;
    bool v21;
    uint8_t local_48[16];

    v1 = this->f0x112_8;
    if ((v1 & 1) != 0) {
        v2 = this->f0xf0_32;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return rdi;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return rdi;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return rdi;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return rdi;
        }
    }
    if ((this->f0x20_8 & 1) == 0) {
        v7 = this->f0xfc_f32;
        if (v7 > 0.0f) {
            if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 >= f32_fma(v7, 1000.0f, (float)(int64_t)(uint64_t)this->f0x94_32) && (this->f0x28_8 & 0x40) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    if ((uint8_t)sub_144fc30b0(((uint64_t)this & 0xffffffffffffff00) | v1) != 0) {
        v8 = this->f0x10c_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v9 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v10 = v9->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v10 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            rdi = (uint64_t)&g_14ab7f9a0;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v11 = 0;
        for (;;) {
            v12 = ((struct s_14111ffd0_33 *)(*(ptr_u *)(((char *)((void *)v9)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v11 << 1) + 588) << 4) + 8)));
            if (v12 != NULL && (v12->f0x28_8 & 2) != 0 && v8 == v12->f0x10c_32) break;
            v11 = v11 + 1;
            if ((uint32_t)v10 == v11) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                rdi = (uint64_t)&g_14ab7f9a0;
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        rdi = (uint64_t)&g_14ab7f9a0;
    }
    v13 = this->f0x124_32;
    if (v13 != 0) {
        v14 = (struct s_14522f810_35 *)sub_144f1f810(v13);
        if (v14 != NULL) {
            this->vt->vf153(this, local_48);
            v15 = (void *)v14->f0x18_64;
            rdi = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            if (v15 == NULL) {
                return rdi;
            }
            if ((uint8_t)VCALL(v15, 8)(v15, local_48)   == 0) {
                return rdi;
            }
        }
    }
    v16 = (uint64_t)this->vt->vf4;
    if (v16 != (uint64_t)sub_14522fbd0) {
        v17 = ((fn_t)v16)(this);
    } else {
        v17 = sub_14522fbd0(this);
    }
    v18 = this->f0x1c_32;
    if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v18 & 0x1f) != 0) {
            return rdi;
        }
        if ((this->f0x28_8 & 0x10) == 0) {
            v19 = (void *)(uint64_t)this->vt;
            v20 = *(uint64_u *)(((char *)(v19)) + 192);
            if (v20 == (uint64_t)sub_140004870) {
                rdi = 0;
                return rdi;
            }
            if (v20 != (uint64_t)sub_14503f490) {
                if (v20 != (uint64_t)sub_1400fbb70) {
                    if ((uint8_t)((fn_t)v20)(this)   != 0) {
                        rdi = 0;
                        return rdi;
                    }
                    v19 = (void *)(uint64_t)this->vt;
                } else if ((uint8_t)sub_1400fbb70((struct class_14626b050 *)this) != 0) {
                    rdi = 0;
                    return rdi;
                }
            }
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v19)) + 200))()   != 0) {
                rdi = 0;
                return rdi;
            }
        }
        if ((uint8_t)sub_144f982e0(this->f0x30_32) != 0) {
            rdi = 0;
            return rdi;
        }
        if ((this->f0x20_8 & 1) != 0) {
            v21 = (this->f0x1c_8 & 0x1f) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v21;
            return rdi;
        }
        v22 = (void *)(uint64_t)this->vt;
        v23 = this->f0x14_f32;
        v24 = *(uint64_u *)(((char *)(v22)) + 40);
        if (v24 != (uint64_t)sub_145ea6300) {
            v25 = ((fn_t)v24)(this);
        } else {
            v26 = *(uint64_u *)(((char *)(v22)) + 32);
            if (v26 == (uint64_t)sub_14522fbd0) {
                v27 = sub_14522fbd0(this);
            } else if (v26 == (uint64_t)sub_144e59bb0) {
                v27 = 0;
            } else if (v26 != (uint64_t)sub_14093cd00) {
                v27 = ((fn_t)v26)(this);
            } else {
                v27 = 0x3f800000;
            }
            v25 = insert128(v27, as_u32(as_f32((uint32_t)v27) + this->f0x2c_f32), 0, 32);
        }
        if (v23 > as_f32((uint32_t)v25)) {
            return rdi;
        }
        if (!(this->f0x18_f32 >= 0.0f)) {
            v21 = (this->f0x1c_8 & 0x1f) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v21;
            return rdi;
        }
        v28 = (void *)(uint64_t)this->vt;
        v29 = this->f0x14_f32;
        v30 = *(uint64_u *)(((char *)(v28)) + 40);
        if (v30 != (uint64_t)sub_145ea6300) {
            v31 = ((fn_t)v30)(this);
        } else {
            v32 = *(uint64_u *)(((char *)(v28)) + 32);
            if (v32 == (uint64_t)sub_14522fbd0) {
                v33 = sub_14522fbd0(this);
            } else if (v32 == (uint64_t)sub_144e59bb0) {
                v33 = 0;
            } else if (v32 != (uint64_t)sub_14093cd00) {
                v33 = ((fn_t)v32)(this);
            } else {
                v33 = 0x3f800000;
            }
            v31 = insert128(v33, as_u32(as_f32((uint32_t)v33) + this->f0x2c_f32), 0, 32);
        }
        if (v29 >= as_f32((uint32_t)v31)) {
            return rdi;
        }
        v21 = (this->f0x1c_8 & 0x1f) == 0;
    } else {
        v21 = (v18 & 0x1f) == 0;
    }
    rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v21;
    return rdi;
}
