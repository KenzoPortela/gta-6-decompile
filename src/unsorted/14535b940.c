#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535b940.h"
#include "unsorted/140001000.h"
#include "unsorted/140151a80.h"
#include "unsorted/14066f120.h"
#include "unsorted/14066f180.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/145f009d0.h"

void sub_14535b940(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v13, v14, v17, v19;
    bool v7;
    uint64_t v8, v11, v18;
    void *v9, *v15, *v16;
    struct s_14535b940_32 *v12;
    uint8_t local_148[36];
    uint8_t local_124[12];

    *(uint64_u *)&local_124[4] = 30;
    *(uint32_u *)local_124 = 0x1ffff;
    for (;;) {
    continue_b1:
        if (*(uint32_u *)&g_14a9b121c == *(uint32_u *)&g_14a9b1220) {
            return;
        }
        v1 = *(uint32_u *)&g_14a9b1218;
        v2 = v1 - 1;
        for (;;) {
            v3 = *(uint32_u *)&g_14a9b121c;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b1228 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) goto continue_14535bab4;
            v6 = *(uint32_u *)&g_14a9b121c;
            v7 = v3 == v6;
            *(uint32_u *)&g_14a9b121c = v7 ? v4 : v6;
            if (v3 != v6) goto continue_14535bab4;
            v8 = (uint64_t)((uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2) << 2;
            v9 = *(ptr_u *)&g_14a9b1228;
            *(uint32_u *)local_124 = *(uint32_u *)(*(uint64_u *)&g_14a9b1230 + v8);
            *(uint32_u *)(v9 + v8) = v3 + v1;
            v10 = *(uint32_u *)local_124;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                                if (*(uint16_u *)(v16 + 192) != *(uint16_u *)(v16 + 194)) {
                                    v17 = *(uint32_u *)&local_124[8];
                                    if (v17 != 0) {
                                        v18 = 0;
                                        do {
                                            if (*(uint64_u *)(local_148 + v18 + 48) == (uint64_t)v16) goto L_b17;
                                            v18 = v18 + 8;
                                        } while ((uint64_t)v17 << 3 != v18);
                                    }
                                    if ((uint8_t)sub_14066f120(*(uint64_u *)&g_1499aad30, v16) == 0) {
                                        sub_145f009d0(local_124);
                                        break;
                                    }
                                    v19 = *(uint32_u *)&local_124[8];
                                    *(uint32_u *)&local_124[8] = v19 + 1;
                                    *(ptr_u *)(local_148 + ((uint64_t)v19 << 3) + 48) = v16;
                                    sub_14066f180(v16);
                                }
                            }
                        }
                    }
                }
            }
        L_b17:
            if (*(uint32_u *)&local_124[8] != *(uint32_u *)&local_124[4]) goto continue_b1;
            break;
        continue_14535bab4:
            if (v4 > v5) goto continue_b1;
        }
        return;
    }
}
