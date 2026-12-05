#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0430.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1400f6fe0.h"
#include "unsorted/1431027c0.h"

int8_t sub_144aa0430(uint32_t a1, int32_t a2)
{
    struct s_144aa0430_32 *v1;
    uint64_t v2;

    if (a2 < 0) {
        return 0;
    }
    v1 = (struct s_144aa0430_32 *)sub_1400f6fe0(a1);
    if (v1 != NULL) {
        if ((v1->f0x14_8 & 1) != 0) {
            v2 = sub_143102990(a1);
            if (v2 != 0) {
                *(uint32_u *)v2 = a2;
                return 1;
            }
        }
    }
    return 0;
}
