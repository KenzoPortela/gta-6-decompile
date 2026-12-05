#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142059a40.h"
#include "unsorted/140299090.h"
#include "unsorted/140323f60.h"
#include "unsorted/140d8a6f0.h"

int32_t sub_142059a40(struct s_142059a40_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_140d8a700_0 *v5;

    if (a1->f0x14_8 != 1) {
        return 0;
    }
    v1 = a1->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4 + 16);
        if ((uint8_t)sub_140299090(v5) != 0) {
            if ((uint8_t)sub_140d8a6f0(v5) == 0) {
                return 0;
            }
        }
        v4 = v4 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v4);
    return v2;
}
