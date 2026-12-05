#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd9120.h"
#include "unsorted/141075a60.h"
#include "unsorted/14121bb50.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f81f90.h"

void sub_141fd9120(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141fd9120_33 *v2;
    struct s_141fd9120_32 *v3;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_14121c760(a1) != 0) {
        if (sub_144f81f90(a2) != 0) {
            v2 = (struct s_141fd9120_33 *)sub_144f20050(*(uint32_u *)(v1 + 156));
            if (v2 == NULL) {
                return;
            }
            v2->f0x1098_8 = v2->f0x1098_8 | 2;
            return;
        }
    }
    v3 = (struct s_141fd9120_32 *)sub_144f20050(*(uint32_u *)(v1 + 156));
    if (v3 == NULL) {
        return;
    }
    v3->f0x1098_8 = v3->f0x1098_8 & 0xfd;
    return;
}
