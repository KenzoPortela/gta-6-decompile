#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d0330.h"
#include "unsorted/14003a110.h"
#include "unsorted/140670e00.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

int8_t sub_1451d0330(uint64_t a1, uint8_t a2)
{
    if ((a2 & 0x10) == 0) {
        return sub_1451d0340(a1);
    }
    return 1;
}

int8_t sub_1451d0340(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_144ef62d0_0 *v2;
    uint8_t v4;

    if (*(uint8_t *)&g_1490996a8 == 1) {
        v1 = a1 & 0xfffffffffffffff0;
        if (((*(uint32_u *)(v1 + 232) >> 18) & 0xf) - 1 <= 4) {
            v2 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v1 + 156));
            v3 = sub_144ef62d0(v2, 0);
            v4 = 1;
            if ((uint8_t)v3 == 0) {
                return v4;
            }
        }
    }
    return 0;
}
