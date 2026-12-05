#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e27340.h"
#include "unsorted/140100770.h"
#include "unsorted/140531240.h"
#include "unsorted/140b7c840.h"
#include "unsorted/140cdf980.h"
#include "unsorted/1413bc480.h"
#include "unsorted/141c82a90.h"
#include "unsorted/141fe6ab0.h"
#include "unsorted/142ebd1a0.h"

void sub_141e27340(struct class_146395130 *a1)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a1->f0x14_32 != 0) {
        return;
    }
    sub_142edd7c0(a1);
    if (a1->f0x7770_32 <= 22) {
        sub_141fe6ab0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x7770)), 23);
    }
    v1 = 0;
    do {
        v2 = a1->f0x14_32;
        a1->f0x14_32 = v2 + 1;
        v3 = ((char *)((void *)a1)) + 32 + (uint64_t)v2 * 1328;
        ((struct class_146393b60 *)((struct class_146393b60 *)v3))->ctor(0);
        v4 = *(uint32_u *)(g_1463950d0 + v1);
        if ((uint8_t)sub_140b7cb70(v4) == 0) goto continue_b7;
        sub_142eca790(((struct class_146393b60 *)(v3)), 0, v4, 0);
        v5 = (uint32_t)VCALL(v3, 1)(v3);
        local_5c = v5;
        sub_1413bc5c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x77c8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v6 = *(uint32_u *)&local_58[12];
            v7 = ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + *(uint64_u *)local_58);
            *(uint32_u *)(v7 + 16) = v5;
            *(ptr_u *)(v7 + 24) = v3;
        }
    continue_b7:
        v1 = v1 + 4;
    } while (v1 != 92);
    a1->f0x77c0_8 = 1;
    a1->f0x7790_32 = 0;
    return;
}
