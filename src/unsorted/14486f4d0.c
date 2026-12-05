#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486f4d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/140c89d20.h"
#include "unsorted/14241e170.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/1450c1db0.h"

void sub_14486f4d0(void)
{
    uint32_t v1, v2, v4, v5, v7, v15, v21, v24, v26, v28, v30, v38, v40, v42;
    bool v3, v6, v27, v32, v36, v39, v44, v48;
    struct s_14486f4d0_32 *v8, *v12, *v18;
    float v9;
    void *v10, *v16;
    uint64_t v11, v17, v25, v37;
    struct s_14486f4d0_33 *v13, *v19, *v22;
    uint128_t v14, v20;
    struct s_140c89f90_0 *v23;
    int64_t v29, v31, v33, v34, v35, v41, v43, v45, v46, v47;
    uint8_t local_58[8];
    uint32_t local_4c;

    if ((*(uint32_u *)&g_14a94378c & 0x1f) != 25) {
        return;
    }
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e713b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e713b8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e713d0;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)&g_149e713d0;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_149e713d0 = v6 ? v4 + 1 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_14a9f3f1c;
                    if (v7 == 0) {
                        v8 = NULL;
                        v9 = 0.0f;
                    } else {
                        v10 = *(ptr_u *)&g_14a9f3f20;
                        v11 = 0;
                        v8 = NULL;
                        v9 = 0.0f;
                        do {
                            v12 = *(ptr_u *)(v10 + v11);
                            if (v12 == NULL) goto continue_b40;
                            v13 = (struct s_14486f4d0_33 *)v12->f0x20_64;
                            if (v13 == NULL) goto continue_b40;
                            sub_144dd3330(v13->f0xa0_32, local_58);
                            if (*(uint32_u *)local_58 + 2 <= 2) goto continue_b40;
                            v14 = sub_1450c6c60(v12->f0x64_32, v12->f0x68_64);
                            if (v8 == NULL || v9 > as_f32((uint32_t)v14)) {
                                v8 = v12;
                                v9 = as_f32((uint32_t)v14);
                            }
                        continue_b40:
                            v11 = v11 + 8;
                        } while ((uint64_t)v7 << 3 != v11);
                    }
                    v15 = *(uint32_u *)&g_14a9f3eec;
                    if (v15 != 0) {
                        v16 = *(ptr_u *)&g_14a9f3ef0;
                        v17 = 0;
                        do {
                            v18 = *(ptr_u *)(v16 + v17);
                            if (v18 == NULL) goto continue_b51;
                            v19 = (struct s_14486f4d0_33 *)v18->f0x20_64;
                            if (v19 == NULL) goto continue_b51;
                            sub_144dd3330(v19->f0xa0_32, local_58);
                            if (*(uint32_u *)local_58 + 2 <= 2) goto continue_b51;
                            v20 = sub_1450c6c60(v18->f0x64_32, v18->f0x68_64);
                            if (v8 == NULL || v9 > as_f32((uint32_t)v20)) {
                                v8 = v18;
                                v9 = as_f32((uint32_t)v20);
                            }
                        continue_b51:
                            v17 = v17 + 8;
                        } while ((uint64_t)v15 << 3 != v17);
                    }
                    if (v8 == NULL) {
                        v21 = 0xffffffff;
                    } else {
                        v22 = (struct s_14486f4d0_33 *)v8->f0x20_64;
                        if (v22 == NULL) {
                            v21 = 0xffffffff;
                        } else {
                            sub_144dd3330(v22->f0xa0_32, &local_4c);
                            v21 = local_4c;
                        }
                    }
                    sub_14241e170(&g_149e71400, 0);
                    sub_14241e170(&g_149e713e8, 0);
                    sub_14241e170(&g_149e713d0, 1);
                    sub_14241e170(&g_149e713b8, 1);
                    v23 = (struct s_140c89f90_0 *)sub_144dd3550(sub_144ddb100(0), v21, 228);
                    if (v23 == NULL) {
                        *(uint32_u *)local_58 = 0;
                        sub_1450c5b80(0, local_58);
                        v24 = *(float_u *)local_58 > 0.0f ? (uint32_t)0xb7abefa3 : 0xc30bb6ed;
                        v23 = (struct s_140c89f90_0 *)sub_144e7e0f0(sub_144ddb100(0), v24, 228);
                        if (v23 == NULL) {
                            return;
                        }
                    }
                    sub_140c89f40(v23);
                    return;
                }
                v25 = v4;
                v26 = *(uint32_u *)&g_149e713d0;
                v27 = v4 == v26;
                *(uint32_u *)&g_149e713d0 = v27 ? v4 + 256 : v26;
                if (v4 != v26) {
                    v4 = v27 ? v25 : (uint64_t)v26;
                    continue;
                }
                v28 = ((uint32_t)*(uint64_u *)&g_149e713d8 >> 7) & 0xffffff;
                if (v28 != 0) {
                    v29 = *(uint64_u *)&g_149e713d8;
                    v30 = v28;
                    for (;;) {
                        if (v29 < 4294967296) {
                            pause();
                            v29 = *(uint64_u *)&g_149e713d8;
                        } else {
                            v31 = *(uint64_u *)&g_149e713d8;
                            v32 = v29 == v31;
                            *(uint64_u *)&g_149e713d8 = v32 ? v29 + -4294967296 : v31;
                            v33 = v32 ? v29 : v31;
                            if (v29 == v33) goto L_b35;
                            v29 = v33;
                        }
                        if (v30 == 1) break;
                        v30 = v30 - 1;
                    }
                }
                v34 = *(uint64_u *)&g_149e713d8;
                do {
                    *(uint64_u *)local_58 = v34;
                    for (; v34 <= 4294967295; v34 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_149e713d8, 1, local_58) != 0) goto L_b35;
                    }
                    v35 = *(uint64_u *)&g_149e713d8;
                    v36 = v34 == v35;
                    *(uint64_u *)&g_149e713d8 = v36 ? v34 + -4294967296 : v35;
                    v34 = v36 ? v34 : v35;
                } while (*(uint64_u *)local_58 != (uint64_t)v34);
            L_b35:
                v4 = v25;
            }
        } else {
            v37 = v1;
            v38 = *(uint32_u *)&g_149e713b8;
            v39 = v1 == v38;
            *(uint32_u *)&g_149e713b8 = v39 ? v1 + 256 : v38;
            if (v1 != v38) {
                v1 = v39 ? v37 : (uint64_t)v38;
                continue;
            }
            v40 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v40 != 0) {
                v41 = *(uint64_u *)&g_149e713c0;
                v42 = v40;
                for (;;) {
                    if (v41 < 4294967296) {
                        pause();
                        v41 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v43 = *(uint64_u *)&g_149e713c0;
                        v44 = v41 == v43;
                        *(uint64_u *)&g_149e713c0 = v44 ? v41 + -4294967296 : v43;
                        v45 = v44 ? v41 : v43;
                        if (v41 == v45) goto L_b18;
                        v41 = v45;
                    }
                    if (v42 == 1) break;
                    v42 = v42 - 1;
                }
            }
            v46 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_58 = v46;
                for (; v46 <= 4294967295; v46 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_58) != 0) goto L_b18;
                }
                v47 = *(uint64_u *)&g_149e713c0;
                v48 = v46 == v47;
                *(uint64_u *)&g_149e713c0 = v48 ? v46 + -4294967296 : v47;
                v46 = v48 ? v46 : v47;
            } while (*(uint64_u *)local_58 != (uint64_t)v46);
        L_b18:
            v1 = v37;
        }
    }
}
