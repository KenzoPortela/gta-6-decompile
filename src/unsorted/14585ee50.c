#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585ee50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/145402550.h"
#include "unsorted/14585f210.h"

void sub_14585ee50(struct s_14585ee50_0 *a1)
{
    struct s_14585ee50_32 *v1, *v6;
    uint32_t v2, v3, v7, v8;
    void *v4, *v5;

    sub_14585f210(a1, 1);
    v1 = (struct s_14585ee50_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 16) = 0;
    v4 = (void *)a1->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x28_64 = 0;
    }
    v5 = (void *)a1->f0x30_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0x30_64 = 0;
    }
    sub_1401bd0a0((void *)a1 + 1496);
    sub_1401bd0a0((void *)a1 + 1472);
    sub_1401bd0a0((void *)a1 + 1448);
    sub_1401bd0a0((void *)a1 + 1424);
    sub_1401bd0a0((void *)a1 + 1400);
    sub_1401bd0a0((void *)a1 + 1376);
    sub_1401bd0a0((void *)a1 + 1352);
    sub_1401bd0a0((void *)a1 + 1328);
    sub_1401bd0a0((void *)a1 + 1304);
    sub_1401bd0a0((void *)a1 + 1280);
    sub_1401bd0a0((void *)a1 + 1256);
    sub_1401bd0a0((void *)a1 + 1232);
    sub_1401bd0a0((void *)a1 + 1208);
    sub_1401bd0a0((void *)a1 + 1184);
    sub_1401bd0a0((void *)a1 + 1160);
    sub_1401bd0a0((void *)a1 + 1136);
    sub_1401bd0a0((void *)a1 + 1112);
    sub_1401bd0a0((void *)a1 + 1088);
    sub_1401bd0a0((void *)a1 + 1064);
    sub_1401bd0a0((void *)a1 + 1040);
    sub_1401bd0a0((void *)a1 + 1016);
    sub_1401bd0a0((void *)a1 + 992);
    sub_1401bd0a0((void *)a1 + 968);
    sub_1401bd0a0((void *)a1 + 944);
    sub_1401bd0a0((void *)a1 + 920);
    sub_145402550((void *)a1 + 896);
    sub_145402550((void *)a1 + 872);
    sub_145402550((void *)a1 + 848);
    sub_145402550((void *)a1 + 824);
    sub_145402550((void *)a1 + 800);
    sub_145402550((void *)a1 + 776);
    sub_145402550((void *)a1 + 752);
    sub_145402550((void *)a1 + 728);
    sub_145402550((void *)a1 + 704);
    sub_145402550((void *)a1 + 680);
    sub_145402550((void *)a1 + 656);
    sub_145402550((void *)a1 + 632);
    sub_145402550((void *)a1 + 608);
    sub_145402550((void *)a1 + 584);
    sub_145402550((void *)a1 + 560);
    sub_145402550((void *)a1 + 536);
    sub_145402550((void *)a1 + 512);
    sub_145402550((void *)a1 + 488);
    sub_145402550((void *)a1 + 464);
    sub_145402550((void *)a1 + 440);
    sub_145402550((void *)a1 + 416);
    sub_145402550((void *)a1 + 392);
    sub_145402550((void *)a1 + 368);
    sub_145402550((void *)a1 + 344);
    sub_145402550((void *)a1 + 320);
    sub_145402550((void *)a1 + 296);
    sub_145402550((void *)a1 + 272);
    sub_145402550((void *)a1 + 248);
    sub_145402550((void *)a1 + 224);
    sub_145402550((void *)a1 + 200);
    sub_145402550((void *)a1 + 176);
    sub_145402550((void *)a1 + 152);
    sub_145402550((void *)a1 + 128);
    sub_145402550((void *)a1 + 104);
    sub_145402550((void *)a1 + 80);
    v6 = (struct s_14585ee50_32 *)a1->f0x18_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6); return;
            }
        }
    }
    return;
}
