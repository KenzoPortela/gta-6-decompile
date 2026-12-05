#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6f420.h"
#include "unsorted/1450498a0.h"

void *sub_141f6f420(void *a1)
{
    if (*(uint8_t *)a1 == 1) {
        sub_1450498a0(a1 + 4);
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
