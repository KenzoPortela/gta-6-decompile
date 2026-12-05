#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee76b0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"

int32_t sub_142ee76b0(struct s_142ee76b0_0 *a1, struct s_142ee76b0_1 *a2)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v4, v5, v7, v12, v15, v16;
    struct s_142ee76b0_32 *v3, *v9;
    struct s_142ed43a0_0 *v8;
    void *v10, *v13, *v14;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (uint64_t)v1 * 104;
            v3 = (struct s_142ee76b0_32 *)a2->f0x8_64;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (uint64_t)v1 * 104);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b21;
            v2 = (uint64_t)v6 * 104;
            v3 = (struct s_142ee76b0_32 *)a2->f0x8_64;
        }
        v7 = v2 + (uint64_t)v3;
        v8 = (struct s_142ed43a0_0 *)a1->f0x8_64;
        v9 = v3;
        do {
            if (v8 != NULL) {
                sub_142ed43a0(v8, v9);
            }
            v9 = ((struct s_142ed43a0_0 *)(((char *)((void *)v9)) + 104));
            v8 = ((struct s_142ed43a0_0 *)(((char *)((void *)v8)) + 104));
        } while ((uint64_t)v9 != v7);
        do {
            v10 = (void *)v3->f0x58_64;
            v11 = v3->f0x54_32;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = ((char *)(v10)) + v12;
                    *(uint32_u *)(((char *)(v13)) + 12) = 0;
                    v14 = ((char *)(v13)) + 16;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(((char *)(v13)) + 8) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 24;
                } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v12);
                v10 = (void *)v3->f0x58_64;
            }
            v3->f0x54_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v3->f0x50_32 = 0;
            v3->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v3)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 + 24)))->dtor();
            v3 = ((struct s_142ed43a0_0 *)(((char *)((void *)v3)) + 104));
        } while ((uint64_t)v3 != v7);
    }
L_b21:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
