#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453472f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140613d60.h"
#include "unsorted/1427fb870.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"

int32_t sub_1453472f0(struct s_1453472f0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v5, v7, v8, v12, v13, v15, v17, v18, v20;
    uint64_t v3, v19;
    void *v6, *v11;
    bool v9;
    uint8_t v10, v14;
    struct s_1453472f0_32 *v16;

    sub_140004b40(&g_1478b1e78);
    v1 = a1->f0x9c_32;
    v2 = *(uint32_u *)&g_1478b2238;
    if (v2 != 0) {
        if ((v1 & 0x1ffff) != 0x1ffff) {
            v3 = *(uint64_u *)&g_1478b2230;
            v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (void *)(v3 + ((uint64_t)((v2 - 1) & ((v5 >> 16) ^ v5)) << 2));
            v7 = *(uint32_u *)v6;
            v8 = ~v7;
            v9 = (v8 & 0x1ffff) == 0;
            v10 = v9;
            if (!v9 && v7 != v1) {
                do {
                    v11 = v6 + 4;
                    v6 = (void *)((uint64_t)v11 == v3 + ((uint64_t)v2 << 2) ? v3 : (uint64_t)v11);
                    v12 = *(uint32_u *)v6;
                    v13 = ~v12;
                    v14 = (v13 & 0x1ffff) == 0;
                } while (((v12 == v1) | v14) != 1);
                v10 = v14;
            }
            if (v10 == 0) {
                v15 = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_1478b1e78);
                return v15;
            }
        }
    }
    if (a1->f0x30_8 != 2) {
        v15 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v15;
    }
    if ((uint8_t)sub_140613d60(a1->f0x20_64, v1) != 0) {
        v15 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v15;
    }
    v16 = (struct s_1453472f0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v16 == NULL) {
        v15 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v15;
    }
    v17 = (uint32_t)sub_144db6280(v16->f0x8_64);
    if (v17 == 0) {
        v15 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v15;
    }
    v18 = 0;
    do {
        v19 = sub_144db6390((void *)v16 + 64, v18);
        if (v19 == 0) goto continue_b15;
        if ((uint8_t)sub_1453472f0(v19)   != 0) {
            if ((uint8_t)sub_1427ff440(v19, a1)   != 0) {
                rbp = 0;
                v15 = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_1478b1e78);
                return v15;
            }
        }
    continue_b15:
        v20 = v18 + 1;
        v18 = v20;
    } while (v17 != v18);
    v15 = 0;
    sub_144d9dab0(&g_1478b1e78);
    return v15;
}
