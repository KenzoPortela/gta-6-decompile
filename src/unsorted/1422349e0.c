#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422349e0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140878870.h"
#include "unsorted/14222d0a0.h"
#include "unsorted/1422d6620.h"

int32_t sub_1422349e0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_147451400 != 0) {
        v1 = *(uint32_u *)&g_147451400;
        *(uint32_u *)&g_147451400 = v1 + 0x80000000;
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_147451408);
        }
        *(uint32_u *)&g_147451400 = 0;
    }
    sub_140878890();
    return sub_1422d7220();
}
