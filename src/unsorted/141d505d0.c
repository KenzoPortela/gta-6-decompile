#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d505d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1438c16f0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/1453f82d0.h"

int8_t sub_141d505d0(struct s_141d505d0_0 *a1)
{
    struct s_141d505d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141d505d0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) == 0) {
            sub_1453f8460(v1);
            if ((v1->f0x10_8 & 1) == 0) {
                return 0;
            }
        }
        v2 = sub_1438c16f0(a1);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}
