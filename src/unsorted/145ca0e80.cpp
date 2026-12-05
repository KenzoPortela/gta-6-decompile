#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0e80.h"
#include "unsorted/141817bb0.h"
#include "unsorted/14530d380.h"

void class_1461aa390::vf7(uint128_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x40_64;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 + 88);
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v2 + 23 + v3) & 0xfffffffffffffff0, sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), a2);
        }
        v3 = v3 + 112;
    } while ((uint64_t)v1 * 112 != v3);
    return;
}
