#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209fd50.h"
#include "unsorted/141e20a70.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

void sub_14209fd50(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_1498f14f8 == 1) {
        v2 = 5;
        for (;;) {
            sub_144e6a930(v1 + 2320, (uint32_t)v2, 7, 0);
            if ((*(uint8_t *)&g_1498f14f8 & ((uint32_t)v2 < 7)) != 0) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    sub_144e6a4b0(v1 + 2320, 0xffffffff); return;
}
