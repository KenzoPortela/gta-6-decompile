#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdbfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140c58fe0.h"

void *sub_141fdbfa0(struct s_140c599e0_0 *a1, struct s_140c59a30_1 *a2)
{
    struct s_141fdbfa0_32 *v1;
    struct s_141fdbfa0_33 *v2;

    v1 = (struct s_141fdbfa0_32 *)sub_140c599e0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_141fdbfa0_33 *)v1->f0x78_64;
        if (v2 != NULL) {
            return (void *)v2->f0x28_64;
        }
    }
    return NULL;
}
