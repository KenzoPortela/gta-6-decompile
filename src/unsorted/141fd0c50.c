#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd0c50.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140876b40.h"
#include "unsorted/140876f40.h"
#include "unsorted/14199e6a0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

void sub_141fd0c50(struct class_1463425e0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140876f40_0 *v3;

    sub_144ecf9d0(a1);
    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = a1->f0x534_32;
        v3 = (struct s_140876f40_0 *)sub_145451dc0(v1);
        if (v2 != 0) {
            sub_14199e9f0(v3, a1->f0x568_32, v2);
        } else {
            sub_140876cc0(v3, (void *)a1 + 1368);
        }
    }
    sub_144ecf9b0(); return;
}
