#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ccc90.h"
#include "unsorted/144d9a260.h"

void sub_1436ccc90(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 66) != 0) {
            v4 = *(uint64_u *)(v3 + 56);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 50) != 0) {
            v5 = *(uint64_u *)(v3 + 40);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v3 + 34) != 0) {
            v6 = *(uint64_u *)(v3 + 24);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b13;
        v7 = *(uint64_u *)(v3 + 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b13:
        v2 = v2 + 72;
    } while ((v1 << 3) + (v1 << 6) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
