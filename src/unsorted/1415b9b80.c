#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b9b80.h"
#include "unsorted/140518660.h"
#include "unsorted/140792680.h"

int32_t sub_1415b9b80(struct s_1415b9b80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1415b9ba0(a1->f0x70_64, a1->f0x78_16);
}

int32_t sub_1415b9ba0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a2 != 0) {
        v1 = sub_140792680(4);
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 16;
            v3 = v3 + (*(uint32_u *)(a1 + v2) == (uint32_t)v1);
            if ((uint32_t)a2 << 4 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}
