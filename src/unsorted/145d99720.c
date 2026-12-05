#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d99720.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/1412b2e90.h"
#include "unsorted/14166a740.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/142065460.h"
#include "unsorted/143928820.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ab0dd0.h"

void *sub_145d99720(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2)
{
    struct s_145d99720_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4, v8;
    struct s_145d99720_33 *v5;
    void *v6;
    struct class_146540a20 *v7;

    v1 = (struct s_145d99720_32 *)sub_1412b2e90(a1, 111);
    v2 = v1->f0x24_32;
    if ((int32_t)v2 < 3) {
        v3 = v2 > 2;
        if (!v3) {
            if (v1->f0x20_32 <= 2) {
                sub_14166a740((void *)v1 + 32, 3);
                v1->f0x24_32 = 3;
                v4 = (int32_t)v2;
                goto L_b6;
            }
        }
        v1->f0x24_32 = 3;
        if (v3) goto L_b1;
        v4 = (int32_t)v2;
        do {
        L_b6:
            *(uint64_u *)(v1->f0x28_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        } while (v4 != 3);
    }
L_b1:
    v5 = (struct s_145d99720_33 *)v1->f0x28_64;
    v6 = (void *)v5->f0x10_64;
    if (v6 == NULL) {
        v7 = (struct class_146540a20 *)sub_144f97130(56);
        if (v7 != NULL) {
            v8 = sub_145ab0dd0(a1);
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v7->vt = (void *)&g_146540a20;
            v7->f0x18_64 = v8;
            v7->f0x20_64 = (uint64_t)a2;
            v7->f0x28_64 = 0;
            v7->f0x30_32 = 0;
            sub_14179e3c0(a2, v7);
            v7->vt = (void *)&g_146540a20;
            v5 = (struct s_145d99720_33 *)v1->f0x28_64;
        }
        v5->f0x10_64 = (uint64_t)v7;
        v6 = *(ptr_u *)(v1->f0x28_64 + 16);
    }
    return v6;
}
