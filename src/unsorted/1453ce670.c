#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ce670.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407e8b80.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144ec8a80.h"
#include "unsorted/144ec8ab0.h"
#include "unsorted/144f87a90.h"
#include "unsorted/144f87ac0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1453cea80.h"

void class_146682670__vf10(struct class_146682670 *self)
{
    struct s_1453ce670_32 *v1;
    float v2, v12, v13, v17, v21, v22, v23;
    uint64_t v3, v14, v15, v20, v24, v25;
    uint32_t v4, v5, v6, v7, v8;
    struct s_1453ce670_33 *v9;
    struct s_14006e6b0_0 *v10;
    uint128_t v11, v16, v18, v19;

    v1 = (struct s_1453ce670_32 *)self->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (self->f0x30_8 == 0) {
        v2 = v1->f0xd_f32;
        if (v2 > 0.0f) {
            if ((float)(int64_t)(uint64_t)self->f0x98_32 - self->f0xac_f32 > v2) {
                self->vt->vf9(self, v2);
                v1 = (struct s_1453ce670_32 *)self->f0x8_64;
            }
        }
    }
    v3 = sub_144f87a90(v1);
    if (self->f0xcc_8 != 1) {
        if (self->f0x30_8 == 0) {
            self->f0xa8_32 = v3;
            if ((uint8_t)sub_1407ab350(v1, (uint32_t)v3) == 0) {
                if ((uint8_t)self->vt->vf6(self)   == 0) {
                    self->f0x30_8 = 1;
                } else if (self->f0x58_64 == 0) {
                    self->f0x30_8 = 1;
                } else {
                    v4 = (uint32_t)v3 - self->f0xa4_32;
                    v5 = self->f0xca_16;
                    if (v4 >= v5) {
                        self->f0x30_8 = 1;
                    } else {
                        self->f0x78_f32 = (1.0f - (float)(int32_t)v4 / (float)(int32_t)v5) * self->f0x74_f32;
                        self->f0x30_8 = 1;
                    }
                }
            } else {
                self->f0x30_8 = 1;
            }
        } else if ((uint8_t)sub_1407ab350(v1, self->f0xa8_32) == 0) {
            if ((uint8_t)self->vt->vf6(self)   == 0) {
                self->f0x78_32 = 0;
            } else if (self->f0x58_64 == 0) {
                self->f0x78_32 = 0;
            } else {
                v6 = (uint32_t)v3 - self->f0xa4_32;
                v7 = self->f0xca_16;
                if (v6 >= v7) {
                    self->f0x78_32 = 0;
                } else {
                    self->f0x78_f32 = (1.0f - (float)(int32_t)v6 / (float)(int32_t)v7) * self->f0x74_f32;
                }
            }
        }
    } else {
        v8 = (uint32_t)v3 - self->f0xa0_32;
        self->f0x98_32 = v8;
        if (self->f0x31_8 == 0) {
            if (!((float)(int64_t)(uint64_t)v8 >= self->f0xac_f32)) {
                return;
            }
            self->vt->vf1(self, self->f0x10_64, self->f0x94_32);
        }
        v9 = (struct s_1453ce670_33 *)self->f0xb0_64;
        if (v9 == NULL || *(uint32_u *)(self->f0x8_64 + 25) != v9->f0x0_32) {
            v10 = (struct s_14006e6b0_0 *)self->f0xb8_64;
            if (v10 != NULL) {
                v9 = (struct s_1453ce670_33 *)sub_14006e6b0(v10, *(uint32_u *)(self->f0x8_64 + 25));
                self->f0xb0_64 = (uint64_t)v9;
            }
            if (v9 != NULL) {
                v11 = v9->f0x4_32;
            } else {
                v11 = 0x3f800000;
            }
        } else {
            v11 = v9->f0x4_32;
        }
        if (self->f0x58_64 == 0) {
            v12 = 0.0f;
        } else {
            v13 = as_f32((uint32_t)sub_144d9ff70((void *)self + 56, v11));
            self->f0x70_32 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13));
            v14 = sub_144ec8ab0();
            if ((uint8_t)v14 != 0) {
                v15 = (v14 & 0xffffffffffffff00) | 1;
            } else {
                v15 = sub_144ec8a80();
            }
            if ((*(uint8_t *)(self->f0x8_64 + 1) & 3) == 0 || (uint8_t)v15 == 0 || (*(uint8_t *)&g_149e585c8 & 1) == 0) {
                v16 = self->f0x70_32;
            } else {
                self->f0x70_32 = 0;
                v16 = 0;
            }
            v17 = self->f0x88_f32;
            if (as_f32((uint32_t)v16) > v17) {
                if (self->f0x80_f32 > 0.0f) {
                    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)self + 128, v16, (uint32_t)v3,   &v18);
                    v12 = as_f32((uint32_t)v18);
                    goto L_b19;
                }
            }
            if (!(v17 > as_f32((uint32_t)v16))) {
                v12 = as_f32((uint32_t)v16);
            } else if (self->f0x84_f32 > 0.0f) {
                ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((void *)self + 128, v16, (uint32_t)v3,   &v19);
                v12 = as_f32((uint32_t)v19);
            } else {
                v12 = as_f32((uint32_t)v16);
            }
        }
    L_b19:
        v20 = (uint64_t)self->vt->vf6;
        if (v20 != (uint64_t)sub_1453cea80) {
            if ((uint8_t)((fn_t)v20)(self)   == 0) goto L_b21;
        } else if ((self->f0xca_16 | self->f0xc8_16) == 0) goto L_b21;
        if (self->f0x58_64 == 0) goto L_b23;
        v21 = (float)(int64_t)(uint64_t)((uint32_t)v3 - self->f0xa0_32) - self->f0xac_f32;
        v22 = (float)(int32_t)(uint32_t)self->f0xc8_16;
        if (v22 > v21) {
            self->f0x74_f32 = v21 * v12 / v22;
            goto L_b23;
        }
        self->f0x74_f32 = v12;
        goto L_b23;
    L_b21:
        v23 = self->f0x74_f32;
        if (f32_lessgreater(v23, as_f32((uint32_t)v11))) {
            self->f0x74_f32 = v12;
        } else if (f32_unordered(v23, as_f32((uint32_t)v11))) {
            self->f0x74_f32 = v12;
        }
    }
L_b23:
    v24 = sub_144f87a90(self->f0x8_64);
    sub_144f87ac0((void *)self + 24, (uint32_t)v24);
    v25 = (uint64_t)self->vt->vf15;
    if (v25 != (uint64_t)sub_140004380) {
        if (v25 != (uint64_t)class_1461de490__vf15) {
            ((fn_t)v25)(self); return;
        }
        class_1461de490__vf15((struct class_1461de490 *)self); return;
    }
    return;
}
