#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a6710.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140333b70.h"
#include "unsorted/140333b80.h"
#include "unsorted/141c99d10.h"
#include "unsorted/1431701b0.h"
#include "unsorted/144d9f880.h"

void sub_1431a6710(void *a1, struct s_1431a6710_1 *a2)
{
    struct s_144d9f880_0 *v1;
    uint64_t v2;
    void *v3;
    struct s_1431a6710_32 *v4;
    struct s_1431a6710_34 *v5;
    struct s_1431a6710_1 *v6;
    struct s_144d9f880_0 *v7;
    struct s_141c99e00_0 *v8;

    if (a2 == NULL) {
        return;
    }
    do {
        v1 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
        v2 = sub_144d9f880(v1, *(uint64_u *)&g_146abb0a8);
        v3 = (void *)a2->f0x0_64;
        if ((uint8_t)v2 == 0) {
            v4 = (struct s_1431a6710_32 *)VTCALL(v3, 1)(a2);
            if (v4->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abafc8 + 104)) {
                return;
            }
            v5 = (struct s_1431a6710_34 *)VCALL(a2, 1)(a2);
            if (v5->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146abb170 + 104)) {
                if (a2->f0xc_32 == 0) {
                    return;
                }
                v6 = (struct s_1431a6710_1 *)a2->f0x10_64;
                for (;;) {
                    sub_1431a6710(a1, v6->f0x0_64);
                    if ((uint64_t)&v6->f0x8_64 == ((uint64_t)a2->f0xc_32 << 3) + a2->f0x10_64) {
                        return;
                    }
                    v6 = (void *)v6 + 8;
                }
            }
            v7 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
            if ((uint8_t)sub_144d9f880(v7, *(uint64_u *)&g_146abb1e8) == 0) {
                return;
            }
            a2 = (struct s_1431a6710_1 *)VCALL(a2, 2)(a2, a1 + 16);
            if (a2 == NULL) {
                return;
            }
        } else {
            v8 = (struct s_141c99e00_0 *)VTCALL(v3, 2)(a2);
            if (v8 == NULL) {
                return;
            }
            sub_141c99e00(v8);
            sub_1431a6710(a1, a2->f0x8_64);
            a2 = (struct s_1431a6710_1 *)a2->f0x10_64;
        }
    } while (a2 != NULL);
    return;
}
