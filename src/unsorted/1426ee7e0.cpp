#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ee7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1403acc30.h"
#include "unsorted/14174ab10.h"
#include "unsorted/141f9ee30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452f70d0.h"

int32_t class_14621ad00::vf55(struct s_140001440_32 *a2)
{
    uint32_t v1, v4;
    struct s_1426ee7e0_32 *v2;
    uint64_t v3, v7;
    struct s_1426ee7e0_33 *v5;
    int32_t v6;
    struct s_1426ee7e0_34 *v8;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        if (0.0f >= this->f0xd8_f32) {
            return 88;
        }
        v2 = (struct s_1426ee7e0_32 *)this->vt->vf113(this);
        if ((uint32_t)sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0) == 0) {
            v1 = 89;
        } else {
            if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
                return 65;
            }
            v3 = this->vt->vf94(this);
            if (v3 == 0) {
                v1 = 4;
            } else if (v3 == (uint64_t)a2) {
                v1 = 66;
            } else {
                v4 = a2->f0x9c_32;
                v5 = (struct s_1426ee7e0_33 *)sub_144da10f0(v4);
                if (v5 != NULL && (v5->f0x3c5_8 & 0x40) != 0) {
                    v6 = v5->f0x3b8_32;
                    if (v6 >= 1) {
                        v7 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x16e0000) {
                                return 56;
                            }
                            v7 = v7 + 1;
                        } while ((uint64_t)v6 != v7);
                    }
                }
                v8 = (struct s_1426ee7e0_34 *)sub_144fa1860(v4);
                if (v8 != NULL) {
                    if ((v8->f0xe49_8 & 0x20) != 0) {
                        return 57;
                    }
                }
                v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
            }
        }
    }
    return v1;
}
