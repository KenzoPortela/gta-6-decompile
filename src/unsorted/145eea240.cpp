#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eea240.h"
#include "unsorted/1420e13b0.h"
#include "unsorted/145d87a70.h"

int8_t class_1464fe330::vf11(uint64_t a2, struct s_1420e13b0_33 *a3)
{
    int32_t v1, v2;

    if (a3->f0x2b58_32 == 1) {
        v1 = a3->f0xb25c_32;
        if (v1 >= (int32_t)this->f0x20_32) {
            v2 = this->f0x24_32;
            return (v1 <= v2) | (v2 < 0);
        }
    }
    return 0;
}
