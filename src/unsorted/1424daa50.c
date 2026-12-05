#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424daa50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144f57850.h"

int8_t sub_1424daa50(struct s_1424daa50_0 *a1)
{
    struct s_1424daa50_32 *v1;

    if ((uint8_t)sub_144d9d7a0(a1->f0x88_16, a1->f0x8a_16) != 0) {
        v1 = (struct s_1424daa50_32 *)sub_144f57850(a1->f0x88_32);
        if (v1 == NULL || (v1->f0x3fc_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}
