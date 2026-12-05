#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144307de0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144307d20.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144efd710.h"

void class_1465d1cf0::vf8(uint64_t a2, void *a3)
{
    struct s_144307de0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    float v13, v14;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x50_32 = (uint32_t)VCALL(a3, 1)(a3, this->f0x38_32);
    if (this->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_144307de0_32 *)sub_144307f20(((void *)(this->f0x30_64)));
    v2 = sub_144d9fa40(*(uint32_u *)(this->f0x18_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    local_2c = 0;
    if (v12 != NULL) {
        if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), (uint64_t)v1->f0x10_32 | 0x2deefadd00000000, &local_2c) != 0) {
            this->f0x4c_32 = local_2c;
            if (v1->f0x14_8 == 1) {
                local_24 = 0;
                local_28 = 0x3f800000;
                VCALL(a3, 5)(a3, this->f0x38_32, &local_24, &local_28);
                v13 = this->f0x4c_f32;
                v14 = as_f32(local_24);
                this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(as_f32(local_28), v13)));
            }
        }
    }
    return;
}

void *sub_144307f20(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0xaed7d7bc)   != 0 ? a1 : NULL;
}
