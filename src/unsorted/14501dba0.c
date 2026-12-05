#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501dba0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14015c7e0.h"

uint64_t sub_14501dba0(struct s_14501dba0_0 *a1)
{
    struct s_14501dba0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14501dba0_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 != 1) {
            v3 = (uint64_t)a1;
        } else {
            v3 = VCALL(v1, 0)(v1, 1);
        }
        a1->f0x80_64 = 0;
        a1 = (struct s_14501dba0_0 *)v3;
    }
    return (uint64_t)a1;
}
