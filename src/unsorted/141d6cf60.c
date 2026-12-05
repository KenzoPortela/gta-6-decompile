#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6cf60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14012ae30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14075f820.h"
#include "unsorted/1413a8250.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141a70400.h"
#include "unsorted/141c09390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1452e25d0.h"

int32_t sub_141d6cf60(struct s_141d6cf60_0 *a1, void *a2, struct class_1466e4b68 *a3, struct s_141d6cf60_3 *a4, uint8_t a5)
{
    struct s_141d6cf60_32 *v1, *v13, *v22;
    bool v2;
    uint32_t v3, v7, v8, v11, v14, v15, v18, v24, v28, v29, v33, v37;
    uint64_t v4, v10, v12, v16, v19, v20, v25, v26, v30, v32, v38, v40, v41, v42, v43;
    struct s_141d6cf60_33 *v5;
    struct s_141a714c0_1 *v6;
    void *v9, *v34, *v36;
    int32_t v17, v31, v35, v39;
    struct s_141d6cf60_34 *v21;
    uint8_t v23;
    struct s_141d6cf60_35 *v27;
    struct s_1452e2b10_0 *v44;
    uint8_t local_1e8[32];
    uint8_t local_1c8[64];
    uint8_t local_188[308];

    v1 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x38_8 & 8) == 0) {
        return 0;
    }
    v2 = a5 != 0;
    if (v2 && v1->f0x13c_32 == 0) {
        return 0;
    }
    v3 = a3->f0x60_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v6 = NULL;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v6 = NULL;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = v9 + (uint32_t)v4 * v5->f0x8_32;
                        if (*(uint8_t *)((void *)v6 + 48) != 3) {
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v6 = NULL;
    }
    sub_141a71a10(local_188, a2, a3);
    v10 = sub_141a714c0(a2, v6);
    v11 = (*(uint32_u *)&local_188[304] & 0xffffffdf) | ((uint32_t)(uint8_t)v10 << 5);
    *(uint32_u *)&local_188[304] = v11;
    if ((uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) != 0) {
        v12 = 8;
    } else {
        v12 = 0;
    }
    *(uint32_u *)&local_188[304] = (v11 & 0xfffffbf7) + v12 + 1024;
    if (v2) {
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v13 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
        v14 = v13->f0x13c_32;
        if (v14 == 0) {
            v15 = 0;
            goto L_b13;
        }
        v16 = 0;
        do {
            v17 = *(uint32_u *)&local_1c8[60];
            *(uint32_u *)&local_1c8[60] = v17 + 1;
            v18 = *(uint32_u *)((void *)v13 + v16 + 320);
            v16 = v16 + 8;
            *(uint32_u *)(local_1e8 + ((int64_t)v17 << 2) + 32) = v18;
        } while ((uint64_t)v14 << 3 != v16);
        if (*(uint32_u *)&local_1c8[60] == 0) {
            v15 = 0;
            goto L_b13;
        }
        v19 = a4->f0x0_64;
        v20 = a4->f0x8_64;
        if (v19 == 0) {
            v21 = (struct s_141d6cf60_34 *)((fn_t)v20)(v19, v16, (int64_t)v17, v18);
        } else {
            v21 = (struct s_141d6cf60_34 *)((fn_t)v20)(v19, v16, (int64_t)v17, v18);
        }
        if (v21 == NULL) {
            v15 = 0;
            goto L_b13;
        }
    } else {
        v22 = (struct s_141d6cf60_32 *)a1->f0x5f0_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = v22->f0x11c_32;
            if (v24 != 0) {
                *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                v25 = v24;
                goto L_b23;
            }
            v23 = v22->f0x13c_32 != 0;
        }
        v26 = sub_1419c2ab0(v22, a1->f0xa9b_8);
        if (v23 == 0 && (uint8_t)v26 == 0) {
            v15 = 0;
            goto L_b13;
        }
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        if (v23 == 0) {
            if ((uint8_t)v26 == 0) {
                v15 = 0;
                goto L_b13;
            }
            if ((v22->f0x38_8 & 0x10) != 0) {
                v27 = (struct s_141d6cf60_35 *)a1->f0x128_64;
                if (v27->f0x28_64 != 0) {
                    v28 = v27->f0x94_32;
                    *(uint32_u *)&local_1c8[60] = 1;
                    *(uint32_u *)local_1c8 = v28;
                }
            }
            v29 = v22->f0xfc_32;
            if (v29 == 0) goto L_b26;
            v30 = 0;
            do {
                v31 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v31 + 1;
                v32 = v30 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v31 << 2) + 32) = *(uint32_u *)((void *)v22 + v30 + 256);
                v30 = v32;
            } while ((uint64_t)v29 << 3 != v30);
            goto L_b26;
        }
        v33 = v22->f0x11c_32;
        if (v33 != 0) {
            v25 = v33;
        L_b23:
            v34 = (void *)v22 + 288;
            do {
                v35 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v35 + 1;
                v36 = v34 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v35 << 2) + 32) = *(uint32_u *)v34;
                v34 = v36;
            } while ((uint64_t)v34 != (uint64_t)v22 + (v25 << 3) + 288);
        }
        v37 = v22->f0x13c_32;
        if (v37 != 0) {
            v38 = 0;
            for (;;) {
                v39 = *(uint32_u *)&local_1c8[60];
                *(uint32_u *)&local_1c8[60] = v39 + 1;
                v40 = v38 + 8;
                *(uint32_u *)(local_1e8 + ((int64_t)v39 << 2) + 32) = *(uint32_u *)((void *)v22 + v38 + 320);
                if ((uint64_t)v37 << 3 == v40) break;
                v38 = v40;
            }
        }
    L_b26:
        if (*(uint32_u *)&local_1c8[60] == 0) {
            v15 = 0;
            goto L_b13;
        }
        v41 = a4->f0x0_64;
        v42 = a4->f0x8_64;
        if (v41 == 0) {
            v21 = (struct s_141d6cf60_34 *)((fn_t)v42)(v41);
        } else {
            v21 = (struct s_141d6cf60_34 *)((fn_t)v42)(v41);
        }
        if (v21 == NULL) {
            v15 = 0;
            goto L_b13;
        }
        v21->f0x18_32 = 1;
    }
    VCALL(v21, 2)(v21, local_188, local_1c8);
    if ((uint8_t)VCALL(v21, 6)(v21)   == 0) {
        v15 = 0;
    } else {
        v15 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    }
L_b13:
    *(ptr_u *)&local_188[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_188[268] = 0;
    v43 = *(uint64_u *)&local_188[272];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_188[264] = 0;
    *(uint64_u *)&local_188[272] = 0;
    v44 = *(ptr_u *)&local_188[256];
    if (v44 != NULL) {
        sub_1452e2b10(v44, *(uint16_u *)&local_188[248]);
    }
    return v15;
}
