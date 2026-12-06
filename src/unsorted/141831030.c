#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141831030.h"
#include "unsorted/144d9a260.h"

void *sub_141831030(struct s_141831030_0 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0xa2_16;
    a1->f0xa2_16 = v1 - 1;
    v2 = (void *)a1->f0x68_64;
    if (v1 == 1) {
        if (v2 != NULL) {
            sub_144d9c130(v2, 104);
        }
        a1->f0x68_64 = 0;
        v2 = NULL;
    }
    return v2;
}
