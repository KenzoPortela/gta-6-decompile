#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141789850.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1411e3e80.h"

void class_1465f5630::vf135(uint128_t a2)
{
    struct s_141789850_32 *v1;
    void *v2;

    v1 = (struct s_141789850_32 *)sub_1409028c0(this);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
            v1->f0x2f4_32 = a2;
        }
    }
    v2 = (void *)this->f0x20_64;
    if (((v2 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if ((uint8_t)VCALL(v2, 47)(v2)   != 0) {
            VCALL(v2, 135)(v2, a2); return;
        }
    }
    return;
}
