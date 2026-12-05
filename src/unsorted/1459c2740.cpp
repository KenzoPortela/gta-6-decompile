#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c2740.h"
#include "unsorted/140b55ef0.h"
#include "unsorted/141792190.h"
#include "unsorted/141cac880.h"
#include "unsorted/142629550.h"

int32_t sub_1459c2740(void)
{
    uint64_t rbx;
    uint32_t v1;

    if ((uint8_t)sub_141cac880() != 0) {
        ((struct class_1462f9aa0 *)((struct class_1462f9aa0 *)&g_1476d19a8))->vf2();
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 2;
    }
    return v1;
}
