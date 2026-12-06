#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd7250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406817a0.h"
#include "unsorted/142cd7180.h"
#include "unsorted/144f200a0.h"

struct s_1400016d0_33 *class_14635f660::vf19(struct s_142cd7250_1 *a2)
{
    struct s_142cd7250_32 *v1;
    struct s_1403feba0_2 *v2;
    struct s_142cd7250_33 *v3;

    v1 = (struct s_142cd7250_32 *)a2->f0x108_64;
    v2 = (struct s_1403feba0_2 *)sub_144f200a0(v1->f0x68_32);
    if (v2 == NULL) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    return sub_1404071b0(v2, (v1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64, (void *)this + 8);
}
