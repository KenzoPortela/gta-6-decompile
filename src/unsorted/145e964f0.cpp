#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e964f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406b0760.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/141904330.h"
#include "unsorted/1450bc930.h"

int8_t class_146706a60::vf36(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_145e964f0_32 *rax;
    uint64_t v1;

    if (a2 == 0) {
        return 0;
    }
    if (this->f0x98_8 != 0) {
        if (a3 != NULL) {
            rax = (struct s_145e964f0_32 *)sub_1450bcca0(a3->f0x9c_32);
            if (rax != NULL) {
                rax->f0x580_16 = rax->f0x580_16 - 1;
            }
        }
        this->f0x98_8 = 0;
        v1 = this->f0x88_64;
    } else {
        v1 = this->f0x88_64;
        rax = (struct s_145e964f0_32 *)sub_141904330(((struct class_1463cda20 *)(this->f0x48_64)), v1, ((void *)(a2)), a3);
        if ((uint8_t)(uint64_t)rax == 0) {
            return 0;
        }
    }
    this->f0x88_64 = v1 | 0x2000000;
    return 1;
}
