#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0f520.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14551cc70.h"

void sub_141e0f520(struct s_141e0f520_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = (void *)a1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2)) & a1->f0x30_32) != 0)) != 0) goto continue_b3;
        v5 = v3 + v4 * a1->f0x8_32;
        if (*(uint16_u *)(v5 + 18) != 0) {
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        sub_14551cc70(a1, v5);
        if (a1->f0x18_64 != 0) {
            sub_140189080(a1, v5);
        }
    continue_b3:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}
