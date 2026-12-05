#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452cb110.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/1404c9010.h"
#include "unsorted/1404c91c0.h"
#include "unsorted/1404c92e0.h"
#include "unsorted/1404c9a20.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1417f1a90.h"
#include "unsorted/1418b63b0.h"
#include "unsorted/144a37a90.h"
#include "unsorted/144a4fa10.h"
#include "unsorted/144a4ff30.h"
#include "unsorted/144c71b20.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450711d0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452cb7a0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/1455db8cc.h"

void class_146703e10::sub_1452cb110(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v14, v15, v16, v21, v23, v25, v34;
    uint64_t v2, v4, v28, v32;
    struct s_1452cb110_33 *v3, *v17, *v24;
    struct s_1452cb110_39 *v5;
    struct s_1452cb110_40 *v8, *v9;
    void *v10;
    uint128_t v11, v13, v18, v19, v29, v31;
    float v12, v20, v30, v33;
    struct s_1452cb110_36 *v22;
    uint8_t v26;
    struct class_14655f2f0 *v27;

    if (a3 != 0) {
        if ((this->f0x151_8 & 4) == 0) {
            return;
        }
        if (this->f0x278_32 == 0) {
            return;
        }
        v1 = this->f0x274_32;
        if (*(uint8_t *)(((char *)((void *)this)) + (int64_t)(int32_t)(v1 != 1 ? v1 + 1 : 0) * 24 + 592) != 0) {
            return;
        }
        v2 = sub_14503fa20(this);
        v3 = (struct s_1452cb110_33 *)this->f0x160_64;
        if (v3 == NULL || (int32_t)(v3->f0xd0_32 << 7) < 33554432) {
            return;
        }
        v4 = (int32_t)this->f0x2a4_32;
        if (this->f0x278_32 == 0) {
            v5 = NULL;
        } else {
            v6 = this->f0x274_32;
            v5 = ((struct s_1452cb110_39 *)(*(ptr_u *)(((char *)((void *)this)) + 576 + (int64_t)(int32_t)(v6 == 1 ? 0 : v6 + 1) * 24 + 8)));
        }
        v7 = *(uint32_u *)(((char *)((void *)this)) + (v4 << 3) + 664);
        if ((this->f0x1d4_8 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v8 = (struct s_1452cb110_40 *)v5->f0x8_64;
            sub_141398950(v3, v8->f0x8_32, v7, 0.0, v8->f0x28_32, 2, 0, 1, 0, 1);
            sub_1417f1a90(v3, this->f0x1e8_32); return;
        }
        v9 = (struct s_1452cb110_40 *)v5->f0x8_64;
        sub_144a4fab0(v3, ((struct s_1400016d0_33 *)(v2)), v9->f0x8_32, v7, v9->f0x1c_32, 0, 0, v9->f0x28_32, 0, v9->f0x2c_8 & 1, 1);
        v10 = (void *)sub_141398d70(*(uint32_u *)(v5->f0x8_64 + 8), v7);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = this->f0x1e8_f32;
            v13 = VCALL(v10, 4)(v10);
            v11 = (uint128_t)as_u32(f32_fma(v12, as_f32((uint32_t)v13), v3->f0x544_f32 * this->f0x1e4_f32 / *(float_u *)(this->f0x8_64 + 92)));
        }
        sub_144a4ff30(v3, v11); return;
    }
    v14 = this->f0x1d4_32;
    if (((uint8_t)v14 & 0x10) != 0 || (this->f0x278_32 != 0 && (v15 = this->f0x274_32, *(uint8_t *)(((char *)((void *)this)) + (int64_t)(int32_t)(v15 != 1 ? v15 + 1 : 0) * 24 + 592) == 1))) {
        this->sub_144c72680(a2); return;
    }
    v16 = a2->f0x43c_32;
    if (v16 != 7 && v16 - 6 <= 3) {
        v17 = (struct s_1452cb110_33 *)this->f0x160_64;
        if (v17 != NULL) {
            if ((uint8_t)sub_1452cb670(v14, v17) != 0) {
                ((void (*)(FD_ANYARGS))sub_1452cb730)(this, v17,   &v18);
                this->f0x1e8_32 = v18;
                v19 = sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 0);
                v20 = as_f32((uint32_t)v19) + this->f0x1f0_f32;
                this->f0x1f0_f32 = v20;
                if (v20 >= *(float_u *)(this->f0x8_64 + 384)) {
                    this->f0x1f0_32 = 0;
                    if ((uint8_t)sub_1404c9010(this) != 0) {
                        this->sub_1404c92e0(v17, *(uint32_u *)(this->f0x8_64 + 388), __noarg);
                        this->sub_1404c9a20(__noarg, __noarg, __noarg); return;
                    }
                }
            }
        }
    }
    v21 = *(uint32_u *)(sub_14503fa20(this) + 156);
    v22 = (struct s_1452cb110_36 *)sub_144f12500(v21);
    if (v22 != NULL) {
        v22->f0x217_8 = v22->f0x217_8 | 1;
    }
    v23 = a2->f0x43c_32;
    if (v23 == 7) {
        return;
    }
    if (v23 - 6 > 3) {
        return;
    }
    v24 = (struct s_1452cb110_33 *)this->f0x160_64;
    if (v24 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452cb670(this->f0x1d4_32, v24) == 0) {
        return;
    }
    v25 = this->f0x1f4_32;
    if (v25 >= (uint32_t)sub_145228e90(a2->f0x497_8)) {
        return;
    }
    v26 = v24->f0xb2e_8;
    if (((v26 > 191) | ((v26 & 0x40) == 0)) == 0) {
        if ((uint8_t)sub_144a3c640(v24) != 0) {
            this->sub_1404c92e0(v24, -1.0f, __noarg); return;
        }
    } else {
        v27 = (struct class_14655f2f0 *)v24->f0x4c0_64;
        if (v27 == NULL) {
            return;
        }
        v28 = (uint64_t)v27->vt->vf4__purecall;
        if (v28 != (uint64_t)class_14655f2f0__vf4) {
            v29 = ((fn_t)v28)(v27);
            v27 = (struct class_14655f2f0 *)v24->f0x4c0_64;
            if (v27 == NULL) {
                v30 = 0.0f;
                goto L_b24;
            }
        } else {
            v29 = class_14655f2f0__vf4(v27);
        }
        v31 = sub_1452cb6a0(v24);
        v32 = (uint64_t)v27->vt->vf4__purecall;
        if (v32 != (uint64_t)class_14655f2f0__vf4) {
            v33 = as_f32((uint32_t)((fn_t)v32)(v27));
        } else {
            v33 = as_f32((uint32_t)class_14655f2f0__vf4(v27));
        }
        v30 = v33 * as_f32((uint32_t)v31);
    L_b24:
        v34 = this->f0x274_32;
        if (*(float_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v34 != 1 ? v34 + 1 : 0) * 24 + 584) + 8) + 40) >= as_f32((uint32_t)v29) - v30) {
            this->sub_1404c92e0(v24, -1.0f, __noarg);
            this->sub_1404c91c0(a2, __noarg); return;
        }
    }
    return;
}

