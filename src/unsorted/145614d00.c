#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145614d00.h"
#include "unsorted/140003fc0.h"

uint64_t sub_145614d00(struct s_145614d00_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_145614d00_32 *v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return v1;
    }
    v2 = (struct s_145614d00_32 *)a1->f0x18_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x8_32;
        v2->f0x8_32 = v4 - 1;
        if (v4 != 1) {
            v3 = v4;
        } else {
            v3 = VCALL(v2, 0)(v2);
            v5 = v2->f0xc_32;
            v2->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v3 = VCALL(v2, 1)(v2);
            }
        }
    }
    return v3;
}
