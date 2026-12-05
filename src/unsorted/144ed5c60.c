#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed5c60.h"

void *sub_144ed5c60(int32_t a1, void *a2, int32_t a3)
{
    if (((a3 > -1) & (a1 > a3)) == 0) {
        return NULL;
    }
    return a2 + (uint64_t)(uint32_t)a3 * 40;
}
