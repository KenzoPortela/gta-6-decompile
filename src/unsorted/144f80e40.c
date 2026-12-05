#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f80e40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/144f80ef0.h"

void sub_144f80e40(struct s_144f80e40_0 *a1)
{
    void *v1, *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9;
    struct s_144f80e40_32 *v10;
    uint32_t v11;

    v1 = (void *)a1->f0x8_64;
    v2 = v1 + (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
    } else {
        v5 = *(uint8_t *)(v2 + 25);
        if (v5 != 30) {
            v4 = v5;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v4 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v4 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v4 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) goto L_144f80ec6;
                        v4 = v9;
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v4 << 3) + 160);
    if (v10 != NULL) {
        v11 = v10->f0x28_32;
        if ((uint8_t)sub_144f80ef0(v11) != 0) {
            return;
        }
    }
L_144f80ec6:
    if (*(uint8_t *)(*(uint64_u *)&g_149975a40 + 0x8060) != 1) {
        sub_1400f1480(a1); return;
    }
    a1->f0x1c7_8 = 1;
    return;
}
