#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a6c50.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14053a420.h"
#include "unsorted/141b3e710.h"

void *class_1464cc390::vf150(void *a2)
{
    struct s_1436a6c50_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_14053a920(((uint64_t)this & 0xffffffffffffff00) | this->f0x980_8) != 0) {
        v1 = (struct s_1436a6c50_32 *)this->f0x990_64;
        if (v1 != NULL) {
            if ((v1->f0x79_8 & 8) != 0) {
                v2 = 0x14278f2c;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return a2;
}
