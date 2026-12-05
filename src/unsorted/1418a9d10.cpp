#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a9d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140116260.h"
#include "unsorted/140350610.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14550c740.h"

void sub_1418a9d10(uint32_t a1)
{
    struct s_1418a9d10_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3, *v10;
    uint64_t v4;
    struct s_1418a9d10_33 *v5;
    struct s_1418a9d10_34 *v7;
    struct s_1418a9d10_35 *v11;

    v1 = (struct s_1418a9d10_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = 0;
    do {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) goto continue_b10;
        v6 = v5->f0x18_32;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = (struct s_1418a9d10_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 != NULL) {
            sub_1418a9dd0(((struct s_1400b3550_1 *)(v11)), (v11->f0x308_8 & 1) == 0);
        }
    continue_b10:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

int8_t sub_1418a9dd0(struct s_1418a9dd0_0 *a1, uint8_t a2)
{
    struct s_1418a9dd0_32 *v1;
    struct s_1418a9dd0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    uint8_t local_40[16];

    v1 = (struct s_1418a9dd0_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418a9dd0_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_7();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) == 0) {
        return 0;
    }
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)&local_40[8] + 32) != 0) goto continue_1418a9e84;
        v3 = v2->f0x14_32;
        if (v3 == 0) goto continue_1418a9e84;
        v4 = ((char *)((void *)v2)) + 280;
        v5 = 0;
        do {
            if ((*(uint8_t *)(((char *)(v4)) - 16) & 1) == 0 && *(uint8_t *)(((char *)(v4)) - 4) == 1 && *(uint32_u *)v4 == 0) {
                sub_144f39f60(((struct s_1402abb50_0 *)(v2->f0x1fe8_64)), v5, a2);
                return 1;
            }
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 264;
        } while (v3 != v5);
    continue_1418a9e84:
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) == 0) {
            return 0;
        }
    }
}
