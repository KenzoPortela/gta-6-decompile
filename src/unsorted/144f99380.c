#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f99380.h"
#include "unsorted/1400fbd40.h"

int32_t sub_144f99380(struct s_144f99380_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + v2 + 168);
            v3 = v3 + (uint32_t)VCALL(v4, 13)(v4);
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
