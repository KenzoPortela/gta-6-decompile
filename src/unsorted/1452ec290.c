#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ec290.h"
#include "unsorted/140095a70.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f29860.h"

uint64_t sub_1452ec290(struct class_146501de0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1452ec290_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x9a_8 & 0x7f;
    if (v1 == 4) {
        a1->f0x9b_8 = a1->f0x9b_8 & 0xef;
        v2 = (struct s_1452ec290_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_1452ec290_32 *)sub_144e91330(a1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452ec290_32 *)v2->f0x10_64;
        v3 = *(uint16_u *)((void *)v2 + 24);
        if (v3 == 0) {
            return (uint64_t)v2;
        }
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        for (;;) {
            v2 = (struct s_1452ec290_32 *)sub_144f29860(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v4 + (v5 << 3)), 0xebefd33c, 3);
            if ((uint8_t)(uint64_t)v2 != 0) break;
            v5 = v5 + 1;
            if (v3 == v5) {
                return (uint64_t)v2;
            }
        }
        a1->f0x9b_8 = a1->f0x9b_8 | 0x10;
    }
    return (uint64_t)v2;
}
