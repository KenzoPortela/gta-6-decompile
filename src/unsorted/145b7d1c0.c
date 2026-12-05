#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7d1c0.h"
#include "unsorted/1403243e0.h"
#include "unsorted/141621a70.h"
#include "unsorted/143169a00.h"
#include "unsorted/14317e430.h"
#include "unsorted/145b7d260.h"

int8_t sub_145b7d1c0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b7d260(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_148008630 = 0;
    *(uint32_u *)&g_1480086a8 = 0;
    *(uint32_u *)&g_1480086ab = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148008630);
    v1 = *(uint64_u *)&g_148008630;
    *(uint64_u *)&g_148008628 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146abb718, &g_148008630);
    }
    return *(uint8_t *)&g_1480086a8 != 0;
}
