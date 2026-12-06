#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7a80.h"
#include "unsorted/1448b7d30.h"
#include "unsorted/1448b83a0.h"
#include "unsorted/144d9a260.h"

struct class_14671dfa8 *sub_144ca7a80(void)
{
    struct class_14671dfa8 *v1;

    v1 = (struct class_14671dfa8 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671dfa8;
        v1->f0x8_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x20_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)v1 + 40) = 0;
        v1->f0x38_64 = (uint64_t)&g_14671def8;
        *(uint128_u *)((void *)v1 + 64) = 0;
    }
    return v1;
}
