#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142417a50.h"

void *sub_142417a50(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x95b395ef) {
        return NULL;
    }
    *(uint32_u *)a3 = 17;
    return a1 + 8;
}
