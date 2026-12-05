#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522be80.h"
#include "unsorted/141636520.h"
#include "unsorted/144e24640.h"

void *sub_14522be80(uint32_t a1)
{
    struct s_14522be80_32 *v1;
    void *v2;

    v1 = (struct s_14522be80_32 *)sub_144e24640(a1);
    if (v1 == NULL || (v1->f0x7c0_8 & 2) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x780_64;
    }
    return v2;
}
