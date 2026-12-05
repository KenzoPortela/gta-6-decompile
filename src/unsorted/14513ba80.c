#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513ba80.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140052c00.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"

int32_t sub_14513ba80(struct s_14513ba80_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v4;
    uint32_t v2;
    struct s_14513ba80_32 *v3;

    v1 = a2 == 0 ? (int32_t)(int16_t)a1->f0x118_16 : 0;
    if (v1 >= (int32_t)sub_144eb6c10(a1)) {
        return 0xffffffff;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_14513ba80_32 *)sub_144eb7050(a1, v2);
        if (v3 == NULL) {
            return 0xffffffff;
        }
        if ((v3->f0x30_32 & ((uint32_t)1 << (a3 & 0x1f))) != 0) {
            return v2;
        }
        v4 = v2 + 1;
        if (v4 < (int32_t)sub_144eb6c10(a1)) {
            v2 = v4;
        } else {
            break;
        }
    }
    return 0xffffffff;
}
