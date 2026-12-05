#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9a40.h"
#include "unsorted/14050ee90.h"

float sub_1455d9a40(struct s_1455d9a40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = a1->f0x110_32;
    v1 = a1->f0x114_32;
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}
