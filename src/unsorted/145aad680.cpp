#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aad680.h"
#include "unsorted/141d20660.h"

uint64_t class_1463dbfa8::vf1()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xff00;
    return (uint64_t)v1;
}
