#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c6f10.h"

void *sub_1455c6f10(void *a1, void *a2)
{
    uint16_t v1;

    if (a1 != a2) {
        v1 = *(uint16_u *)a2;
        *(uint16_u *)a2 = 0;
        *(uint16_u *)a1 = v1;
    }
    return a1;
}
