#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f4600.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int8_t sub_1420f4600(struct s_1420f4600_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144da10f0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_144e92640(v1 + 848, a2);
            if ((uint32_t)v2 != -1) {
                return 1;
            }
        }
    }
    return 0;
}
