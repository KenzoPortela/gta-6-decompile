#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207dcf0.h"
#include "unsorted/140032520.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140432390.h"
#include "unsorted/141029b50.h"

void sub_14207dcf0(struct s_1404327b0_0 *a1, struct s_14207dcf0_1 *a2)
{
    if (a1 != NULL && (*(uint8_t *)&g_149e4467f & 1) != 0) {
        if (a2->f0x80_16 != 0xffff) {
            sub_1404327b0(a1, (void *)a2 + 128); return;
        }
    }
    return;
}
