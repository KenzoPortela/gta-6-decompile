#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025780.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140986280.h"
#include "unsorted/140bd3520.h"
#include "unsorted/14346a870.h"
#include "unsorted/144d9f7c0.h"

void sub_142025780(struct s_142025780_0 *a1, struct s_142025780_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x1e4_8 == 1) {
        a1->f0x1e4_8 = 0;
        v1 = sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 8144);
            sub_140bd3520(v2);
            sub_140986280(v2, sub_14346a870, (void *)a1 + 520);
        }
        *(uint128_u *)((void *)a1 + 520) = 0;
    }
    return;
}
