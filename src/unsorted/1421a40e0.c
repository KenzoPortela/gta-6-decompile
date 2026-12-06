#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421a40e0.h"

int32_t sub_1421a40e0(void *a1, uint32_t a2)
{
    return atomic_add32((uint64_t)a1, a2);
}
