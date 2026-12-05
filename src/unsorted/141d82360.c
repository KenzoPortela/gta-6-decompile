#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d82360.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008cd0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9dab0.h"

void sub_141d82360(struct class_146187d60 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t local_28;
    uint32_t local_20;

    if (*(uint8_t *)&g_149a42170 != 1) {
        if (a1 != NULL) {
            sub_1441e57c0(&g_149a42140);
            sub_140004b40(&g_149a42148);
            *(ptr_u *)&g_149a42168 = a1;
            *(uint8_t *)&g_149a42170 = 1;
            sub_144d9dab0(&g_149a42148); return;
        }
        local_20 = 0;
        local_28 = 0x7ec37d0f;
        v1 = (uint64_t)&g_146dd5b58;
        v2 = 4;
        v3 = 198;
    } else {
        local_20 = 0;
        local_28 = 0x87795a13;
        v1 = (uint64_t)&g_146dd5b58;
        v2 = 4;
        v3 = 197;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_28, local_20);
    return;
}
