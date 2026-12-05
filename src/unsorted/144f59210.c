#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f59210.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c1070.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144f59270.h"
#include "unsorted/1450efd40.h"

void sub_144f59210(struct class_14653e240 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1400c1070_0 *v3;

    v1 = ~(uint32_t)a1->f0xa3f_8 & 1;
    a1->f0xa3f_8 = v1;
    v2 = sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400c1070_0 *)sub_144f59270(v2);
    sub_1400c1070(v3, *(uint32_u *)(g_14653e234 + ((uint64_t)v1 << 2))); return;
}
