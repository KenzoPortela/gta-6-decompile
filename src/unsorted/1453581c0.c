#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453581c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/140203d10.h"
#include "unsorted/145358350.h"

void sub_1453581c0(struct class_1463f1b30 *a1, struct s_1453581c0_1 *a2, struct s_1453581c0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    void *v5;
    uint32_t v6, v12;
    uint8_t local_48[12];

    if (a2->f0x8_32 == 0) {
        if (a1->f0x68_32 == 0) {
            return;
        }
        v1 = 0;
        for (;;) {
            a2->f0x8_32 = *(uint32_u *)((void *)a1 + (v1 << 2) + 64);
            if ((uint8_t)sub_145358350((void *)a1 + 8, a2) != 0) {
                v2 = a3->f0x0_64;
                v3 = a3->f0x8_64;
                if (v2 == 0) {
                    *(uint32_u *)&local_48[8] = a2->f0x8_32;
                    v4 = a2->f0x0_64;
                    *(uint64_u *)local_48 = v4;
                    ((fn_t)v3)(local_48, v4);
                } else {
                    *(uint32_u *)&local_48[8] = a2->f0x8_32;
                    *(uint64_u *)local_48 = a2->f0x0_64;
                    ((fn_t)v3)(v2, local_48);
                }
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x68_32) break;
        }
    } else {
        v5 = (void *)a1 + 8;
        sub_14019bbb0(v5, local_48, a2);
        a2->f0x8_32 = *(uint32_u *)&local_48[8];
        a2->f0x0_64 = *(uint64_u *)local_48;
        v6 = a2->f0x8_32;
        if ((uint8_t)sub_145358350(v5, a2) != 0) {
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v9 = a2->f0x0_64;
                *(uint64_u *)local_48 = v9;
                ((fn_t)v8)(local_48, v9);
            } else {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v10 = a2->f0x0_64;
                *(uint64_u *)local_48 = v10;
                ((fn_t)v8)(v7, local_48, v10);
            }
        }
        if (a1->f0x201c_32 == 0) {
            return;
        }
        v11 = 0;
        do {
            v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 8212);
            if (v6 == v12) goto continue_b7;
            a2->f0x8_32 = v12;
            if ((uint8_t)sub_145358350(v5, a2) == 0) goto continue_b7;
            v13 = a3->f0x0_64;
            v14 = a3->f0x8_64;
            if (v13 == 0) {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v15 = a2->f0x0_64;
                *(uint64_u *)local_48 = v15;
                ((fn_t)v14)(local_48, v15);
            } else {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v16 = a2->f0x0_64;
                *(uint64_u *)local_48 = v16;
                ((fn_t)v14)(v13, local_48, v16);
            }
        continue_b7:
            v11 = v11 + 1;
        } while (v11 < a1->f0x201c_32);
    }
    return;
}
