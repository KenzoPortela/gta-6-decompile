#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f85420.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404b6960.h"
#include "unsorted/140dd7330.h"
#include "unsorted/141a68d00.h"
#include "unsorted/141ac9120.h"
#include "unsorted/1451e6420.h"
#include "unsorted/145205680.h"

void sub_141f85420(void)
{
    uint32_t v1, v6, v9, v11, v13, v14, v20, v25, v28;
    uint64_t v2, v5, v8, v10, v17, v21, v24, v27, v31, v33, v34, v35, v36;
    void *v3, *v4, *v15, *v16, *v22, *v23, *v29;
    uint8_t v7, v19, v26, v38;
    struct s_141f85420_34 *v12;
    struct s_141f85420_35 *v18;
    struct s_141f85420_32 *v30;
    struct s_141f85420_33 *v32;
    bool v37;
    uint8_t local_108[48];
    uint8_t local_d8[12];
    uint8_t local_c8[136];

    v1 = *(uint32_u *)&g_14764588c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147645870;
        v2 = 0;
        while ((*(uint8_t *)(v3 + v2) & 1) == 0) {
            v2 = v2 + 1;
            if (v1 == v2) goto L_b4;
        }
    }
    if ((uint32_t)v2 != v1) {
        v4 = *(ptr_u *)&g_147645870;
        v5 = (uint32_t)v2;
        v6 = *(uint32_u *)&g_147645888;
        v7 = *(uint8_t *)(v4 + v5);
        v8 = *(uint64_u *)&g_147645878;
        v9 = 0;
        for (;;) {
            v10 = (v6 * (uint32_t)v2 + v8) & -(uint64_t)(v7 & 1);
            v11 = *(uint32_u *)v10;
            if (v11 == 0x1ffff) {
                *(uint64_u *)(local_108 + ((uint64_t)v9 << 3) + 128) = v10;
                v9 = v9 + 1;
            } else {
                v12 = *(ptr_u *)&g_14abbe8c8;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    *(uint64_u *)(local_108 + ((uint64_t)v9 << 3) + 128) = v10;
                    v9 = v9 + 1;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    *(uint64_u *)(local_108 + ((uint64_t)v9 << 3) + 128) = v10;
                    v9 = v9 + 1;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        *(uint64_u *)(local_108 + ((uint64_t)v9 << 3) + 128) = v10;
                        v9 = v9 + 1;
                    } else {
                        v16 = v15 + v13 * v12->f0x8_32;
                        if ((uint8_t)sub_1451e64e0(*(uint32_u *)(v16 + 156)) != 0) {
                            *(uint32_u *)&local_d8[8] = 0xffffffff;
                            sub_140dd7330(v16, v10 + 16, local_d8, 0, 0);
                            v4 = *(ptr_u *)&g_147645870;
                            v6 = *(uint32_u *)&g_147645888;
                            v8 = *(uint64_u *)&g_147645878;
                            *(uint64_u *)(local_108 + ((uint64_t)v9 << 3) + 128) = v10;
                            v9 = v9 + 1;
                        }
                    }
                }
            }
            do {
                if (v1 - 1 != (uint32_t)v2) goto continue_141f856d3;
                if (v9 == 0) goto L_b4;
                v17 = 0;
                for (;;) {
                    v18 = *(ptr_u *)(local_108 + v17 + 128);
                    if (v18 != NULL) {
                        v18->f0x1618_64 = 123;
                        sub_1404b6840((void *)v18 + 16);
                        sub_145205e30(&g_147645870, v18);
                    }
                    v17 = v17 + 8;
                    if ((uint64_t)v9 << 3 == v17) goto L_b4;
                }
            continue_141f856d3:
                v2 = (uint32_t)v2 + 1;
                v19 = *(uint8_t *)(v4 + v2);
            } while ((v19 & 1) == 0);
            v7 = v19;
        }
    }
L_b4:
    v20 = *(uint32_u *)&g_1476458b4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = *(ptr_u *)&g_147645898;
        v21 = 0;
        while ((*(uint8_t *)(v22 + v21) & 1) == 0) {
            v21 = v21 + 1;
            if (v20 == v21) {
                return;
            }
        }
    }
    if ((uint32_t)v21 == v20) {
        return;
    }
    v23 = *(ptr_u *)&g_147645898;
    v24 = (uint32_t)v21;
    v25 = *(uint32_u *)&g_1476458b0;
    v26 = *(uint8_t *)(v23 + v24);
    v27 = *(uint64_u *)&g_1476458a0;
    v28 = 0;
    for (;;) {
        v29 = (void *)((v25 * (uint32_t)v21 + v27) & -(uint64_t)(v26 & 1));
        v30 = *(ptr_u *)(v29 + 552);
        if (v30 == NULL) {
            *(ptr_u *)(local_108 + ((uint64_t)v28 << 3) + 64) = v29;
            v28 = v28 + 1;
        } else if ((uint8_t)sub_1451e64e0(v30->f0x9c_32) != 0) {
            sub_141ac9120(v29, 0, 0);
            v23 = *(ptr_u *)&g_147645898;
            v25 = *(uint32_u *)&g_1476458b0;
            v27 = *(uint64_u *)&g_1476458a0;
            *(ptr_u *)(local_108 + ((uint64_t)v28 << 3) + 64) = v29;
            v28 = v28 + 1;
        }
        for (;;) {
            if (v20 - 1 == (uint32_t)v21) {
                if (v28 == 0) {
                    return;
                }
                v31 = (uint64_t)local_c8;
                for (;;) {
                    v32 = *(ptr_u *)v31;
                    if (v32 != NULL) {
                        sub_1404b6960(v32);
                        v33 = *(uint64_u *)&g_147645898 + (uint32_t)((int64_t)((uint64_t)v32 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0);
                        *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfe;
                        v34 = (uint32_t)((int64_t)((uint64_t)v32 - *(uint64_u *)&g_1476458a0) / *(uint32_u *)&g_1476458b0) & 0x1ffff;
                        v35 = *(uint64_u *)&g_1476458a8;
                        for (;;) {
                            v32->f0x0_32 = (uint32_t)v35 & 0x1ffff;
                            v36 = *(uint64_u *)&g_1476458a8;
                            v37 = v35 == v36;
                            *(uint64_u *)&g_1476458a8 = v37 ? ((v35 & 0xfffffffc00000000) | 0x3fffe0000) + (((v35 + 0x3fffe0000) & 0x3fffe0000) | v34) + 0x20000 : v36;
                            if (v35 != v36) {
                                v35 = v37 ? v35 : v36;
                            } else {
                                break;
                            }
                        }
                    }
                    v31 = v31 + 8;
                    if (v31 == (uint64_t)local_108 + ((uint64_t)v28 << 3) + 64) {
                        return;
                    }
                }
            }
            v21 = (uint32_t)v21 + 1;
            v38 = *(uint8_t *)(v23 + v21);
            if ((v38 & 1) != 0) {
                v26 = v38;
                break;
            }
        }
    }
}
