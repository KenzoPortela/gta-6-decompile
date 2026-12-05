#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e88c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1414e8a10.h"
#include "unsorted/144e659e0.h"

int32_t class_1466309d0::vf21()
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v10, v11;
    uint64_t v3, v7, v12;
    void *v4, *v5, *v8;
    struct s_1414e88c0_32 *v9;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = this->f0x74_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = ((char *)((void *)this)) + v3;
        v5 = ((char *)(v4)) + 176;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            v7 = v6;
        } else {
            v8 = ((char *)(v4)) + 192;
            v9 = ((struct s_140006c10_32 *)(*(ptr_u *)v8));
            if (v9 == NULL) goto continue_b8;
            v10 = (uint32_t)sub_144e66270(v9->f0xc_32);
            sub_1414e8a10(&local_40, *(uint64_u *)(*(uint64_u *)v8 + (v10 == 0xe38fcf16 ? 4 : ((uint64_t)(v10 != 0) << 3) + 4)), local_3c);
            v11 = local_40;
            *(uint32_u *)v5 = v11;
            v7 = v11;
        }
        if ((uint32_t)v7 > 0xfffffffd) goto continue_b8;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + 192) + 44) == 1) {
            if ((uint8_t)this->vt->vf45(this)   == 0) goto continue_b8;
            v7 = *(uint32_u *)v5;
        }
        v12 = this->vt->vf36(this, v7);
        *(uint64_u *)(((char *)(v4)) + 184) = v12;
        if (v12 == 0) {
            this->vt->vf23(this);
            return 0;
        }
    continue_b8:
        v3 = v3 + 144;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    return v2;
}
