#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c79240.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140692440.h"
#include "unsorted/14112d920.h"
#include "unsorted/141543520.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1450e0d10.h"

void sub_142c79240(struct s_142c79240_0 *a1, struct s_142c79240_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 4) != 0) {
        if ((uint8_t)sub_1450e1330(v1, 85) == 0) {
            sub_140692b50(a2, 85);
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0xb48_64 + 156)) != 0) {
                sub_14112d920(200, 0.6f, 0); return;
            }
        }
    }
    return;
}
