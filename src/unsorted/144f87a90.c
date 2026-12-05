#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f87a90.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140358c00.h"
#include "unsorted/1407aafc0.h"

int32_t sub_144f87a90(struct s_144f87a90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x1_32 & 0xc) == 4) {
        return *(uint32_u *)&g_14aa31a9c;
    }
    return *(uint32_u *)&g_14aa31a7c;
}
