#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417138d0.h"
#include "unsorted/140071ee0.h"

uint64_t class_1465fcdb0::vf4()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 1)(v1, &g_14ab5cdc0);
}
