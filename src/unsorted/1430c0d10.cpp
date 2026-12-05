#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c0d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1426b8bd0.h"
#include "unsorted/142710db0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

void sub_1430c0d10(struct s_1430c0d10_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14629b9f0 *)((struct class_14629b9f0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)local_48;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_48);
    }
    local_48 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_148);
    return;
}
