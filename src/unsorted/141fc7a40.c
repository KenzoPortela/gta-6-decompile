#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc7a40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/145049640.h"

void *sub_141fc7a40(struct s_141fc7a40_0 *a1)
{
    struct s_141fc7a40_32 *v1;

    v1 = (struct s_141fc7a40_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_141fc7a40_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)(v1->f0x20_64 + 192);
}
