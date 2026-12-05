#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9a760.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140187f80.h"
#include "unsorted/140327520.h"
#include "unsorted/14078d250.h"
#include "unsorted/143626e20.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145049640.h"

void class_146534bb0__vf7(uint64_t a1, struct s_143b9a760_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v7;
    struct s_143b9a760_33 *v3;
    struct s_143b9a760_34 *v4;
    struct s_143b9a760_35 *v6;

    v1 = a2->f0x8_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143b9a760_33 *)sub_144ef6280(v2);
    if ((int32_t)v3->f0x48_32 < 0 || (int32_t)v3->f0xd4_32 < 0) {
        return;
    }
    v4 = (struct s_143b9a760_34 *)sub_145049640(v2);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v4->f0x14_8 = v4->f0x14_8 | 0x10;
        v5 = *(uint32_u *)v1;
    }
    v6 = (struct s_143b9a760_35 *)sub_144fdf400(v5);
    if (v6 != NULL) {
        v7 = v6->f0x6118_32 | 0x100;
        v6->f0x6118_32 = v7;
        v6->f0x611d_8 = (v6->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v7) != 0);
        sub_143b9a7f0((void *)v6 + 0x60b0); return;
    }
    return;
}

void sub_143b9a7f0(struct s_143b9a7f0_0 *a1)
{
    a1->f0x2c_8 = 1;
    a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
    return;
}
