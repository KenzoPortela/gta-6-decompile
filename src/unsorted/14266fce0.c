#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266fce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266d3d0.h"

void *sub_14266fce0(uint32_t a1)
{
    uint16_t v1;
    struct s_14266fce0_32 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14aaf3f70;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = v1;
    while (v2->f0x0_32 != a1) {
        if (v3 == 1) {
            return NULL;
        }
        v2 = (void *)v2 + 16;
        v3 = v3 - 1;
    }
    return (void *)v2->f0x8_64;
}
