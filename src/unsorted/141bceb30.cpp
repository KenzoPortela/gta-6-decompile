#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bceb30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140486590.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/1419a3090.h"
#include "unsorted/144d9a260.h"

void class_1466867e0::dtor()
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v11;
    struct s_141bceb30_32 *v9;

    this->vt = ((struct class_1466867e0_vtbl *)((void *)&g_1466867e0));
    v1 = this->f0x108_32;
    v2 = (void *)this->f0x110_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = ((struct s_140108a20_32 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, (v9->f0x10_8 & 2) == 0);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b16;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b16:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 264)));
    v11 = this->f0x110_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x110_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
