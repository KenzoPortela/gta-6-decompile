#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455acf10.h"
#include "unsorted/140019ce0.h"

void sub_1455acf10(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 + 0x2000000;
    if (v1 > 0xfffffff) {
        sub_140019ce0(a1); return;
    }
    return;
}
