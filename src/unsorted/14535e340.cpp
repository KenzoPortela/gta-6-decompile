#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535e340.h"
#include "unsorted/140260530.h"
#include "unsorted/14037fea0.h"
#include "unsorted/140677de0.h"

void sub_14535e340(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 96;
    if ((uint8_t)((struct class_1465bbb40 *)((struct class_1465bbb40 *)v1))->vf6() != 0) {
        sub_14037fea0(((struct class_1465bbed0 *)(v1)), ((uint64_t)(a2))); return;
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return;
}
