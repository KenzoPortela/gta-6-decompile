#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421a40e0.h"

int32_t sub_1421a40e0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 + a2;
    return v1;
}
