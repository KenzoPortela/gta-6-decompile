#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f14100.h"
#include "unsorted/1402a85c0.h"

uint64_t class_14639b670::vf56()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 56)(v1);
}
