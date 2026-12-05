#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff5d20.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140f1d700.h"
#include "unsorted/14161b270.h"
#include "unsorted/14175f420.h"

int8_t class_1463c6360::vf21()
{
    uint64_t v1, v2;

    v1 = class_1463c2af0__vf21((struct class_1463c2af0 *)this);
    if (this->f0x85e_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_14175f450)(this,   &v2);
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
