#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145793ba0.h"
#include "unsorted/1408fea70.h"
#include "unsorted/140aef580.h"
#include "unsorted/14121f370.h"
#include "unsorted/141472650.h"
#include "unsorted/144ecf830.h"

void sub_145793ba0(struct class_146330ab0 *a1)
{
    sub_144ecf9d0(a1);
    sub_145793bd0(a1->f0x18_64);
    sub_144ecf9b0(); return;
}

uint64_t sub_145793bd0(struct s_145793bd0_0 *a1)
{
    void *rax;
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0xd0_32 & 0x7ff;
        if (v1 != 322) {
            rax = (void *)(uint64_t)v1;
        } else {
            rax = (void *)sub_1408fea70(a1->f0x238_64);
            if (rax != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_145793c10)(rax);
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_145793c10(void *a1)
{
    sub_141472650(a1 + 1976); return;
}
