#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a9300.h"
#include "unsorted/140007210.h"
#include "unsorted/144ef62d0.h"

int8_t sub_1439a9300(struct s_1439a9300_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 232) & 0x380000) != 0x180000) {
        v1 = sub_144ef62d0(a1, 0);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
