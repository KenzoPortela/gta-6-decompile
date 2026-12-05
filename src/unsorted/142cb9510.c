#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb9510.h"
#include "unsorted/14011f640.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_142cb9510(uint64_t a1, struct s_142cb9520_0 *a2)
{
    sub_142cb9520(a2); return;
}

void sub_142cb9520(struct s_142cb9520_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL) {
            sub_140164010(*(uint64_u *)v5);
            sub_144d9c130(v5);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
