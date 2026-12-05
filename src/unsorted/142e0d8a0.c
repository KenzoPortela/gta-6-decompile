#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0d8a0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140aabe60.h"

void sub_142e0d8a0(uint64_t a1, struct s_142e0d8a0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        v1 = 4;
        do {
            sub_1407cc710((void *)a2 + v1);
            v1 = v1 + 8;
        } while (v1 != 100);
        a2->f0x64_32 = 0;
    }
    return;
}
