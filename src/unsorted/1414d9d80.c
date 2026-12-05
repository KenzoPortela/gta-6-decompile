#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d9d80.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1414d9d80(struct s_1414d9d80_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = 1;
    } else if (a3 != 0) {
        v2 = a1->f0x4_32 == v1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)a2;
        } else {
            v3 = v1;
        }
        v2 = (a1->f0x4_32 & v3) != 0;
    }
    return v2;
}
