#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2aad0.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/141cd3630.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/145805520.h"

uint64_t class_1463ca700::vf31()
{
    uint64_t v1;

    sub_145805520((void *)this + 656);
    v1 = sub_144eda700(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 18) & 0x40) != 0) {
            *(uint8_t *)(v1 + 0xfa88) = 0;
        }
    }
    return sub_140c30d20(this);
}
