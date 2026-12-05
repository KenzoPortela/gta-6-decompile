#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b9030.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/145109ec0.h"

void *sub_1420b9030(struct s_144efd1d0_0 *a1)
{
    struct s_1420b9030_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1420b9030_33 *v4;

    v1 = (struct s_1420b9030_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = NULL;
    do {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1420b9030_33 *)sub_145112f90(v3);
        if (v4 != NULL) {
            v2 = (void *)v4->f0x10_64;
        }
        v1 = (struct s_1420b9030_32 *)sub_144de6230(v3);
        if (v1 == NULL) {
            return v2;
        }
    } while (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    return v2;
}
