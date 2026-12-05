#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9f100.h"

int8_t class_146533450__vf4(uint64_t a1, void *a2)
{
    struct s_143b9f100_32 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint8_t *)(v1->f0x10_64 + 842) >> 7;
}
