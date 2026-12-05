#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b76360.h"
#include "unsorted/144d9a260.h"

void sub_145b76360(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b4;
        v3 = *(uint64_u *)(v2 + 16);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b4:
        v1 = v1 + 32;
    } while ((uint64_t)a2 << 5 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
