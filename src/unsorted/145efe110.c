#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efe110.h"

int8_t sub_145efe110(void *a1, uint64_t a2)
{
    struct s_145efe110_32 *v1;

    v1 = a1 + 176;
    do {
        v1 = (struct s_145efe110_32 *)v1->f0x0_64;
        if (v1 == NULL) break;
    } while (v1->f0x18_64 - v1->f0x10_64 < ((a2 + 7) & 0xfffffffffffffff8));
    return v1 != NULL;
}
