#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142079bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140077470.h"
#include "unsorted/1401a35e0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452d5720.h"
#include "unsorted/1452d57b0.h"
#include "unsorted/1452e25d0.h"

void *sub_142079bf0(struct s_142079bf0_0 *a1, uint32_t a2, struct s_1401a35e0_2 *a3)
{
    void *v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_b8[72];
    uint8_t local_28[8];

    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_b8))->ctor_3();
    *(uint32_u *)&local_b8[40] = a1->f0x118_32;
    *(uint32_u *)&local_b8[8] = a2;
    if ((~a2 & 0x3fffff) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1401a35e0(((struct s_1401a35e0_0 *)(a1)), ((struct class_14652c0d8 *)(local_b8)), a3);
    }
    *(ptr_u *)local_b8 = (void *)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(local_b8)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_28)));
    *(uint64_u *)&local_b8[64] = 16;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b8[32]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&local_b8[24]);
    }
    return v1;
}
