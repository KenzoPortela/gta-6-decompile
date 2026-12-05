#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142022a80.h"
#include "unsorted/140073030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14025f620.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144ef6110.h"

void class_146402840::vf4(struct s_142022a80_1 *a2)
{
    struct s_142022a80_32 *v1;
    uint16_t v2;
    void *v3, *v7, *v12, *v13;
    uint32_t v4, v8, v10;
    uint64_t v5, v6, v11;
    struct s_142022a80_34 *v9;

    v1 = (struct s_142022a80_32 *)sub_1403f9450(a2->f0x374_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = this->f0x20_32;
    v5 = 0;
    v6 = this->f0x24_32;
    do {
        v7 = ((char *)(v3)) + v5;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
            v8 = v6;
        } else {
            if (*(uint8_t *)(((char *)(v7)) + 20) == 1) {
                v9 = (struct s_142022a80_34 *)sub_144ef6110(*(uint32_u *)(a2->f0x0_64 + 156));
                if (v9 == NULL) {
                    v8 = v6;
                    goto continue_b7;
                }
                if (v9->f0x115_8 != 1) {
                    v8 = v6;
                    goto continue_b7;
                }
            }
            if ((uint32_t)v6 == v4) {
                v8 = v4;
            } else {
                v10 = v6 + 1;
                this->f0x24_32 = v10;
                v11 = (uint64_t)this + 48 + (uint64_t)(uint32_t)v6 * 80;
                v12 = (void *)(v11 + 16);
                *(uint128_t *)v12 = 0;
                *(uint64_u *)(v11 + 32) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)(v11 + 32))) + 8) = 0;
                *(ptr_u *)v11 = (void *)&g_14640aa50;
                *(uint128_t *)(v11 + 48) = 0;
                v13 = (void *)(v11 + 64);
                *(uint8_t *)v13 = 0;
                *(uint128_t *)v12 = *(uint128_t *)v7;
                *(uint8_t *)v13 = *(uint8_t *)(((char *)(v7)) + 21);
                v8 = v10;
            }
        }
    continue_b7:
        v5 = v5 + 32;
        v6 = v8;
    } while ((uint32_t)v2 << 5 != v5);
    return;
}
