#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143daf900.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141897770.h"
#include "unsorted/143daf500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/145647140.h"
#include "unsorted/1457dc9e0.h"

void sub_143daf900(struct s_143daf900_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    int32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    void *v10, *v11, *v13;
    uint32_t v12, v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    *(uint64_u *)&local_28[8] = 0;
    v1 = (uint32_t)sub_1455f0300(a1->f0x20_64);
    if (v1 < 0) {
        local_38 = v1;
        local_40 = 5;
        local_48 = 0xb863811e;
        v2 = (uint64_t)&g_146c32038;
        v3 = 4;
        v4 = 114;
    } else {
        v5 = *(uint64_u *)&local_28[8];
        __chkstk();
        v6 = (uint64_t)local_28 - ((v5 + 15) & 0xfffffffffffffff0);
        *(uint64_u *)local_28 = 0;
        local_18 = 0;
        v7 = a1->f0x20_64;
        v8 = v6 - 16;
        *(ptr_u *)v8 = local_28;
        v9 = (uint32_t)sub_1455f0320(v7, v5, v6, &local_18, __unset(stack_28));
        if (v9 >= 0) {
            v10 = (void *)local_18;
            v11 = (void *)a1->f0x488_64;
            v12 = *(uint32_u *)v10;
            if (v11 != NULL) {
                *(uint32_u *)v11 = v12;
            }
            if (v12 != 1) {
                return;
            }
            v13 = (void *)a1->f0x478_64;
            if (v13 == NULL) {
                return;
            }
            v14 = a1->f0x480_32;
            if (v14 == 0) {
                return;
            }
            sub_144dac8f0(v13, ((char *)(v10)) + 8, v14);
            return;
        }
        *(uint32_u *)v8 = v9;
        *(uint32_u *)(v6 - 24) = 5;
        *(uint32_u *)(v6 - 32) = 0x2ad3ad8c;
        v2 = (uint64_t)&g_146c32038;
        v3 = 4;
        v4 = 122;
    }
    sub_1402675a0(v2, v3, __noarg, v4, __unset(stack_28), __unset(stack_30));
    return;
}

struct class_14654f550 *class_14654f550::deleting_dtor(uint32_t a2)
{
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor_2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654f550__vf7(void)
{
    return 0x90c111aa;
}

uint64_t class_14654f550__vf8(void)
{
    return (uint64_t)&g_146c32038;
}
