#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141852e50.h"
#include "unsorted/1401115c0.h"
#include "unsorted/1403718a0.h"

int8_t class_146697800::vf8()
{
    struct s_141852e50_32 *v1;
    struct s_141852e50_33 *v2;

    if ((uint32_t)((int32_t)(int8_t)this->f0x60_8 - 3) >= 2) {
        v1 = (struct s_141852e50_32 *)this->f0x20_64;
        if (v1->f0x731_8 == 1) {
            v2 = (struct s_141852e50_33 *)this->f0xf40_64;
            if (v2->f0x230_64 != 0) {
                if ((v2->f0x420_8 & 4) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
