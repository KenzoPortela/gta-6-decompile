#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447694d0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14184df00.h"

int32_t sub_1447694d0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_1447694d0_32 *v4;
    uint8_t v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (struct s_1447694d0_32 *)sub_14184df00(*(uint32_u *)(a2 + v2));
        if (v4 == NULL) goto continue_b4;
        v3 = (uint32_t)v3 + 1;
        if ((v4->f0x50_8 & 1) == 0) {
            v5 = 0;
            break;
        }
    continue_b4:
        v2 = v2 + 36;
        if ((v1 << 2) + (v1 << 5) == v2) {
            v5 = 1;
            break;
        }
    }
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 != 0) & v5);
}
