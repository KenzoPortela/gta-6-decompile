#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142642c00.h"
#include "unsorted/1456aa750.h"
#include "unsorted/145cb8790.h"

int32_t class_146204bd0::vf4()
{
    uint64_t rbx;
    uint32_t v1;

    if ((uint8_t)sub_145cb8790() != 0) {
        sub_1456aa750(this);
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 2;
    }
    return v1;
}
