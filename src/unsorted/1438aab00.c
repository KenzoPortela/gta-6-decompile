#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aab00.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141457d00.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

void sub_1438aab00(struct class_146519000 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_14145c9d0(a1->f0x10_64) == 0) {
        if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
            v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3686;
            *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
            sub_144ecf9b0(); return;
        }
    }
    sub_141459430(a1, 0);
    sub_144ecf9b0(); return;
}
