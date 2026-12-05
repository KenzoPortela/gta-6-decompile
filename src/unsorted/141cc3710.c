#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc3710.h"
#include "unsorted/141b713d0.h"
#include "unsorted/14231e930.h"

void sub_141cc3710(struct s_14231ea30_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    *(uint32_u *)a2 = 0xffffffff;
    if ((uint8_t)sub_14231ea30(a1, a3, a4, a2) == 0) {
        *(uint32_u *)a2 = ((uint32_t)a4 << 24) | 0xffffff;
    }
    return;
}
