#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b1570.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/142aea110.h"

uint64_t sub_1453b1570(struct s_1453b1570_0 *a1, struct s_1453b1570_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v6, v9;
    uint32_t v5, v8;
    void *v7, *v10;

    v1 = a2->f0xac_32;
    if ((v1 & 1) != 0) {
        v2 = a1->f0x8_64;
    } else {
        if ((v1 & 2) == 0) {
            v3 = a2->f0xa8_8;
            if ((v3 & 6) != 0) {
                v4 = a1->f0x8_64;
                if (v4 != 0) {
                    v5 = a2->f0xc4_32;
                    if (v5 == a2->f0xc0_32) {
                        sub_142aea220((void *)a2 + 192, (v5 > 1 ? v5 >> 1 : 1) + v5);
                        v6 = a2->f0xc4_32;
                    } else {
                        v6 = v5;
                    }
                    v7 = (void *)a2->f0xc8_64;
                    a2->f0xc4_32 = v6 + 1;
                    *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
                }
            }
            if ((v3 & 0xc) == 0) {
                return sub_140740520(a2);
            }
        }
        v2 = a1->f0x28_64;
    }
    if (v2 == 0) {
        return sub_140740520(a2);
    }
    v8 = a2->f0xc4_32;
    if (v8 == a2->f0xc0_32) {
        sub_142aea220((void *)a2 + 192, (v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = a2->f0xc4_32;
    } else {
        v9 = v8;
    }
    v10 = (void *)a2->f0xc8_64;
    a2->f0xc4_32 = v9 + 1;
    *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v2;
    return sub_140740520(a2);
}
