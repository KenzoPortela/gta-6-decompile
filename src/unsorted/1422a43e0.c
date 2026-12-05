#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a43e0.h"
#include "unsorted/144d9a260.h"

void sub_1422a43e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint16_t v4;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint16_u *)(v3 + 34);
        if (v4 != 0) {
            sub_1422a43e0(*(uint64_u *)(v3 + 24), v4);
        }
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b6;
        v5 = *(uint64_u *)(v3 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b6:
        v2 = v2 + 40;
    } while ((v1 << 3) + (v1 << 5) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
