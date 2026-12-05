#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cb650.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140d95330.h"
#include "unsorted/1455db8cc.h"

void *sub_1454cb650(struct s_1454cb650_0 *a1)
{
    void *v1;

    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v1 = (void *)a1->f0x1188_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14a01fe40;
    }
    return v1;
}
