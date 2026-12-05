#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9c600.h"
#include "unsorted/140001000.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"

int8_t sub_141a9c600(uint32_t a1)
{
    struct s_141a9c600_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_141a9c600_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 239);
        if (v1 != NULL) {
            if ((v1->f0x4_32 & 0x30) == 16) {
                return 1;
            }
        }
    }
    return 0;
}
