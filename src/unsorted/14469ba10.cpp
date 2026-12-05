#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14469ba10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1403503d0.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/1426477a0.h"
#include "unsorted/144ed25e0.h"

void *class_146205950::vf4(void *a2, struct s_140007210_32 *a3)
{
    struct s_140cad790_0 *v1;
    struct s_14469ba10_32 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (struct s_14469ba10_32 *)sub_1403503d0(a3->f0x8_64);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if ((uint8_t)sub_144ed25e0(v2->f0x9c_32) == 0) {
            if ((uint8_t)sub_140cad6d0(v1, v2, 0, 0, 0, 1, 1, 1, 1, 1) != 0) {
                v3 = 52;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
                return a2;
            }
        }
    }
    v3 = 48;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
    return a2;
}
