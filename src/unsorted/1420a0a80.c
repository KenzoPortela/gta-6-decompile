#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a0a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68b50.h"

int8_t sub_1420a0a80(struct s_1420a0a80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1420a0a80_32 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if (a2 != 0) {
            v2 = (struct s_1420a0a80_32 *)sub_144da10f0(v1);
            if (v2 != NULL) {
                v3 = sub_144f3ea40(v2->f0x650_64, 83);
                if (v3 != 0) {
                    return 1;
                }
            }
        }
        return sub_144f68b50(v1);
    }
    return 0;
}
