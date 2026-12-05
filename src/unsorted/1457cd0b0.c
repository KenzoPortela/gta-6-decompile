#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cd0b0.h"
#include "unsorted/144d9a260.h"

void sub_1457cd0b0(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = a1;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v3 = *(ptr_u *)(v1 + 8);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v1 = v1 + 16;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 4) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
