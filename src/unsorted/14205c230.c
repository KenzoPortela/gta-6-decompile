#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205c230.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14518c6d0.h"

void sub_14205c230(uint32_t a1)
{
    struct s_14205c230_32 *v1;
    int32_t v2;
    uint32_t v3, v5;
    void *v4;

    v1 = (struct s_14205c230_32 *)sub_14518cf60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = (void *)sub_144f2e340(v1->f0x28_64, v3);
            VCALL(v4, 1)(v4);
            v5 = v3 + 1;
            v3 = v5;
        } while ((uint32_t)v2 != v3);
    }
    return;
}
