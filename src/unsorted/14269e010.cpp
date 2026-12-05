#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269e010.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140165f30.h"
#include "unsorted/1406c2640.h"
#include "unsorted/1416a1ed0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145647140.h"

void class_146209258::sub_14269e010(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v4, v6;
    uint64_t v2, v7, v9;
    void *v3;
    struct s_14269e010_32 *v5;
    struct s_1416a1f10_1 *v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = this->f0x44_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)&local_48 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    }
    v3 = (void *)this->f0x48_64;
    v4 = this->f0x44_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_14269e010_32 *)(*(ptr_u *)v3));
    v6 = 0;
    v7 = 8;
    for (;;) {
        v8 = (struct s_1416a1f10_1 *)v5->f0x100_64;
        if (((v8 == a2) | (v8 == NULL)) == 0) {
            if (((uint64_t)(sub_144fa4da0(v8))) == (uint64_t)a2) {
                if ((uint8_t)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v8, a2) != 0) {
                    *(ptr_u *)(v2 + ((uint64_t)v6 << 3)) = v8;
                    v6 = v6 + 1;
                }
            }
        }
        v5 = ((struct s_14269e010_32 *)(*(ptr_u *)(((char *)(v3)) + v7)));
        if (v5 == NULL) break;
        if ((uint64_t)v4 << 3 != v7) {
            v7 = v7 + 8;
        } else {
            break;
        }
    }
    if (v6 != 0) {
        v9 = 0;
        do {
            ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406c2640(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(v2 + v9) + 368))));
            v9 = v9 + 8;
        } while ((uint64_t)v6 << 3 != v9);
    }
    return;
}
