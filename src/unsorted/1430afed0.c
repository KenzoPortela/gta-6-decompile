#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430afed0.h"
#include "unsorted/140001000.h"
#include "unsorted/141667c00.h"
#include "unsorted/141aec210.h"
#include "unsorted/141aec3b0.h"

void sub_1430afed0(struct class_1463c9130 *a1, struct s_141aec3b0_0 *a2)
{
    if ((a1->f0x4fd_8 & 8) == 0) {
        sub_141aec210(a1, a2);
        a1->f0x3b8_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x4f8_64 = a1->f0x4f8_64 | 0x80000000000;
    }
    return;
}
