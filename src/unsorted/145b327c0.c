#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b327c0.h"
#include "unsorted/140be9480.h"
#include "unsorted/145309ff0.h"

void sub_145b327c0(struct class_146398560 *a1)
{
    if (a1->f0x288_32 != 1 || a1->f0x270_64 == 0) {
        return;
    }
    sub_145b32800(a1);
    sub_145309ff0(a1, 1); return;
}

uint128_t sub_145b32800(struct class_146398560 *a1)
{
    *(uint128_t *)((void *)a1 + 512) = 0;
    return 0;
}
