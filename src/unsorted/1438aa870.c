#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aa870.h"
#include "unsorted/140001000.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/141457d00.h"
#include "unsorted/1438b2ef0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144faa920.h"
#include "unsorted/145d9a440.h"

void sub_1438aa870(struct class_146519000 *a1)
{
    struct s_1438aa870_33 *v1;
    struct s_1438aa870_34 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1438aa870_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_141459430(a1, 0); return;
    }
    v2 = (struct s_1438aa870_34 *)v1->f0x8f8_64;
    if (v2 != NULL) {
        v3 = sub_1438b2ef0(v2->f0x9c_32);
        v4 = sub_145d9a440(*(uint64_u *)(sub_144fab120(v2->f0x9c_32) + 8), 1);
        if ((uint8_t)v3 != 0) {
            if ((uint8_t)v4 != 0) {
                sub_141459430(a1, 22); return;
            }
        }
    }
    sub_141459430(a1, 0); return;
}
