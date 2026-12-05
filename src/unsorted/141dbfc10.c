#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbfc10.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141dbfc10(void *a1, uint32_t a2)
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
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 122) == 0) goto continue_b3;
        v3 = *(uint64_u *)(v2 + 112);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b3:
        sub_1403c9020(a1 + 40 + v1);
        v1 = v1 + 128;
    } while ((uint64_t)a2 << 7 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
