#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4a500.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"

int32_t sub_143b4a500(struct s_143b4a500_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v6;
    uint64_t v8, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0xb0_32;
            v3 = v1 == v2;
            a1->f0xb0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xcc_32;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = (void *)a1->f0xd0_64;
                v7 = *(uint32_u *)a2;
                if (v7 == *(uint32_u *)v6) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_140323580((void *)a1 + 176);
                    return v5;
                }
                v8 = 0;
                for (;;) {
                    if ((uint64_t)v4 - 1 == v8) {
                        v9 = v4;
                        break;
                    }
                    v9 = v8 + 1;
                    if (v7 == *(uint32_u *)(v6 + (v8 << 2) + 4)) break;
                    v8 = v9;
                }
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v9 < v4);
            }
            sub_140323580((void *)a1 + 176);
            return v5;
        }
        v10 = v1;
        v11 = a1->f0xb0_32;
        v12 = v1 == v11;
        a1->f0xb0_32 = v12 ? v1 + 256 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
        v14 = a1->f0xb8_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0xb8_64;
            } else {
                v16 = a1->f0xb8_64;
                v17 = v14 == v16;
                a1->f0xb8_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b16;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0xb8_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b16;
            }
            v20 = a1->f0xb8_64;
            v21 = v19 == v20;
            a1->f0xb8_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b16:
        v1 = v10;
    }
}
