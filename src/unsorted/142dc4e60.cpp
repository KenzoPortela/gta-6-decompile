#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc4e60.h"
#include "unsorted/140031a00.h"
#include "unsorted/140049600.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

void sub_142dc4e60(struct s_142dc4e60_0 *a1)
{
    struct s_142dc4e60_32 *v1;
    struct s_142dc4e60_33 *v2;
    uint8_t v3, v8;
    uint64_t v4, v9;
    void *v5, *v6;
    uint128_t v7, v11;
    uint32_t v10;
    struct class_1462b03e0 *v12;
    uint128_t local_128;
    uint8_t local_110[197];

    v1 = (struct s_142dc4e60_32 *)a1->f0x0_64;
    v2 = (struct s_142dc4e60_33 *)sub_1410a9d40(v1, a1->f0x10_32);
    v3 = v2->f0x1_8;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((char *)((void *)v2)) + v4;
        if ((*(uint8_t *)(((char *)(v5)) + 242) & 4) == 0) goto continue_142dc4eba;
        v6 = ((char *)(v5)) + 208;
        if (*(uint32_u *)v6 == a1->f0xc_32) {
            local_128 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14007c4d0_32 *)(&local_128)), 2);
            v7 = *(uint32_u *)(((char *)(v5)) + 364);
            v8 = a1->f0x8_8;
            v9 = *(uint64_u *)(((char *)(v5)) + 368);
            v10 = *(uint32_u *)v6;
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
            v11 = local_128;
            v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(ptr_u *)local_110 = (void *)&g_14637b460;
            *(uint64_u *)&local_110[160] = v9;
            *(uint32_u *)&local_110[168] = v10;
            *(uint128_u *)&local_110[172] = v11;
            *(uint64_u *)&local_110[188] = v_ashr32x4(v_shlv32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x1800000010), 24);
            *(uint8_t *)&local_110[196] = v8;
            *(uint32_u *)&local_110[16] = 31;
            v12->vt->vf1(v12, local_110, 0);
            class_146209880__dtor((struct class_146209880 *)local_110);
            return;
        }
    continue_142dc4eba:
        v4 = v4 + 384;
    } while ((uint64_t)((uint32_t)v3 << 7) * 3 != v4);
    return;
}
