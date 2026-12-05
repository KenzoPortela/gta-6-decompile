#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d968c0.h"
#include "unsorted/142f539a0.h"
#include "unsorted/145744e50.h"
#include "unsorted/145b84800.h"

uint64_t sub_141d968c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v21, v27, v36;
    void *v4, *v6, *v13, *v16, *v17, *v26, *v30, *v33, *v37;
    int64_t v8, v9, v11, v12, v14, v20, v22, v23, v24, v25, v28;
    uint32_t v10, v15, v18, v19, v29, v31, v32, v34, v35;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        local_70 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_70;
            do {
                sub_142f53d50(local_50, a1, local_70);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141d968c0(v4, local_70, a3);
                    local_70 = v3;
                    v2 = v3;
                } else {
                    sub_141d968c0(a1, v3, a3);
                    v2 = local_70;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) {
                    a2 = (void *)local_70;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 >> 2;
        v6 = (void *)(v1 >> 3);
        v7 = v5 - 1;
        local_68 = (uint64_t)v6;
        local_58 = v5;
        local_60 = v7;
        v8 = v7 >> 1;
        do {
            v9 = local_68;
            v10 = *(uint32_u *)(a1 + (v9 << 2) - 4);
            v11 = v9 - 1;
            local_68 = v11;
            if (v9 <= v8) {
                v12 = local_68;
                do {
                    v13 = a1 + (v12 << 3);
                    v6 = (void *)sub_145b84800(*(uint32_u *)(v13 + 8), *(uint32_u *)(v13 + 4));
                    if ((uint8_t)(uint64_t)v6 != 0) {
                        v11 = (v12 << 1) + 1;
                    } else {
                        v11 = (v12 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v12 << 2)) = *(uint32_u *)(a1 + (v11 << 2));
                    v12 = v11;
                } while (v12 < v8);
            }
            if (((uint8_t)v1 & 4) == 0 && v11 == v8) {
                v11 = local_60;
                *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)(a1 + (local_58 << 2) - 4);
            }
            if (v11 >= v9) {
                for (;;) {
                    v14 = (v11 - 1) >> 1;
                    v15 = *(uint32_u *)(a1 + (v14 << 2));
                    v6 = (void *)sub_145b84800(v15, v10);
                    if ((uint8_t)(uint64_t)v6 == 0) break;
                    *(uint32_u *)(a1 + (v11 << 2)) = v15;
                    if (v14 < v9) {
                        v11 = v14;
                        goto continue_b31;
                    }
                    v11 = v14;
                }
            }
        continue_b31:
            *(uint32_u *)(a1 + (v11 << 2)) = v10;
        } while (v9 > 1);
        v16 = (void *)local_70;
        if ((int64_t)((uint64_t)v16 - (uint64_t)a1) < 5) {
            return (uint64_t)v6;
        }
        do {
            v17 = v16 - 4;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)a1;
            local_70 = (uint64_t)v17;
            v20 = (uint64_t)v17 - (uint64_t)a1;
            v21 = v20 >> 2;
            v22 = v21 - 1;
            *(uint32_u *)v17 = v19;
            v23 = v22 >> 1;
            if (v23 < 1) {
                v24 = 0;
            } else {
                v25 = 0;
                do {
                    v26 = a1 + (v25 << 3);
                    if ((uint8_t)sub_145b84800(*(uint32_u *)(v26 + 8), *(uint32_u *)(v26 + 4)) != 0) {
                        v24 = (v25 << 1) + 1;
                    } else {
                        v24 = (v25 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v25 << 2)) = *(uint32_u *)(a1 + (v24 << 2));
                    v25 = v24;
                } while (v25 < v23);
            }
            if (((uint8_t)v20 & 4) == 0 && v24 == v23) {
                *(uint32_u *)(a1 + (v23 << 2)) = *(uint32_u *)(a1 + (v21 << 2) - 4);
                v24 = v22;
            }
            if (v24 < 1) goto continue_b50;
            for (;;) {
                v27 = v24 - 1;
                v28 = v27 >> 1;
                v29 = *(uint32_u *)(a1 + (v28 << 2));
                if ((uint8_t)sub_145b84800(v29, v18) == 0) break;
                *(uint32_u *)(a1 + (v24 << 2)) = v29;
                if (v27 <= 1) {
                    v24 = 0;
                    break;
                }
                v24 = v28;
            }
        continue_b50:
            v16 = (void *)local_70;
            *(uint32_u *)(a1 + (v24 << 2)) = v18;
        } while (v20 > 4);
        return (uint64_t)a1;
    }
L_b1:
    v6 = a1 + 4;
    if (((v6 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v6;
    }
    v30 = a1;
    for (;;) {
        v31 = *(uint32_u *)(v30 + 4);
        if ((uint8_t)sub_145b84800(v31, *(uint32_u *)a1) == 0) {
            v32 = *(uint32_u *)(v6 - 4);
            if ((uint8_t)sub_145b84800(v31, v32) == 0) {
                v33 = v6;
            } else {
                v34 = v32;
                v33 = v6;
                do {
                    *(uint32_u *)v33 = v34;
                    v35 = *(uint32_u *)(v33 - 8);
                    v36 = sub_145b84800(v31, v35);
                    v33 = v33 - 4;
                    v34 = v35;
                } while ((uint8_t)v36 != 0);
            }
        } else {
            sub_145744e50(a1, v6, v30 + 8);
            v33 = a1;
        }
        v37 = v6 + 4;
        *(uint32_u *)v33 = v31;
        if (v37 == a2) {
            return (uint64_t)v37;
        }
        v30 = v6;
        v6 = v37;
    }
}
