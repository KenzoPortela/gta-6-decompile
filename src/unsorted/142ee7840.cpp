#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee7840.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"

void sub_142ee7840(struct s_142ee7840_0 *a1, uint32_t a2)
{
    struct s_142ee7840_32 *v1, *v3, *v5, *v6, *v8;
    uint32_t v2, v10;
    uint64_t v4, v7, v11, v14, v15;
    void *v9, *v12, *v13;

    v1 = (struct s_142ee7840_32 *)sub_144d9c140(8, (uint64_t)a2 * 104);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_142ee7840_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_142ed43a0(v5, v6);
            }
            v5 = ((struct s_142ed43a0_0 *)(((char *)((void *)v5)) + 104));
            v6 = ((struct s_142ed43a0_0 *)(((char *)((void *)v6)) + 104));
            v7 = v7 - 104;
        } while (v7 != 0);
        v8 = v3;
        do {
            v9 = (void *)v8->f0x58_64;
            v10 = v8->f0x54_32;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = ((char *)(v9)) + v11;
                    *(uint32_u *)(((char *)(v12)) + 12) = 0;
                    v13 = ((char *)(v12)) + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(((char *)(v12)) + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v11);
                v9 = (void *)v8->f0x58_64;
            }
            v8->f0x54_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v8->f0x50_32 = 0;
            v8->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v8)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v8 + 24)))->dtor();
            v8 = ((struct s_142ed43a0_0 *)(((char *)((void *)v8)) + 104));
        } while ((uint64_t)v8 != (uint64_t)v3 + v4);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
