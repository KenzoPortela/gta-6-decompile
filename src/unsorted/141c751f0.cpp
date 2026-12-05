#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c751f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/142be2450.h"
#include "unsorted/142be26e0.h"
#include "unsorted/143184220.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459756c0.h"
#include "unsorted/145a306f0.h"
#include "unsorted/145b514a0.h"
#include "unsorted/145e0e060.h"
#include "unsorted/145ed5090.h"

void sub_141c751f0(void)
{
    struct class_1463d1380 *v1;
    struct class_1463d1380 *v2;
    struct s_141c751f0_32 *v3;
    uint32_t v4;
    uint64_t v5, v8;
    struct s_141c751f0_33 *v6;
    void *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145ed5090();
    v1 = (struct class_1463d1380 *)sub_144f97130(1840);
    if (v1 != NULL) {
        ((struct class_1463d1380 *)(v1))->ctor();
    }
    v2 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    *(ptr_u *)&g_14ab7ef10 = v1;
    sub_1459756c0();
    sub_145e0e060();
    sub_145b514a0();
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000295;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = ((struct s_140061300_0 *)(((char *)((void *)v3)) + 96));
            break;
        }
        v7 = (void *)v3->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == 661) {
            v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v6->f0x94_32 == -1) {
        sub_142be2450();
    } else {
        sub_142be26e0(v6);
    }
    sub_145a30770(); return;
}
