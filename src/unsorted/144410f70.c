#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144410f70.h"
#include "unsorted/140096e60.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14190fd20.h"
#include "unsorted/142dddbe0.h"

int8_t class_14660df70__vf4(uint64_t a1, struct s_144410f70_1 *a2)
{
    void *v1;
    struct s_144410f70_32 *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144410f70_32 *)sub_14055a9a0(v1 + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 11)   != 0) {
                v3 = sub_142de20e0(v2->f0x11c_32, v2->f0x120_64, 0);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
