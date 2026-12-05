#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302fd00.h"
#include "unsorted/140de96b0.h"

struct s_140de9a80_0 *sub_14302fd00(struct s_14302fd00_0 *a1, struct s_140de9a80_0 *a2, void *a3)
{
    void *v1, *v11, *v12, *v16, *v17, *v21, *v22;
    int64_t v2;
    struct s_140de9a80_0 *v3, *v5, *v29, *v32, *v34, *v35, *v39;
    v256_t v4, v6, v7, v13, v14, v15, v18, v19, v20, v23, v24, v25, v26, v27, v28, v33, v36, v37, v38,
        v40, v41, v42;
    uint64_t v8, v9, v10;
    struct s_140de9a80_0 *v30, *v31;
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 32;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 5;
    v3 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6 << 5);
    if (v2 < 41) {
        if ((uint8_t)sub_140de9a80(v3, a2) != 0) {
            v4 = *(v256_u *)v3;
            *(v256_u *)local_78 = v4;
            *(v256_u *)v3 = *(v256_u *)a2;
            *(v256_u *)a2 = v4;
        }
        if ((uint8_t)sub_140de9a80(v1, v3) == 0) {
            v5 = v3;
        } else {
            v6 = *(v256_u *)v1;
            *(v256_u *)local_78 = v6;
            *(v256_u *)v1 = *(v256_u *)v3;
            *(v256_u *)v3 = v6;
            if ((uint8_t)sub_140de9a80(v3, a2) == 0) {
                v5 = v3;
            } else {
                v7 = *(v256_u *)v3;
                *(v256_u *)local_78 = v7;
                *(v256_u *)v3 = *(v256_u *)a2;
                *(v256_u *)a2 = v7;
                v5 = v3;
            }
        }
    } else {
        local_58 = (uint64_t)v1;
        v8 = (uint64_t)(v2 + 1) >> 3;
        v9 = v8 << 5;
        v10 = v8 << 6;
        v11 = (void *)a2 + v9;
        v12 = (void *)a2 + v10;
        if ((uint8_t)sub_140de9a80(v11, a2) != 0) {
            v13 = *(v256_u *)v11;
            *(v256_u *)local_78 = v13;
            *(v256_u *)v11 = *(v256_u *)a2;
            *(v256_u *)a2 = v13;
        }
        if ((uint8_t)sub_140de9a80(v12, v11) != 0) {
            v14 = *(v256_u *)v12;
            *(v256_u *)local_78 = v14;
            *(v256_u *)v12 = *(v256_u *)v11;
            *(v256_u *)v11 = v14;
            if ((uint8_t)sub_140de9a80(v11, a2) != 0) {
                v15 = *(v256_u *)v11;
                *(v256_u *)local_78 = v15;
                *(v256_u *)v11 = *(v256_u *)a2;
                *(v256_u *)a2 = v15;
            }
        }
        local_50 = (uint64_t)v11;
        v16 = (void *)v3 + v9;
        v17 = (void *)v3 - v9;
        if ((uint8_t)sub_140de9a80(v3, v17) != 0) {
            v18 = *(v256_u *)v3;
            *(v256_u *)local_78 = v18;
            *(v256_u *)v3 = *(v256_u *)v17;
            *(v256_u *)v17 = v18;
        }
        if ((uint8_t)sub_140de9a80(v16, v3) != 0) {
            v19 = *(v256_u *)v16;
            *(v256_u *)local_78 = v19;
            *(v256_u *)v16 = *(v256_u *)v3;
            *(v256_u *)v3 = v19;
            if ((uint8_t)sub_140de9a80(v3, v17) != 0) {
                v20 = *(v256_u *)v3;
                *(v256_u *)local_78 = v20;
                *(v256_u *)v3 = *(v256_u *)v17;
                *(v256_u *)v17 = v20;
            }
        }
        v21 = v1 + (-v8 << 5);
        v22 = v1 - v10;
        if ((uint8_t)sub_140de9a80(v21, v22) != 0) {
            v23 = *(v256_u *)v21;
            *(v256_u *)local_78 = v23;
            *(v256_u *)v21 = *(v256_u *)v22;
            *(v256_u *)v22 = v23;
        }
        if ((uint8_t)sub_140de9a80(v1, v21) != 0) {
            v24 = *(v256_u *)v1;
            *(v256_u *)local_78 = v24;
            *(v256_u *)v1 = *(v256_u *)v21;
            *(v256_u *)v21 = v24;
            if ((uint8_t)sub_140de9a80(v21, v22) != 0) {
                v25 = *(v256_u *)v21;
                *(v256_u *)local_78 = v25;
                *(v256_u *)v21 = *(v256_u *)v22;
                *(v256_u *)v22 = v25;
            }
        }
        if ((uint8_t)sub_140de9a80(v3, v11) != 0) {
            v26 = *(v256_u *)v3;
            *(v256_u *)local_78 = v26;
            *(v256_u *)v3 = *(v256_u *)v11;
            *(v256_u *)v11 = v26;
        }
        if ((uint8_t)sub_140de9a80(v21, v3) == 0) {
            v5 = v3;
        } else {
            v27 = *(v256_u *)v21;
            *(v256_u *)local_78 = v27;
            *(v256_u *)v21 = *(v256_u *)v3;
            *(v256_u *)v3 = v27;
            if ((uint8_t)sub_140de9a80(v3, v11) == 0) {
                v5 = v3;
            } else {
                v28 = *(v256_u *)v3;
                *(v256_u *)local_78 = v28;
                *(v256_u *)v3 = *(v256_u *)v11;
                *(v256_u *)v11 = v28;
                v5 = v3;
            }
        }
    }
    while ((uint64_t)v5 > (uint64_t)a2) {
        v29 = (void *)v5 - 32;
        if ((uint8_t)sub_140de9a80(v29, v5) != 0) break;
        if ((uint8_t)sub_140de9a80(v5, v29) != 0) break;
        v5 = v29;
    }
    v30 = (void *)v3 + 32;
    while ((uint64_t)v30 < (uint64_t)a3) {
        if ((uint8_t)sub_140de9a80(v30, v5) != 0) break;
        if ((uint8_t)sub_140de9a80(v5, v30) != 0) break;
        v30 = (void *)v30 + 32;
    }
    v31 = v30;
    v32 = v5;
    for (;;) {
        if ((uint64_t)v30 < (uint64_t)a3) {
            if ((uint8_t)sub_140de9a80(v5, v30) == 0) {
                if ((uint8_t)sub_140de9a80(v30, v5) != 0) goto L_b41;
                if (v30 != v31) {
                    v33 = *(v256_u *)v31;
                    *(v256_u *)local_78 = v33;
                    *(v256_u *)v31 = *(v256_u *)v30;
                    *(v256_u *)v30 = v33;
                }
                v31 = (void *)v31 + 32;
            }
            v30 = (void *)v30 + 32;
            continue;
        }
    L_b41:
        if ((uint64_t)v32 > (uint64_t)a2) {
            v32 = (void *)v32 - 32;
            for (;;) {
                if ((uint8_t)sub_140de9a80(v32, v5) != 0) goto continue_b48;
                v34 = (void *)v32 + 32;
                if ((uint8_t)sub_140de9a80(v5, v32) != 0) goto L_b51;
                v35 = (void *)v5 - 32;
                if (v34 != v5) {
                    v36 = *(v256_u *)v35;
                    *(v256_u *)local_78 = v36;
                    *(v256_u *)v35 = *(v256_u *)v32;
                    *(v256_u *)v32 = v36;
                }
                v5 = v35;
            continue_b48:
                if ((uint64_t)v32 > (uint64_t)a2) {
                    v32 = (void *)v32 - 32;
                } else {
                    break;
                }
            }
        }
        v34 = v32;
    L_b51:
        if (v30 == a3 && v34 == a2) {
            a1->f0x0_64 = (uint64_t)v5;
            a1->f0x8_64 = (uint64_t)v31;
            return v5;
        }
        if (v34 == a2) {
            if (v31 != v30) {
                v37 = *(v256_u *)v5;
                *(v256_u *)v5 = *(v256_u *)v31;
                *(v256_u *)v31 = v37;
            }
            v38 = *(v256_u *)v5;
            *(v256_u *)local_78 = v38;
            *(v256_u *)v5 = *(v256_u *)v30;
            *(v256_u *)v30 = v38;
            v30 = (void *)v30 + 32;
            v5 = (void *)v5 + 32;
            v31 = (void *)v31 + 32;
            v32 = a2;
        } else {
            v32 = (void *)v34 - 32;
            if (v30 == a3) {
                v39 = (void *)v5 - 32;
                if (v34 != v5) {
                    v40 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v39;
                    *(v256_u *)v39 = v40;
                }
                v41 = *(v256_u *)v39;
                *(v256_u *)local_78 = v41;
                v31 = (void *)v31 - 32;
                *(v256_u *)v39 = *(v256_u *)v31;
                *(v256_u *)v31 = v41;
                v5 = v39;
            } else {
                v42 = *(v256_u *)v30;
                *(v256_u *)local_78 = v42;
                *(v256_u *)v30 = *(v256_u *)v32;
                *(v256_u *)v32 = v42;
                v30 = (void *)v30 + 32;
            }
        }
    }
}
