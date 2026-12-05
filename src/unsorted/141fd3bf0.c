#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd3bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/140f20360.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"

void sub_141fd3bf0(struct class_14634d550 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141fd3bf0_32 *v1;
    struct s_141fd3bf0_33 *v2;
    uint8_t v3, v4;
    uint32_t v5;
    uint64_t v6;
    struct s_140f204e0_0 *v7;

    sub_144ecf9d0(a1);
    v1 = (struct s_141fd3bf0_32 *)a1->f0x20_64;
    v2 = (struct s_141fd3bf0_33 *)a1->f0x118_64;
    v3 = a1->f0x68_32 == 0;
    v4 = (v1 == NULL) | v3;
    if (v4 == 0) {
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
        v5 = v2->f0xd0_32 ^ v1->f0xd0_32;
        if ((v5 & 0x7ff) == 0) {
            sub_144ecf9b0(); return;
        }
        v6 = v5;
    } else {
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
        v6 = (a2 & 0xffffffffffffff00) | v3;
    }
    sub_14020d670(a1, VCALL(v2, 4)(v2, v6, v4), 0);
    if ((a1->f0x260_8 & 2) != 0) {
        v7 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v7 != NULL) {
            sub_140f204e0(v7);
        }
    }
    a1->f0x2b4_32 = 2000;
    sub_144ecf9b0(); return;
}
