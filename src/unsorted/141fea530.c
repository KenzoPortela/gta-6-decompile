#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fea530.h"
#include "unsorted/140127220.h"
#include "unsorted/144fd51c0.h"

void sub_141fea530(struct class_146399310 *a1)
{
    uint64_t v1;

    v1 = 0;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) + 0xaf00) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v1 = v1 + 1;
    } while (v1 != 126);
    return;
}
