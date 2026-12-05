#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f39c60.h"
#include "unsorted/1448b7d30.h"
#include "unsorted/1448b83a0.h"
#include "unsorted/144ca7a80.h"

void sub_145f39c60(uint64_t a1, struct class_14671dfa8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671dfa8;
        a2->f0x8_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->f0x20_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)a2 + 40) = 0;
        a2->f0x38_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)a2 + 64) = 0;
    }
    return;
}
