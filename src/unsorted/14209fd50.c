#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209fd50.h"
#include "unsorted/141e20a70.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e6a930.h"

int32_t sub_14209fd50(void *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)&g_1498f14f8 == 1) {
        v2 = v1 + 2320;
        v3 = 5;
        for (;;) {
            sub_144e6a930(v2, (uint32_t)v3, 7, 0);
            if ((*(uint8_t *)&g_1498f14f8 & ((uint32_t)v3 < 7)) != 0) {
                v3 = (uint32_t)(v3 + 1);
            } else {
                break;
            }
        }
    }
    return sub_144e6a4b0(v1 + 2320, 0xffffffff);
}
