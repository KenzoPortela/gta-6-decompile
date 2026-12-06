#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ceb8f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1402a55c0.h"
#include "unsorted/140312600.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1416265c0.h"
#include "unsorted/1453c7f30.h"

int8_t sub_141ceb8f0(uint32_t a1, void *a2)
{
    struct s_141ceb8f0_32 *v1;
    uint64_t v2;
    struct s_1453c7f30_0 *v3;
    uint32_t local_24;

    v1 = (struct s_141ceb8f0_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (v1 == NULL) {
        *(uint64_u *)a2 = sub_141ceb980(a2, 0);
    } else {
        *(uint64_u *)a2 = sub_141ceb980(a2, v1->f0x60_16);
        if (v1->f0x60_16 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)a2;
                local_24 = *(uint32_u *)(v1->f0x58_64 + (v2 << 2));
                sub_1453c7f30(v3, (uint32_t)v2, &local_24);
                v2 = v2 + 1;
            } while (v2 < v1->f0x60_16);
        }
    }
    return v1 != NULL;
}

uint64_t sub_141ceb980(void *a1, uint32_t a2)
{
    struct s_141ceb980_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if (v1->f0xc_32 >= a2) {
            v1->f0x8_32 = a2;
            return (uint64_t)v1;
        }
    }
    sub_1414a2360(a1, sub_140aeb590(a2, a2, &g_14abc4288));
    return *(uint64_u *)a1;
}
