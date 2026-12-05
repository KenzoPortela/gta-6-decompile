#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b0ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/140151a80.h"
#include "unsorted/14015a7f0.h"
#include "unsorted/1403dbb70.h"
#include "unsorted/144fc3e60.h"
#include "unsorted/1450ed6c0.h"

int8_t sub_1420b0ae0(struct s_1420b0ae0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1420b0ae0_32 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fc3e60(v1) == 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_1403dbb70(*(uint64_u *)&g_1499aad30, a1) != 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    }
    v3 = (struct s_1420b0ae0_32 *)sub_1450ed6c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14015a7f0(v3);
    return ~(uint8_t)v4 & (v3->f0x156_8 == 0);
}
