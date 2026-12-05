#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140080df0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14025daf0.h"
#include "unsorted/140263e90.h"
#include "unsorted/141c2b9a0.h"
#include "unsorted/144668ce0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145815a70.h"

void sub_143bb5a30(struct s_143bb5a30_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    struct s_143bb5a30_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_143bb5a30_33 *v4;
    struct s_143bb5a30_34 *v5;
    struct s_143bb5a30_35 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143bb5a30_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_143bb5a30_33 *)sub_144eb7510(v3, 7);
    if (v4 == NULL) {
        v5 = (struct s_143bb5a30_34 *)sub_144db7b80(v1);
        if (v5 == NULL || (int32_t)v5->f0x10_32 > -1) {
            return;
        }
        v6 = (struct s_143bb5a30_35 *)sub_144eb7510(v3, 105);
        if (v6 == NULL) {
            return;
        }
        v6->f0x340_8 = v6->f0x340_8 | 6;
        sub_145815a70((void *)v6 + 832, a2);
    } else {
        v4->f0x220_8 = v4->f0x220_8 | 6;
        sub_144668ce0(v4, a2);
    }
    v7 = (uint32_t)sub_140263e90(a1);
    sub_141c2b9a0(a1, v7 + (v7 == 0)); return;
}
