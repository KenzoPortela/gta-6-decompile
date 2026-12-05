#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d7a830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457cd0b0.h"

void sub_141d7a830(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint16_u *)(v3 + 26);
        if (v4 != 0) {
            sub_1457cd0b0(*(uint64_u *)(v3 + 16), v4);
        }
        v2 = v2 + 48;
    } while ((v1 << 4) + (v1 << 5) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
