#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145850080.h"

void *sub_145850080(void *a1, uint8_t a2)
{
    return a1 + ((uint64_t)(a2 ^ 1) << 2) + 16;
}
