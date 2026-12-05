#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127a230.h"
#include "unsorted/140001000.h"
#include "unsorted/141844140.h"

void sub_14127a230(void *a1, struct s_14127a230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_10[12];

    v1 = a5;
    if (a3 == -1) {
        v2 = 0;
    } else {
        v2 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v2;
    *(uint32_u *)&local_10[8] = a3;
    sub_141848680(a1, local_10, a4, v1);
    return;
}
