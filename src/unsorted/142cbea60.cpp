#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbea60.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140dbd340.h"
#include "unsorted/141893c80.h"
#include "unsorted/1426ba020.h"
#include "unsorted/142711bd0.h"
#include "unsorted/144e23700.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

void class_146368ac0::vf19(struct s_140afadc0_1 *a2)
{
    void *v1, *v6, *v7;
    uint32_t v2, v4, v5;
    struct s_142cbea60_32 *v3;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
        ((struct class_14629eae0 *)((struct class_14629eae0 *)&local_158))->ctor_2(((struct s_1400016d0_33 *)(v7)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        local_158 = (uint64_t)&g_1467149b0;
        v8 = (struct s_1450cb0e0_0 *)local_58;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, &local_58);
        }
        local_58 = 0;
        class_146209880__dtor((struct class_146209880 *)&local_158);
    }
    sub_141893c80(this, a2);
    return;
}
