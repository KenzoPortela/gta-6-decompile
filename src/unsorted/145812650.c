#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145812650.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140fc77a0.h"
#include "unsorted/144edb0d0.h"

void sub_145812650(struct s_145812650_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145812650_33 *v2;

    v1 = sub_140bb8540(a1->f0x9c_32) + 60;
    *(uint32_u *)v1 = *(uint32_u *)v1 | a2;
    if (((uint8_t)a2 & 1) != 0) {
        v2 = (struct s_145812650_33 *)sub_144edb7b0(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_140fc7930(v2->f0x8_64 & 0xfffffffffffffff0) != 0) {
                sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1640), v2); return;
            }
        }
    }
    return;
}
