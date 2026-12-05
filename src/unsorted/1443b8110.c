#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b8110.h"
#include "unsorted/1403f7e30.h"

void sub_1443b8110(void *a1)
{
    void *v1;
    uint8_t local_10[16];

    v1 = (void *)(*(uint64_u *)a1 + 5136);
    *(uint32_u *)local_10 = 0x1000000;
    *(uint16_u *)&local_10[4] = 0;
    *(uint64_u *)&local_10[8] = 0x100000002;
    sub_140407090(v1, 1, 1, local_10);
    return;
}
