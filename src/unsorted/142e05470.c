#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e05470.h"
#include "unsorted/140001000.h"

int32_t sub_142e05470(void *a1)
{
    return sub_142e05480(a1 + 224);
}

int32_t sub_142e05480(struct s_142e05480_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v3 + (*(uint32_u *)((void *)a1 + v2 + 20) < 4);
        v2 = v2 + 40;
        v3 = v4;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v2);
    return v4;
}
