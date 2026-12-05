#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d16c20.h"
#include "unsorted/14038d530.h"
#include "unsorted/1422e79e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145237d80.h"

void sub_143d16c20(struct s_143d16c20_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    void *v2, *v4, *v6;
    int16_t v3;
    uint64_t v5, v15;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_143d16c20_34 *v14;

    v1 = a1->f0x298_32;
    if (v1 != 0) {
        sub_145237f20(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40), v1);
        r8 = __clobbered_r8;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + 2);
    if (v3 == -1) {
        return;
    }
    v4 = (void *)a1->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v6 = v4 + v5;
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(v6 + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v14 != NULL) {
        v15 = sub_144e258f0(v2);
        if (v15 != 0) {
            v14->f0x100_64 = v15;
            v14->f0x108_32 = v3;
        }
    }
    return;
}
