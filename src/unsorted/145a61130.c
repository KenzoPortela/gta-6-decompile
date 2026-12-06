#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a61130.h"
#include "unsorted/141cf8f00.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144daa2b0.h"

void sub_145a61130(void)
{
    sub_145a61140(); return;
}

void sub_145a61140(void)
{
    uint32_t v1;
    uint8_t local_1a0[8];
    uint8_t local_198[408];

    v1 = *(uint32_u *)&g_1478d5488;
    *(uint32_u *)&g_1478d5488 = v1 + 1;
    if (v1 == 0) {
        sub_144daa2b0(local_1a0);
        sub_141cf8f00();
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793ca8))(2, local_198)   != 0) {
            __trap("bp");
        }
    }
    return;
}
