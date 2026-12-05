#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2270.h"
#include "unsorted/140c0f450.h"

void sub_145ec2270(uint64_t a1, struct class_146536ac0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146536ac0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
    }
    return;
}
