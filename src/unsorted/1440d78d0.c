#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d78d0.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140314900.h"
#include "unsorted/14061bec0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144e3af50.h"
#include "unsorted/145647140.h"

void sub_1440d78d0(struct s_1440d78d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v4, *v5;
    uint32_t v2, v6;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1440d78d0_33 *v7;
    uint8_t v18;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (void *)a1 + 72;
    sub_144e3af50(v1);
    v2 = a1->f0x2c_32;
    __chkstk();
    v3 = (uint64_t)local_38 - ((uint64_t)(v2 << 1) << 3);
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = v4;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)v5 + 224);
        v8 = v7->f0x58_64;
        if (v8 != 0) {
            if (v6 == 0) {
                v9 = 0;
                *(uint64_u *)(v3 + (v9 << 3)) = v8;
                v6 = v6 + 1;
            } else {
                v10 = v6;
                v11 = v3;
                v12 = v10 << 3;
                while (*(uint64_u *)v11 != v8) {
                    if (v12 == 8) {
                        *(uint64_u *)(v3 + (v10 << 3)) = v8;
                        v6 = v6 + 1;
                        goto L_b11;
                    }
                    v11 = v11 + 8;
                    v12 = v12 - 8;
                }
                if ((~(v11 - v3) & 0x7fffffff8) == 0) {
                    *(uint64_u *)(v3 + (v10 << 3)) = v8;
                    v6 = v6 + 1;
                }
            }
        }
    L_b11:
        v13 = v7->f0x60_64;
        if (v13 == 0) goto continue_b20;
        if (v6 == 0) {
            v14 = 0;
            *(uint64_u *)(v3 + (v14 << 3)) = v13;
            v6 = v6 + 1;
        } else {
            v15 = v6;
            v16 = v3;
            v17 = v15 << 3;
            while (*(uint64_u *)v16 != v13) {
                if (v17 == 8) {
                    *(uint64_u *)(v3 + (v15 << 3)) = v13;
                    v6 = v6 + 1;
                    goto continue_b20;
                }
                v16 = v16 + 8;
                v17 = v17 - 8;
            }
            if ((~(v16 - v3) & 0x7fffffff8) == 0) {
                *(uint64_u *)(v3 + (v15 << 3)) = v13;
                v6 = v6 + 1;
            }
        }
    continue_b20:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 3));
    if (v6 != 0) {
        sub_144da3570(local_38);
        v18 = (uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]);
        *(uint64_u *)local_38 = v3;
        *(uint32_u *)&local_38[8] = v6;
        *(uint8_t *)(v3 - 16) = 0;
        sub_1402eaeb0(v1, local_38, (uint64_t)(v18 != 0) * 3, 0, __unset(stack_28));
    }
    return;
}
