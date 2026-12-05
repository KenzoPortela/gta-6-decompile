#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dbe0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1404487a0.h"
#include "unsorted/140651480.h"
#include "unsorted/140830720.h"
#include "unsorted/142dbcf10.h"

void sub_142dbe0f0(struct s_142dbe0f0_0 *a1)
{
    struct s_142dbe0f0_32 *v1;

    if (((a1->f0x14_32 & 0x20) | a1->f0x34_32) == 0) {
        sub_142dbd550(a1);
        v1 = (struct s_142dbe0f0_32 *)sub_140830a50(a1->f0x8_64);
        if ((uint8_t)sub_1404487a0(v1->f0x9c_32) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x20048, 1, 1, 5);
        }
    }
    a1->f0x14_8 = a1->f0x14_8 & 0xdf;
    return;
}
