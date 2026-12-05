#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"

void *sub_1453d8fb0(struct s_1453d8fb0_0 *a1, uint16_t a2)
{
    if (a1 == NULL) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
}
