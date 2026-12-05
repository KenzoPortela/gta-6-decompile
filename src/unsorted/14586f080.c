#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586f080.h"
#include "unsorted/140669c40.h"
#include "unsorted/1419e9770.h"
#include "unsorted/145507240.h"

void sub_14586f080(struct s_14586f080_0 *a1)
{
    sub_14586f0b0(a1);
    if (a1->f0xa_16 == 0) {
        return;
    }
    sub_145507240(a1->f0x0_64); return;
}

void sub_14586f0b0(struct s_14586f0b0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    struct s_1419e9bc0_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        sub_1419e9bc0(v5);
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        *(uint64_u *)v4 = 0;
    continue_b6:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    a1->f0x8_16 = 0;
    return;
}
