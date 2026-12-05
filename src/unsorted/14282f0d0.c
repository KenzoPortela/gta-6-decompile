#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282f0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140863ea0.h"

uint64_t sub_14282f0d0(struct class_1465a8b10 *a1, struct s_14282f0d0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1408641a0(a2->f0x9c_32);
    if (v1 == 0) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20008, 1, 1, 1, 1, 5);
        return sub_1408641a0(a2->f0x9c_32);
    }
    return v1;
}
