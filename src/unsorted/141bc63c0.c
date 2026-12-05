#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc63c0.h"
#include "unsorted/141956c40.h"
#include "unsorted/14209e9b0.h"
#include "unsorted/144d9a260.h"

void sub_141bc63c0(struct s_141bc63c0_0 *a1, uint32_t a2)
{
    struct s_141bc63c0_0 *v1;
    uint16_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint16_u *)(v5 + 26);
            if (v6 != 0) {
                sub_14209e9b0(*(uint64_u *)(v5 + 16), v6);
            }
            v4 = v4 + 32;
        } while ((uint32_t)v2 << 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b8:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 5) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
