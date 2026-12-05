#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cd060.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/141aa0f90.h"
#include "unsorted/1426b8c30.h"
#include "unsorted/14522f810.h"
#include "unsorted/145245810.h"

int32_t class_1462811d0::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1426cd060_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1426cd060_32 *)sub_145245810(((struct class_14626b050 *)(this)));
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return sub_141aa0fd0(v3);
        }
    }
    return v2;
}
