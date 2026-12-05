#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcc520.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1410f21c0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1417374a0.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/141d55530.h"
#include "unsorted/144ef6380.h"

void sub_142dcc520(void)
{
    uint32_t v1, v2, v4, v5, v7, v10, v13, v14, v15, v17, v18, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v8, v9, v20, v23;
    struct s_142dcc520_33 *v11;
    struct s_142dcc520_32 *v12;
    struct s_142dcc520_34 *v16;
    void *v19;
    struct s_142dcc520_35 *v21;
    struct s_142dcc520_36 *v22;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    *(uint64_u *)&local_d8[8] = 20;
    v1 = *(uint32_u *)&g_147c34030;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c34030;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c34030 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149975a64;
            v5 = *(uint32_u *)&local_d8[12];
            if (v4 != 0) {
                v6 = 0;
                for (;;) {
                    v7 = v5 + 1;
                    v8 = v6 + 8;
                    *(uint64_u *)(local_f8 + ((uint64_t)v5 << 3) + 48) = *(uint64_u *)(g_149975a68 + v6);
                    if ((uint64_t)v4 << 3 != v8) {
                        v6 = v8;
                        v5 = v7;
                    } else {
                        v5 = v7;
                        break;
                    }
                }
            }
            *(uint32_u *)&local_d8[12] = v5;
            *(uint32_u *)&g_149975a64 = 0;
            *(uint32_u *)&g_149975a60 = 20;
            sub_140465670(&g_147c34030);
            if (v5 == 0) {
                return;
            }
            v9 = (uint64_t)local_c8;
            for (;;) {
                v10 = *(uint32_u *)v9;
                if (v10 == 0x1ffff) {
                    v11 = NULL;
                } else {
                    v12 = *(ptr_u *)&g_14abb6918;
                    v13 = v10 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        v11 = NULL;
                    } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_142dcc520_33 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                    }
                }
                v15 = *(uint32_u *)(v9 + 4);
                if (v15 == 0x1ffff) goto continue_b33;
                v16 = *(ptr_u *)&g_14abb6918;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b33;
                v19 = (void *)v16->f0x0_64;
                if (((v19 == NULL) | (v11 == NULL)) != 0) goto continue_b33;
                v20 = v17 * v16->f0x8_32;
                v21 = (struct s_142dcc520_35 *)sub_141169b70(v11->f0x9c_32);
                v22 = (struct s_142dcc520_36 *)sub_144ef6380(*(uint32_u *)(v19 + v20 + 156));
                if (v21 != NULL && v22 != NULL) {
                    sub_1417374a0(v21->f0x40_64, v22->f0x40_64);
                }
            continue_b33:
                if (v9 != (uint64_t)local_f8 + ((uint64_t)v5 << 3) + 40) {
                    v9 = v9 + 8;
                } else {
                    break;
                }
            }
            return;
        }
        v23 = v1;
        v24 = *(uint32_u *)&g_147c34030;
        v25 = v1 == v24;
        *(uint32_u *)&g_147c34030 = v25 ? v1 + 0x10000 : v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_147c34040 >> 7) & 0xffffff;
        v27 = *(uint64_u *)&g_147c34040;
        v28 = v26;
        while (v28 != 0) {
            if (v27 < 4294967296) {
                pause();
                v27 = *(uint64_u *)&g_147c34040;
            } else {
                v29 = *(uint64_u *)&g_147c34040;
                v30 = v27 == v29;
                *(uint64_u *)&g_147c34040 = v30 ? v27 + -4294967296 : v29;
                v31 = v30 ? v27 : v29;
                if (v27 == v31) {
                    v1 = v23;
                    goto continue_b1;
                }
                v27 = v31;
            }
            v28 = v28 - 1;
        }
        v32 = *(uint64_u *)&g_147c34040;
        do {
            *(uint64_u *)local_d8 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_147c34040, 1, local_d8) != 0) {
                    v1 = v23;
                    goto continue_b1;
                }
            }
            v33 = *(uint64_u *)&g_147c34040;
            v34 = v32 == v33;
            *(uint64_u *)&g_147c34040 = v34 ? v32 + -4294967296 : v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_d8 != (uint64_t)v32);
        v1 = v23;
    }
}
