#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439df810.h"
#include "unsorted/1439df7e0.h"

void *sub_1439df810(uint32_t a1)
{
    if (*(uint32_u *)&g_14aaf41d4 <= a1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)&g_14aaf41d8 + ((uint64_t)a1 << 3));
}
