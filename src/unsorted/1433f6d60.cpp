#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f6d60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145145d00.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145306040.h"

void class_146401690::vf7(int8_t a2)
{
    struct class_146401690 *self = this;
    uint64_t v1, v10, v16, v21, v23, v24;
    struct s_1433f6d60_32 *v2;
    uint32_t v3, v6, v9, v19, v22;
    bool v4, v26, v31;
    uint8_t v5, v11, v12, v13, v14, v17, v18, v20, v25, v27, v29, v30;
    uint128_t v7;
    struct class_1462e6510 *v8;
    void *v15;
    struct s_144e4df70_0 *v28;
    struct s_144e4df70_0 *v32;
    uint32_t local_64;
    uint64_t local_60;

    v1 = self->sub_145146da0((uint8_t)a2);
    v2 = (struct s_1433f6d60_32 *)self->f0x8_64;
    v3 = v2->f0x5a8_32 & 0x20;
    v4 = (uint8_t)v1 != 1;
    if (v4) {
        v5 = 0;
        v6 = v3;
        v7 = 0;
    } else {
        v8 = (struct class_1462e6510 *)v2->f0xa0_64;
        v9 = (uint8_t)a2;
        local_64 = v9;
        if (v8 == NULL) {
            v10 = sub_145146320();
            v11 = self->f0x64_8;
            if ((uint8_t)v10 == 0) {
                v6 = (v3 >> 5) | (((uint32_t)v11 >> 2) & 1);
            } else {
                v6 = 1;
            }
            v12 = 0;
            v13 = 0;
            v14 = v11;
            v15 = ((char *)((void *)self)) + 100;
        } else {
            v16 = sub_145146220(((struct s_1400c9040_32 *)(v8)), 1);
            v17 = self->f0x64_8;
            local_60 = (uint64_t)&self->f0x64_8;
            v18 = (v17 & 2) == 0;
            if (((uint8_t)v16 & v18) == 0) {
                if ((uint8_t)sub_145146320() == 0) {
                    v19 = ((uint32_t)v17 >> 2) & 1;
                    v6 = (v3 >> 5) | v19;
                    if ((uint8_t)v16 != 0) {
                        v12 = 0;
                        goto L_b3;
                    }
                } else {
                    if ((uint8_t)v16 != 0) {
                        v6 = 1;
                        v12 = 0;
                        goto L_b3;
                    }
                    v6 = 1;
                }
                v12 = 0;
                v13 = 0;
                goto L_b15;
            }
            v6 = 1;
            v12 = 1;
        L_b3:
            v13 = 2;
            v6 = v6;
        L_b15:
            v14 = v17;
            v15 = ((char *)((void *)self)) + 100;
        }
        v20 = (v14 & 0xfd) | (v12 | v13);
        *(uint8_t *)v15 = v20;
        v21 = sub_144ee2e60(v2, 29);
        v22 = v2->f0x5b4_32;
        v23 = sub_14529a9c0(v22, 6);
        if ((uint8_t)v23 != 0) {
            v24 = (v23 & 0xffffffffffffff00) | 1;
        } else {
            v24 = sub_14529a9c0(v22, 29);
        }
        v25 = v2->f0x641_8;
        if ((((uint8_t)v21 | ~v20) & 1) == 0) {
            v26 = (v25 & 4) == 0;
            v27 = v26 ? v9 : 254;
            v5 = v26;
        } else {
            v27 = 254;
            v5 = 0;
        }
        self->f0x38_8 = v27;
        self->sub_145146df0((uint8_t)a2, v5);
        if ((((v25 >> 3) | (uint8_t)v24) & 1) != 0) {
            v7 = 0;
        } else {
            v7 = 0x3e800000;
        }
        if (v4) {
            v7 = 0;
        }
    }
    if (v5 != (uint8_t)(((uint32_t)self->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
        v28 = (struct s_144e4df70_0 *)sub_145306040(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), (uint8_t)a2);
        sub_144ffb0b0(v28, 0xb0d4584e, v5);
        sub_144e4df00(v28, 0x9bebaebb, v7);
        v29 = self->f0x11_8;
        v30 = (uint32_t)1 << (a2 & 0x1f);
        self->f0x11_8 = v5 != 0 ? (uint32_t)(v29 | v30) : (uint32_t)(~v30 & v29);
    }
    if (a2 == 3) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), 3))), 0xb1302eb7, 0);
    }
    if (v5 != 0) {
        v31 = v6 != 0;
        v32 = (struct s_144e4df70_0 *)sub_145306040(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), (uint8_t)a2);
        sub_144e4df00(v32, 0x66376727, self->f0x2c_32);
        sub_144e4df00(v32, 0xaafd2029, self->f0x1c_32);
        sub_144e4df00(v32, 0x375935e2, self->f0x20_32);
        sub_144e4df00(v32, 0xa21d457d, self->f0x24_32);
        sub_144e4e150(v32, 0x23da457c, v31);
        if (sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(self->f0x8_64 + 160))), (uint8_t)a2) == 0) {
            self->f0x64_8 = (self->f0x64_8 & 0xfb) | (v31 << 2);
        }
    }
    return;
}
