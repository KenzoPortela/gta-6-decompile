#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145560d70.h"
#include "unsorted/142571370.h"
#include "unsorted/1425787e0.h"
#include "unsorted/144fb0e90.h"

void *sub_145560d70(void *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    *(uint32_u *)a1 = v1;
    if (*(uint32_u *)&g_147649a60 == 0) {
        v2 = v1;
    } else {
        do {
            sub_144fb0e90();
        } while (*(uint32_u *)&g_147649a60 != 0);
        v2 = *(uint32_u *)a1;
    }
    *(uint32_u *)&g_147649a64 = *(uint32_u *)&g_147649a64 | v2;
    return a1;
}
