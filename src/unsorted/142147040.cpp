#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147040.h"
#include "unsorted/1417b83b0.h"
#include "unsorted/14193f2e0.h"

int32_t class_146718720::vf45()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0xac_32;
    if (v1 != 0) {
        sub_14193f370(v1);
        this->f0xac_32 = 0;
    }
    v2 = (void *)this + 152;
    v3 = sub_1417b8410(v2);
    if ((uint8_t)v3 != 0) {
        return sub_14193f330(v2);
    }
    return v3;
}
