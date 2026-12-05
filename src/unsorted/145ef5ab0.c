#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef5ab0.h"
#include "unsorted/140040480.h"
#include "unsorted/1439ce850.h"

void sub_145ef5ab0(struct s_145ef5ab0_0 *a1)
{
    uint8_t local_20[32];

    if (a1->f0x24_32 == 0) {
        *(ptr_u *)local_20 = (void *)&g_146520ec8;
        *(uint8_t *)&local_20[12] = 0;
        *(uint64_u *)&local_20[16] = 0x3f80000000000000;
        *(uint64_u *)&local_20[24] = 0x3f800000;
        *(uint32_u *)&local_20[8] = 0xe4df46d5;
        sub_1439cf590((void *)a1 + 32, local_20);
    }
    return;
}
