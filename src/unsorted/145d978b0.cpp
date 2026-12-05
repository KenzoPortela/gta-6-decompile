#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d978b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140049600.h"
#include "unsorted/14012a2a0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145504340.h"
#include "unsorted/1458a7c20.h"
#include "unsorted/1459ac480.h"

void sub_145d978b0(struct s_145d978b0_0 *a1)
{
    uint32_t v1;
    struct s_145d978b0_32 *v2;
    struct s_145d978b0_33 *v3;
    struct class_1462b03e0 *v4;
    struct s_145d978b0_34 *v5;
    uint8_t local_e0[192];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145d978b0_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145d978b0_33 *)sub_145504340(v1);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0x9f;
    }
    if (v2->f0x3b4_32 == 1) {
        v2->f0x390_32 = *(uint32_u *)&g_14abbef40;
    }
    v2->f0x3b4_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 920) = 0;
    v2->f0x3a5_64 = 0;
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624f850 *)((struct class_14624f850 *)local_e0))->ctor_2(a1, 0);
    v4->vt->vf1(v4, local_e0, 0);
    class_146209880__dtor((struct class_146209880 *)local_e0);
    v2->f0x364_32 = 0xffffffff;
    if ((v2->f0x224_8 & 4) == 0) {
        v5 = (struct s_145d978b0_34 *)sub_144ec2d10(a1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0xfd_8 = v5->f0xfd_8 & 0xfe;
        }
    }
    return;
}
