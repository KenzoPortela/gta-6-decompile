#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a2730.h"
#include "unsorted/140034db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_1420a2730(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1420a2730_32 *v2;
    uint32_t v3;

    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 == NULL) goto continue_b4;
        v3 = v2->f0x30_32;
        v2->f0x30_32 = v3 - 1;
        if (v3 == 1) {
            sub_144e3f350(v2);
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 + 8;
    } while ((uint64_t)a2 << 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
