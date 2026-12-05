#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141746230.h"
#include "unsorted/14078c050.h"
#include "unsorted/140f41fc0.h"
#include "unsorted/1417465d0.h"
#include "unsorted/144d9a260.h"

void sub_141746230(struct s_141746230_0 *a1, struct s_141746230_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v12, v15, v22, v25, v26, v28, v29, v30, v32, v33, v35, v37, v40,
        v47, v50, v51;
    void *v5, *v8, *v10, *v13, *v16, *v18, *v20, *v21, *v27, *v31, *v34, *v38, *v41, *v43, *v45, *v46,
        *v52;
    uint64_t v11, v14, v17, v19, v23, v24, v36, v39, v42, v44, v48, v49;
    uint64_t local_48;

    v1 = a2->f0x1c_32;
    if ((a2->f0xc_32 | v1) == 0) {
        return;
    }
    if (a1->f0x54_32 < 5) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v2 = a1->f0x114_32;
    v3 = a1->f0x104_32;
    a1->f0xf8_8 = a1->f0xf8_8 | a2->f0x0_8;
    if (v1 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)a2->f0x20_64;
        v6 = v2 + v1;
        if (v6 <= a1->f0x110_32) {
            v7 = v2;
            v8 = (void *)a1->f0x118_64;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v9 = a1->f0x114_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x118_64;
                local_48 = (uint64_t)v8;
                memcpy(v8, v10, (uint64_t)v9 << 2);
            }
            v11 = a1->f0x118_64;
            if (v11 != 0) {
                local_48 = (uint64_t)v8;
                sub_144d9c130(v11);
            }
            a1->f0x118_64 = (uint64_t)v8;
            a1->f0x110_32 = v6;
            v7 = a1->f0x114_32;
        }
        memcpy(v8 + ((uint64_t)v7 << 2), v5, (uint64_t)v1 << 2);
        v12 = v1 + a1->f0x114_32;
        a1->f0x114_32 = v12;
        v4 = v12;
    }
    if (v2 != 0) {
        v13 = (void *)a1->f0x118_64;
        v14 = v4;
        sub_1417465d0(v13, v13 + (v14 << 2), v14);
        v15 = a1->f0x114_32;
        if (v15 != 0) {
            v16 = (void *)a1->f0x118_64;
            v17 = (uint64_t)v15 << 2;
            v18 = v16 + v17;
            v19 = 4;
            while (v17 != v19) {
                v20 = v16 + v19;
                v21 = v20 - 4;
                v22 = *(uint32_u *)v21;
                v19 = v19 + 4;
                if (v22 == *(uint32_u *)v20) {
                    v23 = (uint64_t)v20 + 4;
                    v24 = (uint64_t)v18;
                    v25 = v22;
                    while (v23 != v24) {
                        v26 = *(uint32_u *)(v16 + v19);
                        if (v25 != v26) {
                            v21 = v21 + 4;
                            *(uint32_u *)v21 = v26;
                        }
                        v24 = v19 + 4;
                        v23 = v17;
                        v25 = v26;
                        v19 = v24;
                    }
                    v27 = v21 + 4;
                    if (v27 == v18) break;
                    memmove(v27, v18, ((uint64_t)a1->f0x114_32 << 2) + a1->f0x118_64 - (uint64_t)v18);
                    a1->f0x114_32 = a1->f0x114_32 - (uint32_t)(((uint64_t)v18 - (uint64_t)v27) >> 2);
                    break;
                }
            }
        }
    }
    v28 = a2->f0xc_32;
    v29 = a1->f0x104_32;
    if (v28 == 0) {
        v30 = v29;
    } else {
        v31 = (void *)a2->f0x10_64;
        v32 = v29 + v28;
        if (v32 <= a1->f0x100_32) {
            v33 = v29;
            v34 = (void *)a1->f0x108_64;
        } else {
            v34 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
            v35 = a1->f0x104_32;
            if (v35 != 0) {
                memcpy(v34, a1->f0x108_64, (uint64_t)v35 << 2);
            }
            v36 = a1->f0x108_64;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            a1->f0x108_64 = (uint64_t)v34;
            a1->f0x100_32 = v32;
            v33 = a1->f0x104_32;
        }
        memcpy(v34 + ((uint64_t)v33 << 2), v31, (uint64_t)v28 << 2);
        v37 = a1->f0x104_32 + v28;
        a1->f0x104_32 = v37;
        v30 = v37;
    }
    if (v3 == 0) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v38 = (void *)a1->f0x108_64;
    v39 = v30;
    sub_1417465d0(v38, v38 + (v39 << 2), v39);
    v40 = a1->f0x104_32;
    if (v40 == 0) {
        sub_140f42690(a1);
        sub_140f422b0(a1); return;
    }
    v41 = (void *)a1->f0x108_64;
    v42 = (uint64_t)v40 << 2;
    v43 = v41 + v42;
    v44 = 4;
    do {
        if (v42 == v44) {
            sub_140f42690(a1);
            sub_140f422b0(a1); return;
        }
        v45 = v41 + v44;
        v46 = v45 - 4;
        v47 = *(uint32_u *)v46;
        v44 = v44 + 4;
    } while (v47 != *(uint32_u *)v45);
    v48 = (uint64_t)v45 + 4;
    v49 = (uint64_t)v43;
    v50 = v47;
    while (v48 != v49) {
        v51 = *(uint32_u *)(v41 + v44);
        if (v50 != v51) {
            v46 = v46 + 4;
            *(uint32_u *)v46 = v51;
        }
        v49 = v44 + 4;
        v48 = v42;
        v50 = v51;
        v44 = v49;
    }
    v52 = v46 + 4;
    if (v52 != v43) {
        memmove(v52, v43, ((uint64_t)a1->f0x104_32 << 2) + a1->f0x108_64 - (uint64_t)v43);
        a1->f0x104_32 = a1->f0x104_32 - (uint32_t)(((uint64_t)v43 - (uint64_t)v52) >> 2);
    }
    sub_140f42690(a1);
    sub_140f422b0(a1); return;
}
