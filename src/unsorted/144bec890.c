#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bec890.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/142b808e0.h"
#include "unsorted/145049640.h"

void sub_144bec890(struct s_144bec890_0 *a1)
{
    struct s_144bec890_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bec890_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_144bec890_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v1->f0x17_8 = v1->f0x17_8 | 2;
        sub_142b83ac0(a1, 1); return;
    }
    return;
}
