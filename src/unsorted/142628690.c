#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628690.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_142628690(struct s_142628690_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = *(ptr_u *)v1;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = v1 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
