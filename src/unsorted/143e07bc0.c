#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e07bc0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/145373ee0.h"

struct s_1406b19e0_16 *sub_143e07bc0(struct s_143e07bc0_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "0x%016I64x", *(uint64_u *)a1->f0x18_64);
    v1 = strlen(local_28);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_28, (uint32_t)v1, 0);
}
