#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa7f40.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450975b0.h"

int32_t sub_144aa7f40(struct s_144aa7f40_0 *a1)
{
    uint64_t v1;
    struct s_144aa7f40_32 *v2;

    if (a1 != NULL) {
        v1 = sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_144aa7f40_32 *)sub_1450975b0(v1 + 5136, 0);
            if (v2 == NULL) {
                return 0;
            }
            return (uint32_t)((v2->f0x11c8_8 & 8) >> 3);
        }
    }
    return 0;
}
