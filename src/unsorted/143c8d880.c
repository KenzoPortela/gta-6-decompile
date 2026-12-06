#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8d880.h"
#include "unsorted/140001000.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e52860.h"
#include "unsorted/1453a9440.h"

int8_t sub_143c8d880(void *a1, uint16_t a2, struct s_143c8d880_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_29;

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        sub_1453aaed0(&local_29, v1);
        v2 = sub_1453aaea0(a1, a2, 0, local_29);
        if ((uint32_t)v2 != 0) {
            v3 = sub_1404c2d80(a3->f0x9c_32, 0, 0);
            if ((uint32_t)v3 != 0) {
                v4 = sub_144e3f230((uint32_t)v3, (uint32_t)v2, 0);
                if ((uint8_t)v4 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
