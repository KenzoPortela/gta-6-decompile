#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454df870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501de00.h"

int32_t sub_1454df870(struct s_1454df870_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1454df870_32 *v4, *v5;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1454df870_32 *)v4->f0x10_64;
                sub_144d9c130(v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x40_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x40_32 = 0;
    return 0;
}
