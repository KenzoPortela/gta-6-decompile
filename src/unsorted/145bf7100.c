#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf7100.h"
#include "unsorted/14052fa30.h"

int8_t sub_145bf7100(struct s_145bf7100_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 3)(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        v6 = VCALL(v5, 3)(v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
