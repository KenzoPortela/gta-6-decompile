#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d675f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140217360.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/145305050.h"

int8_t sub_143d675f0(struct s_143d675f0_0 *a1, struct s_140217560_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_140bd27a0(a2, a1, 0x6604159c) != 0) {
            v2 = sub_1450e1d80(v1 + 64, a2);
            v3 = sub_145305050(a1, (uint32_t)v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
