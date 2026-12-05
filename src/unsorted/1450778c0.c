#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450778c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140092ca0.h"
#include "unsorted/140094770.h"
#include "unsorted/145077900.h"

void *sub_1450778c0(struct s_1450778c0_0 *a1)
{
    struct s_145077900_1 *v1;
    void *v2;

    v1 = (struct s_145077900_1 *)sub_140092ca0(*(uint64_u *)(a1->f0x10_64 + 672), 0x275822c4, 0);
    if (v1 != NULL) {
        v2 = (void *)sub_145077900(a1->f0x10_64, v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
