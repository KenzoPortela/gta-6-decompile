#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e67e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140876f40.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1454e67e0(struct s_1454e67e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1454e67e0_32 *v5;

    v1 = *(uint16_u *)&g_147ed0ca0;
    if (v1 <= a2) {
        return v1;
    }
    v2 = (void *)a1 + 1112;
    sub_140004b40(v2);
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + 136 + (v3 * 9 + v3 * 18) + v3;
        for (;;) {
            if (v5->f0x0_32 == 0) goto continue_1454e682d;
            if (v5->f0x10_32 == a2) break;
        continue_1454e682d:
            if (v3 == 15) {
                if ((v4 & 1) != 0) goto break_1454e687e;
                return sub_144d9dab0(v2);
            }
            v5 = (void *)v5 + 28;
            v3 = v3 + 1;
        }
        *(uint128_u *)v5 = 0;
        v5->f0x10_64 = 0x8ffffffff;
        v5->f0x18_8 = 255;
        v3 = v3 + 1;
        v4 = 1;
    } while (v3 != 16);
break_1454e687e:
    sub_140c5b230(a1);
    if ((a1->f0x450_8 & 1) != 0) {
        return sub_144d9dab0(v2);
    }
    sub_140c5a9c0(a1, 4, 0);
    return sub_144d9dab0(v2);
}
