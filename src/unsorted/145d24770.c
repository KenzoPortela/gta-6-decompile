#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d24770.h"
#include "unsorted/140001000.h"
#include "unsorted/144da28f0.h"

int8_t sub_145d24770(struct s_145d24770_0 *a1, uint16_t a2)
{
    uint64_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144da28f0(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            if ((a2 >> 10) & 1) {
                return 1;
            }
        }
    }
    return 0;
}
