#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573cc10.h"
#include "unsorted/140340570.h"
#include "unsorted/140686620.h"

void sub_14573cc10(struct s_14573cc10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14573cc10_33 *v4;
    struct s_14573cc10_32 *v5;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14573cc10_33 *)sub_140686700(*(uint64_u *)(v2 + v3));
            if (v4 != NULL) {
                v4->f0x22_8 = v4->f0x22_8 & 0xbf;
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    v5 = (struct s_14573cc10_32 *)a1->f0x8_64;
    if (v5 != NULL) {
        v5->f0x22_8 = 0;
        a1->f0x8_64 = 0;
    }
    return;
}
