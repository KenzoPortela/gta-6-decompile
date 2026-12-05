#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efec90.h"
#include "unsorted/144d9a260.h"

void sub_145efec90(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 82) != 0) {
            v3 = *(uint64_u *)(v2 + 72);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 66) == 0) goto continue_b5;
        v4 = *(uint64_u *)(v2 + 56);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v1 = v1 + 88;
    } while ((uint64_t)a2 * 88 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
