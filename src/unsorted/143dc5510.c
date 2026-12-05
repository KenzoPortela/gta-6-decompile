#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc5510.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140743a70.h"
#include "unsorted/14180fe30.h"
#include "unsorted/14180fee0.h"
#include "unsorted/14195f870.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/145aebc80.h"

void sub_143dc5510(struct s_143dc5510_0 *a1)
{
    struct s_14180fe30_0 *v1;
    uint64_t v2, v3;

    if (a1->f0x85c_32 == 22) {
        v1 = (void *)a1 + 2096;
        v2 = 900;
        v3 = 900;
    } else {
        v1 = (void *)a1 + 2096;
        if (a1->f0x858_32 != 0) {
            if ((int32_t)sub_1441f5870(a1->f0x848_32) > 179) {
                a1->f0x858_32 = a1->f0x858_32 + 1;
                sub_14180fee0((void *)a1 + 2096); return;
            }
            sub_14195f8f0(v1, 150);
            a1->f0x858_32 = a1->f0x858_32 + 1;
            sub_14180fee0((void *)a1 + 2096); return;
        }
        v2 = 0;
        v3 = 15;
    }
    sub_145aebc80(v1, v2, v3);
    a1->f0x858_32 = a1->f0x858_32 + 1;
    sub_14180fee0((void *)a1 + 2096); return;
}
