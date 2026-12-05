#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513b970.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/144d9dab0.h"

void *sub_14513b970(uint32_t a1)
{
    struct s_14513b970_32 *v1;
    uint32_t v2;
    void *v3;

    if (a1 != -1) {
        sub_140004b40(&g_147efbf08);
        v1 = *(ptr_u *)&g_1492defb0;
        v2 = a1 & 0x1ffff;
        v3 = (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
        sub_144d9dab0(&g_147efbf08);
    } else {
        v3 = NULL;
    }
    return v3;
}
