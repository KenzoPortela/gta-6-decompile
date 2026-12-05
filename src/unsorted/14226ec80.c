#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14226ec80.h"
#include "unsorted/1407ce8e0.h"
#include "unsorted/14226d600.h"

void sub_14226ec80(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226ecc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        class_146197590__vf0((struct class_146197590 *)__noarg, &local_18);
    }
    return;
}

void sub_14226ecc0(void *a1)
{
    *(uint32_u *)a1 = 0xbe057e98;
    return;
}

void *sub_14226ecd0(uint64_t a1, void *a2)
{
    sub_14226ecc0(a2);
    return a2;
}
