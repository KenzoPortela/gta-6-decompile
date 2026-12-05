#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421565e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04d10.h"

uint64_t class_146732990::vf0(uint64_t a2, uint64_t a3)
{
    sub_1404875a0(((struct s_1400b2080_37 *)(this)), a2, a3);
    if (this->f0xd8_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 216);
    }
    if (this->f0xe0_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 224);
    }
    if (this->f0xe8_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 232);
    }
    if (this->f0xf0_64 == 0) {
        return a3;
    }
    return ((fn_t)a3)(a2, ((char *)((void *)this)) + 240);
}
