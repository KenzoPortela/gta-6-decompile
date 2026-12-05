#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d56a00.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a24d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145b260c0.h"
#include "unsorted/145bac930.h"

void class_146400f50::sub_141d56a00()
{
    struct s_141d56a00_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141d56a00_33 *v4;
    void *v5;
    uint8_t local_e8[128];
    uint8_t local_68[64];

    this->sub_145bac930();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000028e;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 654) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v4->f0x94_32 != -1) {
        sub_145b26120(((struct s_140107cf0_0 *)(local_e8)));
        sub_145b260c0(v4, ((char *)((void *)this)) + 8);
    }
    return;
}
