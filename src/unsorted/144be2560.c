#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be2560.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1403925a0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140c65570.h"
#include "unsorted/14337ed30.h"
#include "unsorted/145049640.h"

void sub_144be2560(struct s_144be2560_0 *a1, uint32_t a2)
{
    struct s_144be2560_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be2560_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v1 = (struct s_144be2560_32 *)sub_145049640(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v1->f0x25c_32 = a2;
        sub_140c65570(a1);
        sub_143389b10(a1, a2); return;
    }
    return;
}
