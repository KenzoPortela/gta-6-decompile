#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd6050.h"
#include "unsorted/140001000.h"
#include "unsorted/140038160.h"
#include "unsorted/1455db8cc.h"

void *sub_141cd6050(void *a1)
{
    uint64_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        if (*(uint64_u *)a1 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            sub_140038160(*(uint64_u *)v2, a1);
        }
    } else {
        *(uint64_u *)a1 = 0;
    }
    return a1;
}
