#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a147b0.h"
#include "unsorted/141cc7b20.h"

uint64_t sub_145a147b0(void *a1, void *a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    return sub_141cc7b20(a1, local_28);
}
