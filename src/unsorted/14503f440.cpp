#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503f440.h"
#include "unsorted/140187a40.h"
#include "unsorted/140187c20.h"
#include "unsorted/141fe7550.h"

int32_t class_1463ae6a0::vf2()
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_140187a40(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        v2 = this->f0x10_64;
        if (v2 == 0) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_140187c20(((void *)(v2)), v1);
            v2 = __clobbered_rcx;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}
