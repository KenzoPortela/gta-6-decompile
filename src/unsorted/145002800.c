#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145002800.h"
#include "unsorted/140003c30.h"

int32_t sub_145002800(struct s_145002800_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v2;

    a1->f0x10_8 = a1->f0x10_8 | 0x20;
    v1 = (void *)a1 + ((int64_t)a3 << 1);
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    v2 = (void *)a1 + ((int64_t)a2 << 1);
    *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
    return a2;
}
