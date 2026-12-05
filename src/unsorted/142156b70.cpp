#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142156b70.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140fb24f0.h"
#include "unsorted/14154fb00.h"

uint64_t class_14673a110::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->vf0(a2, a3);
    if (this->f0x88_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 136);
    }
    if (this->f0x90_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 144);
    }
    if (this->f0x98_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 152);
    }
    if (this->f0xa0_64 == 0) {
        return a3;
    }
    return ((fn_t)a3)(a2, ((char *)((void *)this)) + 160);
}
