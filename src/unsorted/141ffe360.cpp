#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe360.h"
#include "unsorted/14014ba90.h"
#include "unsorted/14024fa60.h"
#include "unsorted/1403930b0.h"
#include "unsorted/145102de0.h"

int32_t class_14671d7a0::vf2(struct s_1403930b0_47 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct class_14671a240 *v5;

    v1 = this->f0xc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct class_14671a240 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) break;
        if ((uint8_t)sub_145102de0(v5, a2) == 0) break;
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) {
            return v2;
        }
    }
    return 0;
}