int8_t sub_1452cb670(uint64_t a1, struct s_1452cb670_1 *a2)
{
    uint8_t v1;

    if ((int32_t)(a2->f0xd0_32 << 7) < 33554432) {
        v1 = 0;
    } else if ((a2->f0xb2e_8 & 0x40) != 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)a1 & 1;
    }
    return v1;
}

uint128_t sub_1452cb6a0(struct s_1452cb6a0_0 *a1)
{
    struct s_1452cb6a0_32 *v1;
    float v2;
    uint32_t local_c;

    local_c = 0;
    v1 = (struct s_1452cb6a0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1404c8fd0(((struct s_1400199d0_0 *)(v1->f0x50_64)), 0x82d32a3c, &local_c, 0) == 0) {
            if ((uint8_t)sub_1404c8fd0(((struct s_1400199d0_0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x900ad3b2, &local_c, 0) == 0) {
                return a1->f0xaa8_32;
            }
        }
        v2 = as_f32(local_c);
        return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    return a1->f0xaa8_32;
}

void sub_1452cb730(struct class_146703e10 *self, struct class_1466cb1e0 *a2)
{
    uint32_t v1;
    uint64_t local_20;

    if ((self->f0x1d4_8 & 1) == 0) {
        sub_144a3bdf0(a2); return;
    }
    v1 = self->f0x1f4_32;
    sub_1453588a0(((struct class_1463cda20 *)(self->f0x48_64)), &local_20);
    if (v1 == (uint32_t)sub_145228e90(*(uint8_t *)(local_20 + 1175))) {
        return;
    }
    sub_1452cb7a0(a2); return;
}
