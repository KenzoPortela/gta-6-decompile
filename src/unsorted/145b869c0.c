#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b869c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/141d978f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145916260.h"

void sub_145b869c0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4176;
    *(uint64_u *)v2 = 0x100000;
    sub_145b86a40(a1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = 0;
    sub_141d978f0(); return;
}

void sub_145b86a40(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b86aa0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14ab72eb0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b86aa0(struct s_145b86aa0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14689cd38;
    return;
}
