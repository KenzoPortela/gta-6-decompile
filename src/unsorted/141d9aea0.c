#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d9aea0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141d9aae0.h"
#include "unsorted/144f97130.h"

void sub_141d9aea0(struct s_141d9aea0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    struct class_14630c6c0 *v6;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xed094c8412a8935d;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0x12a8935d;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xed094c8412a8935d) {
            if (v5 != 0) {
                do {
                    v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xed094c8412a8935d);
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    v6 = (struct class_14630c6c0 *)sub_144f97130(32);
    if (v6 != NULL) {
        v6->vt = (void *)&g_14630c6c0;
        v6->f0x8_64 = a2;
        v6->f0x10_64 = a3;
        v6->f0x18_8 = 1;
    }
    sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v6;
    return;
}
