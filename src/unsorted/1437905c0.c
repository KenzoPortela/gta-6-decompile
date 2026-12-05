#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437905c0.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int32_t sub_1437905c0(struct s_1437905c0_0 *a1)
{
    uint64_t v1;
    int8_t v2;

    if (a1 != NULL) {
        v1 = sub_144da10f0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (uint8_t)sub_144e92640(v1 + 288, 137);
            return (uint32_t)((((uint32_t)v2 & 0xffffff00) | (uint8_t)v2) == 10);
        }
    }
    return 0;
}
