#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380edd0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/140450610.h"
#include "unsorted/140ef9a50.h"
#include "unsorted/141dfb0a0.h"
#include "unsorted/1438072e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454cdaf0.h"
#include "unsorted/145b3aa40.h"

void sub_14380edd0(void)
{
    uint16_t v1;
    uint32_t v2, v5, v16, v21, v22, v25, v35;
    uint64_t v3, v4, v7, v8, v12, v13, v14, v18, v23, v27, v28, v29, v30, v31, v33, v37;
    void *v6, *v11, *v17, *v24, *v26, *v32, *v34, *v36;
    struct s_14380edd0_32 *v9;
    int64_t v10, v19, v20;
    bool v15;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[9];

    v1 = *(uint16_u *)&g_148fe66c0;
    v2 = (uint64_t)v1 - 1;
    if (v1 >= 2) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_148fe66b8 + (v3 << 3);
            *(uint64_u *)v4 = *(uint64_u *)(v4 + 8);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    *(uint16_u *)&g_148fe66c0 = v2;
    if ((uint16_t)v2 == 0) {
        sub_140324570(local_98, &g_148fe66d8, 1);
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)&g_148fe66b8;
        *(uint64_u *)local_c8 = 0;
        local_c0 = v7 + ((uint64_t)(uint16_t)v2 << 3);
        v6 = NULL;
        v8 = 0;
        do {
            v9 = *(ptr_u *)v7;
            local_b8 = v7;
            if ((int32_t)v9->f0x14_32 < 1) goto continue_b28;
            local_b0 = (uint64_t)v9;
            v10 = 0;
            do {
                v11 = (void *)v9->f0x18_64;
                local_a8 = v10;
                v12 = *(uint64_u *)(v11 + (v10 << 3));
                v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                *(uint64_u *)local_a0 = (uint32_t)(v14 >> 33) ^ (uint32_t)v14;
                for (;;) {
                    v15 = (uint32_t)v8 == 0;
                    if (!v15) {
                        v16 = v8 - 1;
                        v17 = v6 + ((uint64_t)(v16 & *(uint32_u *)local_a0) << 3);
                        v18 = *(uint64_u *)v17;
                        while (v18 != v12) {
                            if (v18 != 0) goto continue_14380eed3;
                            if (*(uint32_u *)local_c8 == (uint32_t)v8 * 75 / 100) goto L_14380ef0a;
                            *(uint64_u *)v17 = v12;
                            *(uint64_u *)local_c8 = (uint32_t)*(uint64_u *)local_c8 + 1;
                            break;
                        continue_14380eed3:
                            v17 = v6 + ((uint64_t)((uint32_t)(((uint64_t)v17 - (uint64_t)v6 + 8) >> 3) & v16) << 3);
                            v18 = *(uint64_u *)v17;
                        }
                        v9 = (struct s_14380edd0_32 *)local_b0;
                        v19 = local_a8;
                        v20 = (int32_t)v9->f0x14_32;
                        if (v19 >= v20) break;
                        *(uint64_u *)(v9->f0x18_64 + (v19 << 3)) = 0;
                        v20 = (int32_t)v9->f0x14_32;
                        break;
                    }
                L_14380ef0a:
                    v21 = v8 << 1;
                    v22 = v21 < 33 ? 32 : v21;
                    v23 = (uint64_t)v22 << 3;
                    v24 = (void *)sub_144d9c140(8, v23);
                    memset(v24, 0, v23);
                    if (!v15) {
                        v25 = v22 - 1;
                        v26 = v6;
                        do {
                            v27 = *(uint64_u *)v26;
                            if (v27 == 0) goto continue_14380efb3;
                            v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                            v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                            v30 = v25 & ((uint32_t)(v29 >> 33) ^ (uint32_t)v29);
                            for (;;) {
                                v31 = v30 << 3;
                                v32 = v24 + v31;
                                if (*(uint64_u *)v32 == 0) break;
                                v30 = v25 & (uint32_t)(((uint64_t)v24 + 8 + v31 - (uint64_t)v24) >> 3);
                            }
                            *(uint64_u *)v32 = v27;
                            *(uint64_u *)v26 = 0;
                        continue_14380efb3:
                            v26 = v26 + 8;
                        } while ((uint64_t)v26 != (uint64_t)v6 + ((uint64_t)(uint32_t)v8 << 3));
                    }
                    if (v6 == NULL) {
                        v6 = v24;
                        v8 = v22;
                    } else {
                        sub_144d9c130(v6);
                        v6 = v24;
                        v8 = v22;
                    }
                }
                v10 = v19 + 1;
                v9->f0x30_64 = 0;
            } while (v10 < v20);
        continue_b28:
            v7 = local_b8 + 8;
        } while (v7 != local_c0);
        sub_140324570(local_98, &g_148fe66d8, 1);
        if ((uint32_t)v8 != 0) {
            v33 = 0;
            for (;;) {
                v34 = *(ptr_u *)(v6 + (v33 << 3));
                if (v34 != NULL) break;
                v33 = v33 + 1;
                if ((uint32_t)v8 == v33) goto L_b40;
            }
            if ((uint32_t)v8 != (uint32_t)v33) {
                for (;;) {
                    VCALL(v34, 0)(v34, 1);
                    for (;;) {
                        v35 = (uint32_t)v33 + 1;
                        if (v35 >= (uint32_t)v8) {
                            if (v35 == (uint32_t)v8) goto L_b40;
                            v33 = v35;
                        } else {
                            v34 = *(ptr_u *)(v6 + ((uint64_t)v35 << 3));
                            if (v34 != NULL) break;
                            v33 = v35;
                        }
                    }
                    v33 = v35;
                }
            }
        }
    L_b40:
        v5 = *(uint64_u *)local_c8;
    }
    sub_140324490(local_98);
    sub_145b3aab0(local_98);
    *(uint8_t *)&local_98[8] = *(uint8_t *)&local_98[8] | 8;
    sub_140107cf0(local_98, &g_148fe66d8, 0);
    v36 = v6;
    while (v5 != 0) {
        if (*(uint64_u *)v36 != 0) {
            *(uint64_u *)v36 = 0;
            v5 = v5 - 1;
        }
        v36 = v36 + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    v37 = *(uint64_u *)&g_148fe66b8;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint64_u *)&g_148fe66b8 = 0;
    *(uint32_u *)&g_148fe66c0 = 0;
    return;
}

void sub_14380f150(uint32_t a1)
{
    if (a1 != 4) {
        return;
    }
    sub_14380edd0();
    sub_1454cdaf0(&g_148fe6758); return;
}
