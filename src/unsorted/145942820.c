#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145942820.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145942820(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_145942820_32 *v3;
    uint32_t v4, v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + v2 + 16);
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 1)(v3);
                v5 = v3->f0xc_32;
                v3->f0xc_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
        v2 = v2 + 24;
        if ((v1 << 3) + (v1 << 4) == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
