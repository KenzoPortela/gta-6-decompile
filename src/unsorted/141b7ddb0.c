#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7ddb0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141b7ddb0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 50) != 0) {
            v3 = *(uint64_u *)(v2 + 40);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        sub_1403c9020(a1 + 24 + v1);
        v1 = v1 + 56;
        if ((uint64_t)a2 * 56 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
