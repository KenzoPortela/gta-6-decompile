#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416445e0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

uint64_t sub_1416445e0(uint8_t a1, uint32_t a2)
{
    struct s_1416445e0_32 *v1;

    if (a1 == 3) {
        v1 = (struct s_1416445e0_32 *)sub_144da10f0(a2);
        if (v1 != NULL) {
            return sub_144eb7510(v1->f0x668_64, 298);
        }
    }
    return 0;
}
