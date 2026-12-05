#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a94d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14124cad0.h"
#include "unsorted/1439a9560.h"
#include "unsorted/1455db8cc.h"

void sub_1439a94d0(struct s_14124ce80_0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_14124ce80(a1, 0); return;
    }
    local_30 = (uint64_t)a1;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1439a9560;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_28);
    return;
}
