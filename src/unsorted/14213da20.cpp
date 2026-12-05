#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213da20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1403a9ac0.h"
#include "unsorted/14043a620.h"
#include "unsorted/14043a710.h"
#include "unsorted/14043a730.h"
#include "unsorted/14526f790.h"

void class_1466d21b0::vf13(void *a2, struct s_14213da20_2 *a3)
{
    struct s_14213da20_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v8, v9, v12;
    int32_t v4, v7, v10;
    struct s_14526f7b0_2 *v5, *v11;

    v1 = (struct s_14213da20_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = this->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 3) goto continue_b7;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a934b30 + v3), v2) == 0) goto continue_b7;
        v4 = a3->f0x8_32;
        if (v4 == 0) goto continue_b7;
        v5 = (struct s_14526f7b0_2 *)a3->f0x0_64;
        v6 = (int64_t)v4 * 176;
        do {
            sub_14526f790(((void *)(*(uint64_u *)a2)), v5, ((struct s_14526f7b0_0 *)(v3 + 0x14a934ae0)));
            v5 = ((struct s_14000b830_32 *)(((char *)((void *)v5)) + 176));
            v6 = v6 - 176;
        } while (v6 != 0);
    continue_b7:
        v1 = (struct s_14213da20_32 *)v1->f0x8_64;
    }
    v7 = *(uint32_u *)&g_14a938ae0;
    if (v7 <= 0) {
        return;
    }
    v8 = 128 - (int64_t)v7;
    for (;;) {
        v9 = v8 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a934b30 + v9), v2) != 0) {
            v10 = a3->f0x8_32;
            if (v10 != 0) {
                v11 = (struct s_14526f7b0_2 *)a3->f0x0_64;
                v12 = (int64_t)v10 * 176;
                do {
                    sub_14526f790(((void *)(*(uint64_u *)a2)), v11, ((struct s_14526f7b0_0 *)(v9 + 0x14a934ae0)));
                    v11 = ((struct s_14000b830_32 *)(((char *)((void *)v11)) + 176));
                    v12 = v12 - 176;
                } while (v12 != 0);
            }
        }
        v8 = v8 + 1;
        if ((uint32_t)v8 == 128) break;
    }
    return;
}
