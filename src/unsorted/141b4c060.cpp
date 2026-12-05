#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4c060.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"

int32_t class_1466857a0::sub_141b4c060()
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_141b4c060_33 *v5;
    uint8_t v6;
    struct s_141b4c060_34 *v7;

    if (*(uint8_t *)(this->f0x8_64 + 120) != 0) {
        return 0;
    }
    v1 = this->f0x414_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x418_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_141b4c060_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = (struct s_141b4c060_34 *)v5->f0x8_64;
            v6 = v7->f0x10_64 != 0;
        }
        v3 = v3 + 8;
        v4 = v4 + v6;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return v4;
}
