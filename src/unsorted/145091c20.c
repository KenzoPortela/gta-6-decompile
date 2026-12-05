#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145091c20.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140901c60.h"
#include "unsorted/145091c60.h"
#include "unsorted/145155df0.h"

void *sub_145091c20(struct s_145091c60_0 *a1, struct s_145091c20_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1451565c0(a2->f0x40_32, a2->f0x58_32) != 0) {
        v1 = sub_145091c60(a1, a2);
        if (v1 != 0) {
            return (void *)(v1 + 48);
        }
    }
    return NULL;
}
