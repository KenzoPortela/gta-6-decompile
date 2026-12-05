#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e75970.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140369730.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/141b4c060.h"
#include "unsorted/144880d60.h"

int32_t class_1466857a0::vf48()
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;
    struct s_145e75970_32 *v6;
    struct s_145e75970_33 *v7;
    uint8_t local_4c[12];

    v1 = this->sub_141b4c060();
    if ((uint8_t)this->vt->vf66(this, 0)   != 0) {
        if ((uint32_t)v1 == 0) {
            return 0;
        }
    } else if ((uint32_t)v1 == 0 || this->f0x108_32 != 1) {
        return 0;
    }
    v2 = this->f0x414_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x418_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_145e75970_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v6 == NULL) goto continue_b12;
        v7 = (struct s_145e75970_33 *)v6->f0x8_64;
        if (v7->f0x10_64 == 0) goto continue_b12;
        if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v6)) + 32))) == 0) {
            sub_144885d40(((struct s_1401807d0_0 *)(local_4c)), v7->f0x10_64, v7->f0x18_32, this);
            v6->f0x28_32 = *(uint32_u *)&local_4c[8];
            v6->f0x20_64 = *(uint64_u *)local_4c;
            if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v6)) + 32))) == 0) {
                return 5;
            }
            v5 = 2;
        } else {
            v5 = (uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)v6)) + 32))) == 0 ? 2 : v5;
        }
    continue_b12:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return v5;
}
