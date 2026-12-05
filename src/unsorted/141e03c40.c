#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e03c40.h"
#include "unsorted/141fa91b0.h"
#include "unsorted/144d9a260.h"

void sub_141e03c40(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 2290) != 0) {
            v3 = *(uint64_u *)(v2 + 2280);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        sub_141fa91b0(a1 + 96 + v1);
        if (*(uint16_u *)(v2 + 90) != 0) {
            v4 = *(uint64_u *)(v2 + 80);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b11;
        v5 = *(uint64_u *)(v2 + 16);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b11:
        v1 = v1 + 2376;
    } while ((uint64_t)a2 * 2376 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
