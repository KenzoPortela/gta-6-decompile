#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ccef90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140076200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e9fd0.h"
#include "unsorted/14010a570.h"
#include "unsorted/1402252c0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1403113e0.h"
#include "unsorted/140472e80.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/1417184c0.h"
#include "unsorted/14171f2a0.h"
#include "unsorted/141d50620.h"
#include "unsorted/144cc5610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fe4920.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451e8a50.h"
#include "unsorted/145281cc0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/145647140.h"
#include "unsorted/1457b8c40.h"

struct s_144ccef90_0 *sub_144ccef90(struct s_144ccef90_0 *a1, uint8_t a2)
{
    a1->f0x40_64 = 0;
    a1->f0x48_8 = a2;
    if (a2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    } else {
        sub_144ccefd0(a1);
    }
    return a1;
}

void sub_144ccefd0(struct s_144ccefd0_0 *a1)
{
    uint8_t v1;
    struct s_144ccefd0_32 *v2;
    struct s_144ccefd0_33 *v3, *v10;
    struct s_144ccefd0_34 *v4, *v11;
    struct s_144ccefd0_35 *v5, *v12;
    struct s_144ccefd0_36 *v6, *v13;
    struct s_144ccefd0_37 *v7, *v14;
    struct s_144ccefd0_38 *v8, *v15;
    struct s_144ccefd0_39 *v9;
    struct s_144ccefd0_40 *v16;

    v1 = *(uint8_t *)&g_14abc3b78;
    v2 = (struct s_144ccefd0_32 *)sub_144f97130(40);
    if ((v1 & 1) == 0) {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x10ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v3 = (struct s_144ccefd0_33 *)sub_144f97130(40);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
            v3->f0x18_64 = 0x10ffffffff;
            v3->f0x20_32 = 0;
            v3->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v3;
        v4 = (struct s_144ccefd0_34 *)sub_144f97130(40);
        if (v4 != NULL) {
            v4->f0x10_64 = 0;
            *(uint128_u *)v4 = 0;
            v4->f0x18_64 = 0x10ffffffff;
            v4->f0x20_32 = 0;
            v4->f0x24_8 = 0;
        }
        a1->f0x10_64 = (uint64_t)v4;
        v5 = (struct s_144ccefd0_35 *)sub_144f97130(40);
        if (v5 != NULL) {
            v5->f0x10_64 = 0;
            *(uint128_u *)v5 = 0;
            v5->f0x18_64 = 0x10ffffffff;
            v5->f0x20_32 = 0;
            v5->f0x24_8 = 0;
        }
        a1->f0x18_64 = (uint64_t)v5;
        v6 = (struct s_144ccefd0_36 *)sub_144f97130(40);
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
            *(uint128_u *)v6 = 0;
            v6->f0x18_64 = 0x10ffffffff;
            v6->f0x20_32 = 0;
            v6->f0x24_8 = 0;
        }
        a1->f0x20_64 = (uint64_t)v6;
        v7 = (struct s_144ccefd0_37 *)sub_144f97130(40);
        if (v7 != NULL) {
            v7->f0x10_64 = 0;
            *(uint128_u *)v7 = 0;
            v7->f0x18_64 = 0x10ffffffff;
            v7->f0x20_32 = 0;
            v7->f0x24_8 = 0;
        }
        a1->f0x28_64 = (uint64_t)v7;
        v8 = (struct s_144ccefd0_38 *)sub_144f97130(40);
        if (v8 != NULL) {
            v8->f0x10_64 = 0;
            *(uint128_u *)v8 = 0;
            v8->f0x18_64 = 0x10ffffffff;
            v8->f0x20_32 = 0;
            v8->f0x24_8 = 0;
        }
        a1->f0x30_64 = (uint64_t)v8;
        v9 = (struct s_144ccefd0_39 *)sub_144f97130(40);
        if (v9 == NULL) goto L_b37;
        v9->f0x10_64 = 0;
        *(uint128_u *)v9 = 0;
        v9->f0x18_64 = 0x10ffffffff;
    } else {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x10ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x0_64 = (uint64_t)v2;
        v10 = (struct s_144ccefd0_33 *)sub_144f97130(40);
        if (v10 != NULL) {
            v10->f0x10_64 = 0;
            *(uint128_u *)v10 = 0;
            v10->f0x18_64 = 0x10ffffffff;
            v10->f0x20_32 = 0;
            v10->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v10;
        v11 = (struct s_144ccefd0_34 *)sub_144f97130(40);
        if (v11 != NULL) {
            v11->f0x10_64 = 0;
            *(uint128_u *)v11 = 0;
            v11->f0x18_64 = 0x10ffffffff;
            v11->f0x20_32 = 0;
            v11->f0x24_8 = 0;
        }
        a1->f0x10_64 = (uint64_t)v11;
        v12 = (struct s_144ccefd0_35 *)sub_144f97130(40);
        if (v12 != NULL) {
            v12->f0x10_64 = 0;
            *(uint128_u *)v12 = 0;
            v12->f0x18_64 = 0x10ffffffff;
            v12->f0x20_32 = 0;
            v12->f0x24_8 = 0;
        }
        a1->f0x18_64 = (uint64_t)v12;
        v13 = (struct s_144ccefd0_36 *)sub_144f97130(40);
        if (v13 != NULL) {
            v13->f0x10_64 = 0;
            *(uint128_u *)v13 = 0;
            v13->f0x18_64 = 0x10ffffffff;
            v13->f0x20_32 = 0;
            v13->f0x24_8 = 0;
        }
        a1->f0x20_64 = (uint64_t)v13;
        v14 = (struct s_144ccefd0_37 *)sub_144f97130(40);
        if (v14 != NULL) {
            v14->f0x10_64 = 0;
            *(uint128_u *)v14 = 0;
            v14->f0x18_64 = 0x10ffffffff;
            v14->f0x20_32 = 0;
            v14->f0x24_8 = 0;
        }
        a1->f0x28_64 = (uint64_t)v14;
        v15 = (struct s_144ccefd0_38 *)sub_144f97130(40);
        if (v15 != NULL) {
            v15->f0x10_64 = 0;
            *(uint128_u *)v15 = 0;
            v15->f0x18_64 = 0x10ffffffff;
            v15->f0x20_32 = 0;
            v15->f0x24_8 = 0;
        }
        a1->f0x30_64 = (uint64_t)v15;
        v9 = (struct s_144ccefd0_39 *)sub_144f97130(40);
        if (v9 == NULL) goto L_b37;
        v9->f0x10_64 = 0;
        *(uint128_u *)v9 = 0;
        v9->f0x18_64 = 0x10ffffffff;
    }
    v9->f0x20_32 = 0;
    v9->f0x24_8 = 0;
L_b37:
    a1->f0x38_64 = (uint64_t)v9;
    v16 = (struct s_144ccefd0_40 *)sub_144f97130(40);
    if (v16 != NULL) {
        v16->f0x10_64 = 0;
        *(uint128_u *)v16 = 0;
        v16->f0x18_64 = 0x8ffffffff;
        v16->f0x20_32 = 0;
        v16->f0x24_8 = 0;
    }
    a1->f0x40_64 = (uint64_t)v16;
    return;
}

void sub_144ccf3b0(struct s_144ccf3b0_0 *a1)
{
    if (a1->f0x48_8 != 1) {
        return;
    }
    sub_144ccf3e0(a1);
    sub_144ccf7a0(((struct s_144ccf7a0_0 *)(a1))); return;
}

void sub_144ccf3e0(struct s_144ccf3e0_0 *a1)
{
    struct s_144ccf3e0_32 *v1;
    void *v2, *v7, *v12, *v17, *v22, *v27, *v32, *v37, *v42;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v25, v28, v29, v30, v33,
        v34, v35, v38, v39, v40, v43, v44, v45;
    struct s_144ccf3e0_33 *v6;
    struct s_144ccf3e0_34 *v11;
    struct s_144ccf3e0_35 *v16;
    struct s_144ccf3e0_36 *v21;
    struct s_144ccf3e0_37 *v26;
    struct s_144ccf3e0_38 *v31;
    struct s_144ccf3e0_39 *v36;
    struct s_144ccf3e0_40 *v41;

    v1 = (struct s_144ccf3e0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = v1->f0x0_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < v1->f0x1c_16);
            }
        }
    }
    v6 = (struct s_144ccf3e0_33 *)a1->f0x8_64;
    if (v6 != NULL) {
        sub_144e71130(v6->f0x18_32);
        v6->f0x1e_16 = 0;
        v6->f0x20_32 = 0;
        v7 = (void *)v6->f0x0_64;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)v6->f0x1c_16 << 6);
            if (v6->f0x1c_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = v6->f0x0_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < v6->f0x1c_16);
            }
        }
    }
    v11 = (struct s_144ccf3e0_34 *)a1->f0x10_64;
    if (v11 != NULL) {
        sub_144e71130(v11->f0x18_32);
        v11->f0x1e_16 = 0;
        v11->f0x20_32 = 0;
        v12 = (void *)v11->f0x0_64;
        if (v12 != NULL) {
            memset(v12, 0, (uint32_t)v11->f0x1c_16 << 6);
            if (v11->f0x1c_16 != 0) {
                v13 = 0;
                v14 = 42;
                do {
                    v13 = v13 + 1;
                    v15 = v11->f0x0_64 + v14;
                    *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v15 = 0;
                    *(uint16_u *)(v15 - 2) = 0xffff;
                    v14 = v14 + 64;
                } while (v13 < v11->f0x1c_16);
            }
        }
    }
    v16 = (struct s_144ccf3e0_35 *)a1->f0x18_64;
    if (v16 != NULL) {
        sub_144e71130(v16->f0x18_32);
        v16->f0x1e_16 = 0;
        v16->f0x20_32 = 0;
        v17 = (void *)v16->f0x0_64;
        if (v17 != NULL) {
            memset(v17, 0, (uint32_t)v16->f0x1c_16 << 6);
            if (v16->f0x1c_16 != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = v16->f0x0_64 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < v16->f0x1c_16);
            }
        }
    }
    v21 = (struct s_144ccf3e0_36 *)a1->f0x20_64;
    if (v21 != NULL) {
        sub_144e71130(v21->f0x18_32);
        v21->f0x1e_16 = 0;
        v21->f0x20_32 = 0;
        v22 = (void *)v21->f0x0_64;
        if (v22 != NULL) {
            memset(v22, 0, (uint32_t)v21->f0x1c_16 << 6);
            if (v21->f0x1c_16 != 0) {
                v23 = 0;
                v24 = 42;
                do {
                    v23 = v23 + 1;
                    v25 = v21->f0x0_64 + v24;
                    *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v25 = 0;
                    *(uint16_u *)(v25 - 2) = 0xffff;
                    v24 = v24 + 64;
                } while (v23 < v21->f0x1c_16);
            }
        }
    }
    v26 = (struct s_144ccf3e0_37 *)a1->f0x28_64;
    if (v26 != NULL) {
        sub_144e71130(v26->f0x18_32);
        v26->f0x1e_16 = 0;
        v26->f0x20_32 = 0;
        v27 = (void *)v26->f0x0_64;
        if (v27 != NULL) {
            memset(v27, 0, (uint32_t)v26->f0x1c_16 << 6);
            if (v26->f0x1c_16 != 0) {
                v28 = 0;
                v29 = 42;
                do {
                    v28 = v28 + 1;
                    v30 = v26->f0x0_64 + v29;
                    *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v30 = 0;
                    *(uint16_u *)(v30 - 2) = 0xffff;
                    v29 = v29 + 64;
                } while (v28 < v26->f0x1c_16);
            }
        }
    }
    v31 = (struct s_144ccf3e0_38 *)a1->f0x30_64;
    if (v31 != NULL) {
        sub_144e71130(v31->f0x18_32);
        v31->f0x1e_16 = 0;
        v31->f0x20_32 = 0;
        v32 = (void *)v31->f0x0_64;
        if (v32 != NULL) {
            memset(v32, 0, (uint32_t)v31->f0x1c_16 << 6);
            if (v31->f0x1c_16 != 0) {
                v33 = 0;
                v34 = 42;
                do {
                    v33 = v33 + 1;
                    v35 = v31->f0x0_64 + v34;
                    *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v35 = 0;
                    *(uint16_u *)(v35 - 2) = 0xffff;
                    v34 = v34 + 64;
                } while (v33 < v31->f0x1c_16);
            }
        }
    }
    v36 = (struct s_144ccf3e0_39 *)a1->f0x38_64;
    if (v36 != NULL) {
        sub_144e71130(v36->f0x18_32);
        v36->f0x1e_16 = 0;
        v36->f0x20_32 = 0;
        v37 = (void *)v36->f0x0_64;
        if (v37 != NULL) {
            memset(v37, 0, (uint32_t)v36->f0x1c_16 << 6);
            if (v36->f0x1c_16 != 0) {
                v38 = 0;
                v39 = 42;
                do {
                    v38 = v38 + 1;
                    v40 = v36->f0x0_64 + v39;
                    *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v40 = 0;
                    *(uint16_u *)(v40 - 2) = 0xffff;
                    v39 = v39 + 64;
                } while (v38 < v36->f0x1c_16);
            }
        }
    }
    v41 = (struct s_144ccf3e0_40 *)a1->f0x40_64;
    if (v41 == NULL) {
        return;
    }
    sub_144e71130(v41->f0x18_32);
    v41->f0x1e_16 = 0;
    v41->f0x20_32 = 0;
    v42 = (void *)v41->f0x0_64;
    if (v42 != NULL) {
        memset(v42, 0, (uint32_t)v41->f0x1c_16 << 6);
        if (v41->f0x1c_16 != 0) {
            v43 = 0;
            v44 = 42;
            do {
                v43 = v43 + 1;
                v45 = v41->f0x0_64 + v44;
                *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                *(uint8_t *)v45 = 0;
                *(uint16_u *)(v45 - 2) = 0xffff;
                v44 = v44 + 64;
            } while (v43 < v41->f0x1c_16);
        }
    }
    return;
}

void sub_144ccf7a0(struct s_144ccf7a0_0 *a1)
{
    struct s_144e510e0_0 *v1;
    struct s_144e510e0_0 *v2;
    struct s_144e510e0_0 *v3;
    struct s_144e510e0_0 *v4;
    struct s_144e510e0_0 *v5;
    struct s_144e510e0_0 *v6;
    struct s_144e510e0_0 *v7;
    struct s_144e510e0_0 *v8;
    struct s_144e510e0_0 *v9;

    v1 = (struct s_144e510e0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144e510e0(v2);
        sub_144d9c130(((uint64_t)(v2)));
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_144e510e0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_144e510e0(v3);
        sub_144d9c130(((uint64_t)(v3)));
        a1->f0x10_64 = 0;
    }
    v4 = (struct s_144e510e0_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_144e510e0(v4);
        sub_144d9c130(((uint64_t)(v4)));
        a1->f0x18_64 = 0;
    }
    v5 = (struct s_144e510e0_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_144e510e0(v5);
        sub_144d9c130(((uint64_t)(v5)));
        a1->f0x20_64 = 0;
    }
    v6 = (struct s_144e510e0_0 *)a1->f0x28_64;
    if (v6 != NULL) {
        sub_144e510e0(v6);
        sub_144d9c130(((uint64_t)(v6)));
        a1->f0x28_64 = 0;
    }
    v7 = (struct s_144e510e0_0 *)a1->f0x30_64;
    if (v7 != NULL) {
        sub_144e510e0(v7);
        sub_144d9c130(((uint64_t)(v7)));
        a1->f0x30_64 = 0;
    }
    v8 = (struct s_144e510e0_0 *)a1->f0x38_64;
    if (v8 != NULL) {
        sub_144e510e0(v8);
        sub_144d9c130(((uint64_t)(v8)));
        a1->f0x38_64 = 0;
    }
    v9 = (struct s_144e510e0_0 *)a1->f0x40_64;
    if (v9 != NULL) {
        sub_144e510e0(v9);
        sub_144d9c130(((uint64_t)(v9)));
        a1->f0x40_64 = 0;
    }
    return;
}

int32_t class_1467232b0__vf5(void)
{
    return 880;
}

int8_t class_1467232b0::vf10(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t v2;

    if ((uint16_t)(a3 - 1) < 2) {
        v1 = this->f0x360_32 >> 2;
        v2 = ((uint8_t)(((uint32_t)1 << (((uint8_t)a3 - 1) & 0x1f)) & v1) & 3) != 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void class_1467232b0::vf20()
{
    this->f0x361_8 = this->f0x361_8 | 4;
    return;
}

void sub_144ccf960(struct class_1467232b0 *a1, struct s_144ccf960_1 *a2)
{
    struct s_144ccf960_32 *v1;
    struct s_144ccf960_33 *v2;
    void *v3, *v5;
    float v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20;
    uint64_t v15, v19;
    uint8_t local_b8[64];

    v1 = (struct s_144ccf960_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ccf960_33 *)v1->f0xd0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 != NULL) {
        sub_144cd4a10(a1, v3);
        v4 = a1->f0xb4_f32 * a1->f0xc0_f32;
        if (as_f32(as_u32(v4) & 0x7fffffff) > 1e-6f) {
            v5 = (void *)a2->f0x10_64;
            v6 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v7 = *(uint128_t *)(((char *)(v5)) + 16);
            v8 = *(uint128_t *)v5;
            v9 = *(uint128_t *)(((char *)(v5)) + 32);
            v10 = (uint32_t)v6;
            v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v12 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
            sub_145281cc0(a2, 0, local_b8);
            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_b8[48])));
            sub_14171ba00(a2, 0, ((struct s_140118050_0 *)(local_b8)));
        }
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        v15 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 0)));
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(v15 + 240) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v14);
        *(uint128_t *)(v15 + 320) = v13;
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        v19 = ((uint64_t)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 1)));
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(v19 + 240) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v18);
        *(uint128_t *)(v19 + 320) = v17;
    }
    return;
}

void sub_144ccfb50(struct class_1467232b0 *a1, struct s_144cd0230_1 *a2, void *a3, struct s_144cd0230_2 *a4, uint64_t a5)
{
    struct s_144cd0230_3 *v1;
    uint128_t v2;
    uint64_t v3, v5, v6;
    struct s_144ccfb50_33 *v4, *v9;
    v256_t v7, v8;
    struct s_144cd0d20_3 *v10;
    uint8_t local_2448[56];
    uint8_t local_2410[37];
    uint8_t local_23e8[72];
    uint8_t local_2398[37];
    uint8_t local_2370[37];
    uint8_t local_2348[37];
    uint8_t local_2320[37];
    uint8_t local_22f8[37];
    uint8_t local_22d0[37];
    uint8_t local_22a8[37];
    uint8_t local_2280[37];
    uint8_t local_2258[496];
    uint8_t local_2058[1024];
    uint8_t local_1c58[1024];
    uint8_t local_1858[1024];
    uint8_t local_1458[1024];
    uint8_t local_1058[1024];
    uint8_t local_c58[1024];
    uint8_t local_858[1024];
    uint8_t local_458[1024];

    __chkstk();
    v1 = (struct s_144cd0230_3 *)a5;
    v2 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144cd0230(a1, a2, a4, v1);
    v3 = sub_144cd0600(*(uint32_u *)(a1->f0x40_64 + 1608), ((struct class_1462e6510 *)(a1->f0x50_64)));
    v4 = (struct s_144ccfb50_33 *)a1->f0x60_64;
    if ((uint8_t)v3 == 0) {
        if (v4 != NULL && *(uint32_u *)(v4->f0x0_64 + 32) != 0) {
            sub_144ccf3e0(v4);
        }
        sub_144ccef90(((struct class_1467232b0 *)(local_23e8)), 0);
        v5 = 40;
        do {
            v6 = (uint64_t)local_2448 + v5;
            *(v256_u *)(v6 + 984) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 968) = v256(0, 0, 0, 0);
            *(uint64_u *)(v6 + 1000) = 0xffffffff00000000;
            *(uint16_u *)(v6 + 1008) = 0xffff;
            v5 = v5 + 64;
        } while (v5 != 8232);
        *(ptr_u *)local_2398 = local_2058;
        *(uint128_u *)&local_2398[8] = 0;
        *(uint64_u *)&local_2398[24] = 0x10ffffffff;
        *(ptr_u *)local_23e8 = local_2398;
        *(uint32_u *)&local_2398[32] = 0;
        *(uint8_t *)&local_2398[36] = 0;
        *(ptr_u *)local_2370 = local_1c58;
        *(uint128_t *)&local_2370[8] = 0;
        *(uint64_u *)&local_2370[24] = 0x10ffffffff;
        *(uint32_u *)&local_2370[32] = 0;
        *(uint8_t *)&local_2370[36] = 0;
        *(ptr_u *)local_2348 = local_1858;
        *(uint128_u *)&local_2348[8] = 0;
        *(uint64_u *)&local_2348[24] = 0x10ffffffff;
        *(uint32_u *)&local_2348[32] = 0;
        *(uint8_t *)&local_2348[36] = 0;
        *(ptr_u *)local_2410 = local_2258;
        *(uint128_u *)&local_2410[8] = 0;
        v7 = zext256_64((uint64_t)local_2398);
        v8 = v_add64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), *(v256_u *)&g_146185720);
        *(ptr_u *)local_2320 = local_1458;
        *(uint128_t *)&local_2320[8] = 0;
        *(uint64_u *)&local_2320[24] = 0x10ffffffff;
        *(uint32_u *)&local_2320[32] = 0;
        *(uint8_t *)&local_2320[36] = 0;
        *(ptr_u *)local_22f8 = local_1058;
        *(uint128_u *)&local_22f8[8] = 0;
        *(uint64_u *)&local_22f8[24] = 0x10ffffffff;
        *(uint32_u *)&local_22f8[32] = 0;
        *(uint8_t *)&local_22f8[36] = 0;
        *(ptr_u *)local_22d0 = local_c58;
        *(uint128_t *)&local_22d0[8] = 0;
        *(uint64_u *)&local_22d0[24] = 0x10ffffffff;
        *(uint32_u *)&local_22d0[32] = 0;
        *(uint8_t *)&local_22d0[36] = 0;
        *(ptr_u *)local_22a8 = local_858;
        *(uint128_u *)&local_22a8[8] = 0;
        *(uint64_u *)&local_22a8[24] = 0x10ffffffff;
        *(uint32_u *)&local_22a8[32] = 0;
        *(uint8_t *)&local_22a8[36] = 0;
        *(ptr_u *)local_2280 = local_458;
        *(uint128_t *)&local_2280[8] = 0;
        *(uint64_u *)&local_2280[24] = 0x10ffffffff;
        *(uint32_u *)&local_2280[32] = 0;
        *(uint8_t *)&local_2280[36] = 0;
        *(v256_u *)&local_23e8[8] = v8;
        *(ptr_u *)&local_23e8[40] = local_22d0;
        *(ptr_u *)&local_23e8[48] = local_22a8;
        *(ptr_u *)&local_23e8[56] = local_2280;
        *(v256_u *)&local_2258[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_2258 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[32] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[40] = 0xffff;
        *(v256_u *)&local_2258[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[96] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[104] = 0xffff;
        *(v256_u *)&local_2258[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[160] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[168] = 0xffff;
        *(v256_u *)&local_2258[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[224] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[232] = 0xffff;
        *(v256_u *)&local_2258[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[288] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[296] = 0xffff;
        *(v256_u *)&local_2258[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[352] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[360] = 0xffff;
        *(v256_u *)&local_2258[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[416] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[424] = 0xffff;
        *(v256_u *)&local_2258[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2258[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2258[480] = 0xffffffff00000000;
        *(uint16_u *)&local_2258[488] = 0xffff;
        *(uint64_u *)&local_2410[24] = 0x8ffffffff;
        *(uint32_u *)&local_2410[32] = 0;
        *(uint8_t *)&local_2410[36] = 0;
        v9 = (struct s_144ccfb50_33 *)a1->f0x60_64;
        if (v9 != NULL && v9->f0x40_64 != 0) {
            *(ptr_u *)&local_23e8[64] = local_2410;
        }
        v10 = (struct s_144cd0d20_3 *)a5;
        sub_144cd2f30(a1, ((uint64_t)(a3)), a4, v10, ((uint64_t)(local_23e8)));
        sub_144cd0d20(a1, ((uint64_t)(a3)), a4, v10, ((uint64_t)(local_23e8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2410)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2280)));
        sub_144e510e0(((struct class_1463708a0 *)(local_22a8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_22d0)));
        sub_144e510e0(((struct class_1463708a0 *)(local_22f8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2320)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2348)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2370)));
        sub_144e510e0(((struct class_1463708a0 *)(local_2398)));
        sub_144ccf3b0(((struct class_1467232b0 *)(local_23e8)));
    } else {
        if (v4 == NULL) {
            v4 = (struct s_144ccfb50_33 *)sub_144f97130(80);
            if (v4 != NULL) {
                sub_144ccef90(v4, 1);
            }
            a1->f0x60_64 = (uint64_t)v4;
        }
        if (as_f32((uint32_t)v2) > 0.0f) {
            sub_144cd06c0(a1, ((uint64_t)(a3)), v1, v4);
            v4 = (struct s_144ccfb50_33 *)a1->f0x60_64;
        }
        sub_144cd0d20(a1, ((uint64_t)(a3)), a4, v1, ((uint64_t)(v4)));
        sub_144cd2160(a1, ((uint64_t)(a3)), a4, v1, a1->f0x60_64, a1->f0x350_32);
    }
    return;
}

uint128_t sub_144cd0010(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    void *v12, *v17;

    v1 = *(uint32_u *)a3;
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = v_fround_rdn32x4(v2);
    v4 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_fmul32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v3) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v4), v6, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v6, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)a2);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a4)));
    v12 = ((char *)(a1)) + 112;
    v13 = *(uint128_t *)v12;
    v14 = v_shuffle32x4(v_fadd32x4(v11, v13), v13, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v10, v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v17 = ((char *)(a1)) + 160;
    v18 = *(uint128_t *)v17;
    v19 = v_shuffle32x4(v_fadd32x4(v11, v18), v18, 0, 1, 2, 7);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v10));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    *(uint128_t *)v17 = v22;
    return v22;
}

int8_t sub_144cd01b0(struct s_144cd01b0_0 *a1, uint8_t a2, struct s_144cd01b0_2 *a3, uint64_t a4)
{
    struct s_144cd01b0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((a2 & 0x10) == 0) {
        return 0;
    }
    v1 = (struct s_144cd01b0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0xb79_8 & 8) == 0) {
        v2 = ((uint64_t)(sub_1451e8a50(v1->f0x8_64, 0)));
    } else {
        v2 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
        if (v2 == 0) {
            v2 = ((uint64_t)(sub_1451e8a50(v1->f0x8_64, 0)));
        }
    }
    if (a3 != NULL && (a4 >> 48) & 1 && v2 != (uint64_t)a3) {
        v3 = ((uint32_t)1 << (a3->f0x30_8 & 0x1f)) & 0x1c;
        if (v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144cd0230(struct class_1467232b0 *a1, struct s_144cd0230_1 *a2, struct s_144cd0230_2 *a3, struct s_144cd0230_3 *a4)
{
    struct s_1453d8fb0_0 *v1, *v10;
    struct s_144cd0230_32 *v2;
    struct s_144cd0230_33 *v3;
    struct s_144cd0230_34 *v4;
    uint128_t v5, v9, v15, v19;
    void *v6, *v14, *v16;
    struct s_144cd0230_35 *v7, *v17;
    float v8, v18;
    struct s_144cd0230_37 *v11;
    struct s_144cd0230_38 *v12;
    struct s_144cd0230_39 *v13;
    uint8_t local_a8[48];

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_144cd0230_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_144cd0230_33 *)sub_1453d8fb0(v1, 6);
    v4 = (struct s_144cd0230_34 *)sub_1453d8fb0(v1, 4);
    sub_14171a0b0(a2, v2->f0x1c_32, a3);
    sub_14171a0b0(a2, v2->f0x20_32, ((char *)((void *)a3)) + 48);
    sub_14171a0b0(a2, v2->f0x24_32, ((char *)((void *)a3)) + 96);
    sub_14171a0b0(a2, v3->f0x18_32, ((char *)((void *)a3)) + 144);
    sub_14545b7b0(a2, v3->f0x18_32, ((char *)((void *)a3)) + 192);
    sub_141719fe0(a2, local_a8, v4->f0x18_32);
    *(uint128_t *)(((char *)((void *)a3)) + 256) = *(uint128_t *)local_a8;
    sub_144db6f00(a2, local_a8, v2->f0x24_32);
    *(uint128_t *)(((char *)((void *)a3)) + 272) = *(uint128_t *)local_a8;
    sub_144db6f00(a2, local_a8, v3->f0x18_32);
    *(uint128_t *)(((char *)((void *)a3)) + 288) = *(uint128_t *)local_a8;
    sub_14171a410(a1, 0, ((void *)(a2->f0x10_64)), a3, a4->f0x9b_8);
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    a3->f0x130_f32 = a3->f0x78_f32 - a4->f0x58_f32;
    a3->f0x134_f32 = a3->f0xa8_f32 - a4->f0x58_f32;
    v6 = ((char *)((void *)a3)) + 320;
    *(uint128_t *)v6 = v5;
    v7 = (struct s_144cd0230_35 *)a1->f0x50_64;
    v8 = v7->f0x78_f32;
    v9 = (uint128_t)as_u32(v8 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32) + 40));
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)v6 = v_shuffle32x4(v5, *(uint128_u *)&local_a8[32], 0, 1, 6, 3);
    *(uint64_u *)(((char *)((void *)a3)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 344) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 360) = 0x3f800000;
    a1->f0x320_64 = 0;
    a1->f0x328_64 = 0xffffffff00000000;
    a3->f0x170_32 = 0;
    a3->f0x173_32 = 0;
    v10 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v11 = (struct s_144cd0230_37 *)sub_1453d8fb0(v10, 1);
    v12 = (struct s_144cd0230_38 *)sub_1453d8fb0(v10, 7);
    v13 = (struct s_144cd0230_39 *)sub_1453d8fb0(v10, 5);
    v14 = ((char *)((void *)a3)) + 384;
    sub_14171a0b0(a2, v11->f0x1c_32, v14);
    sub_14171a0b0(a2, v11->f0x20_32, ((char *)((void *)a3)) + 432);
    sub_14171a0b0(a2, v11->f0x24_32, ((char *)((void *)a3)) + 480);
    sub_14171a0b0(a2, v12->f0x18_32, ((char *)((void *)a3)) + 528);
    sub_14545b7b0(a2, v12->f0x18_32, ((char *)((void *)a3)) + 576);
    sub_141719fe0(a2, local_a8, v13->f0x18_32);
    *(uint128_t *)(((char *)((void *)a3)) + 640) = *(uint128_t *)local_a8;
    sub_144db6f00(a2, local_a8, v11->f0x24_32);
    *(uint128_t *)(((char *)((void *)a3)) + 656) = *(uint128_t *)local_a8;
    sub_144db6f00(a2, local_a8, v12->f0x18_32);
    *(uint128_t *)(((char *)((void *)a3)) + 672) = *(uint128_t *)local_a8;
    sub_14171a410(a1, 1, ((void *)(a2->f0x10_64)), v14, a4->f0x9b_8);
    v15 = *(uint128_t *)(((char *)((void *)a3)) + 496);
    a3->f0x2b0_f32 = a3->f0x1f8_f32 - a4->f0x58_f32;
    a3->f0x2b4_f32 = a3->f0x228_f32 - a4->f0x58_f32;
    v16 = ((char *)((void *)a3)) + 704;
    *(uint128_t *)v16 = v15;
    v17 = (struct s_144cd0230_35 *)a1->f0x50_64;
    v18 = v17->f0x78_f32;
    v19 = (uint128_t)as_u32(v18 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v17->f0x20_64)), v17->f0x9c_32) + 40));
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)v16 = v_shuffle32x4(v15, *(uint128_u *)&local_a8[16], 0, 1, 6, 3);
    *(uint64_u *)(((char *)((void *)a3)) + 720) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 728) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 736) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 744) = 0x3f800000;
    a1->f0x330_64 = 0;
    a1->f0x338_64 = 0xffffffff00000000;
    a3->f0x2f0_32 = 0;
    a3->f0x2f3_32 = 0;
    return 0;
}

int32_t sub_144cd0600(uint32_t a1, struct s_144cd0600_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144cd0600_32 *v3;
    struct s_144cd0600_33 *v4;
    struct s_144cd0600_34 *v5;
    uint8_t v6;
    uint128_t v7, v8, v9;
    uint128_t local_28;

    v1 = sub_140311760(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 1) {
        return v2;
    }
    v3 = (struct s_144cd0600_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if ((v3->f0xb79_8 & 8) != 0) {
        v4 = (struct s_144cd0600_33 *)sub_1450021b0(v3->f0x688_64);
        if (v4 != NULL) goto L_b5;
    }
    v4 = (struct s_144cd0600_33 *)sub_1451e8a50(v3->f0x8_64, 0);
    if (v4 == NULL) {
        return v2;
    }
L_b5:
    v5 = (struct s_144cd0600_34 *)sub_144dd1230(v4->f0x9c_32);
    if (v5 == NULL || (v6 = v5->f0x10_8, (((v6 >> 1) | v6) & 1) == 0)) {
        sub_144e40a00(v3, &local_28);
        v7 = local_28;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f)) {
            return v2;
        }
    }
    return 0;
}

void sub_144cd06c0(struct class_1467232b0 *a1, uint64_t a2, void *a3, struct s_144cd06c0_3 *a4)
{
    uint8_t v1, v2;
    uint128_t v3, v5, v6, v8, v9, v18, v20, v22, v23, v24, v25, v26, v27, v28, v38, v40, v42, v43, v44,
        v45, v46, v47, v48;
    uint64_t v4, v7, v10, v14, v15, v16, v29, v30, v34, v35, v36, v53, v54;
    struct s_144cd06c0_32 *v11;
    uint32_t v12, v32, v50;
    void *v13, *v21, *v33, *v41, *v51, *v52;
    float v17, v37;
    struct s_144cd06c0_33 *v19;
    struct s_144cd06c0_34 *v31;
    struct s_144cd06c0_35 *v39;
    struct s_144cd06c0_36 *v49;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint8_t *)(((char *)(a3)) + 155);
    v2 = *(uint8_t *)(((char *)(a3)) + 154);
    local_178 = a2;
    local_170 = (uint64_t)a3;
    ((void (*)(FD_ANYARGS))sub_1457b9790)(v2, v1,   &v3);
    if ((v1 & 0x40) != 0) {
        sub_144ccf3e0(a4);
    }
    v4 = local_178 + 80;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = ((struct s_140ada7c0_37 *)(*(ptr_u *)(((char *)((void *)a4)) + (v7 << 3))));
        v12 = v11->f0x20_32;
        if (v12 > 3 || v12 == 1) goto continue_b15;
        sub_144e71130(v11->f0x18_32);
        v11->f0x1e_16 = 0;
        v11->f0x20_32 = 0;
        v13 = (void *)v11->f0x0_64;
        if (v13 != NULL) {
            memset(v13, 0, (uint32_t)v11->f0x1c_16 << 6);
            if (v11->f0x1c_16 != 0) {
                v14 = 0;
                v15 = 42;
                do {
                    v14 = v14 + 1;
                    v16 = v11->f0x0_64 + v15;
                    *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v16 = 0;
                    *(uint16_u *)(v16 - 2) = 0xffff;
                    v15 = v15 + 64;
                } while (v14 < v11->f0x1c_16);
            }
        }
        v17 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        if (v17 == 0.0f) {
            v18 = sub_1457b97c0();
            v19 = (struct s_144cd06c0_33 *)local_170;
            v20 = v19->f0x78_32;
            local_f8 = v19->f0x9a_16;
            v9 = v_shuffle32x4(v9, sub_1457b9930(v20, &local_f8, __noarg, __noarg), 0, 1, 4, 3);
            v8 = v_shuffle32x4(v8, v18, 0, 1, 4, 3);
        }
        if (v10 == 0) {
            v10 = sub_1400cbc00(((struct class_1462f7170 *)(a1->f0x50_64)));
        }
        if (v7 == 3) {
            v21 = (void *)local_178;
            local_d8 = *(uint128_t *)v4;
            local_e8 = *(uint128_t *)(((char *)(v21)) + 128);
            sub_144cd3d00(a1, &local_e8, &local_d8, v10, ((uint64_t)(v11)), 0);
            break;
        }
        v22 = *(uint128_t *)(v4 + (v7 << 4));
        *(uint128_t *)&local_128[32] = v22;
        v23 = v_shuffle32x4(v_fadd32x4(v9, v22), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
        v24 = v_fround_rtz32x4(v_fmul32x4(v6, v23));
        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
        *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        *(uint128_t *)&local_128[16] = v22;
        v26 = v_shuffle32x4(v_fadd32x4(v22, v8), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
        v27 = v_fround_rtz32x4(v_fmul32x4(v6, v26));
        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        local_168 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26), 0, 1, 2, 7);
        sub_144cd45f0(a1, &local_168, local_158, v3, (int64_t)(int32_t)v10, ((uint64_t)(v11)));
    continue_b15:
        if (v7 == 3) break;
        v7 = v7 + 1;
    }
    v29 = local_178 + 352;
    v30 = 0;
    for (;;) {
        v31 = ((struct s_140ada7c0_37 *)(*(ptr_u *)(((char *)((void *)a4)) + (v30 << 3) + 32)));
        v32 = v31->f0x20_32;
        if (v32 > 3 || v32 == 1) goto continue_b32;
        sub_144e71130(v31->f0x18_32);
        v31->f0x1e_16 = 0;
        v31->f0x20_32 = 0;
        v33 = (void *)v31->f0x0_64;
        if (v33 != NULL) {
            memset(v33, 0, (uint32_t)v31->f0x1c_16 << 6);
            if (v31->f0x1c_16 != 0) {
                v34 = 0;
                v35 = 42;
                do {
                    v34 = v34 + 1;
                    v36 = v31->f0x0_64 + v35;
                    *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v36 = 0;
                    *(uint16_u *)(v36 - 2) = 0xffff;
                    v35 = v35 + 64;
                } while (v34 < v31->f0x1c_16);
            }
        }
        v37 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        if (v37 == 0.0f) {
            v38 = sub_1457b97c0();
            v39 = (struct s_144cd06c0_35 *)local_170;
            v40 = v39->f0x78_32;
            *(uint128_t *)local_128 = v39->f0x9a_16;
            v9 = v_shuffle32x4(v9, sub_1457b9930(v40, local_128, __noarg, __noarg), 0, 1, 4, 3);
            v8 = v_shuffle32x4(v8, v38, 0, 1, 4, 3);
        }
        if (v10 == 0) {
            v10 = sub_1400cbc00(((struct class_1462f7170 *)(a1->f0x50_64)));
        }
        if (v30 == 3) {
            v41 = (void *)local_178;
            local_d8 = *(uint128_t *)v29;
            local_e8 = *(uint128_t *)(((char *)(v41)) + 400);
            sub_144cd3d00(a1, &local_e8, &local_d8, v10, ((uint64_t)(v31)), 0);
            break;
        }
        v42 = *(uint128_t *)(v29 + (v30 << 4));
        *(uint128_t *)&local_158[32] = v42;
        v43 = v_shuffle32x4(v_fadd32x4(v9, v42), *(uint128_u *)&local_158[32], 0, 1, 2, 7);
        v44 = v_fround_rtz32x4(v_fmul32x4(v6, v43));
        v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43), 0, 1, 2, 7);
        *(uint128_t *)&local_158[16] = v42;
        v46 = v_shuffle32x4(v_fadd32x4(v42, v8), *(uint128_u *)&local_158[16], 0, 1, 2, 7);
        v47 = v_fround_rtz32x4(v_fmul32x4(v6, v46));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        local_168 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46), 0, 1, 2, 7);
        sub_144cd45f0(a1, &local_168, local_158, v3, (int64_t)(int32_t)v10, ((uint64_t)(v31)));
    continue_b32:
        if (v30 == 3) break;
        v30 = v30 + 1;
    }
    v49 = (struct s_144cd06c0_36 *)a4->f0x40_64;
    if (v49 == NULL) {
        return;
    }
    v50 = v49->f0x20_32;
    if (v50 > 3 || v50 == 1) {
        return;
    }
    sub_144e71130(v49->f0x18_32);
    v49->f0x1e_16 = 0;
    v49->f0x20_32 = 0;
    v51 = (void *)v49->f0x0_64;
    if (v51 != NULL) {
        memset(v51, 0, (uint32_t)v49->f0x1c_16 << 6);
        if (v49->f0x1c_16 != 0) {
            v52 = NULL;
            v53 = 42;
            do {
                v52 = ((char *)(v52)) + 1;
                v54 = v49->f0x0_64 + v53;
                *(uint64_u *)(v54 - 10) = 0xffffffff00000000;
                *(uint8_t *)v54 = 0;
                *(uint16_u *)(v54 - 2) = 0xffff;
                v53 = v53 + 64;
            } while ((uint64_t)v52 < v49->f0x1c_16);
        }
    }
    if ((uint8_t)sub_144cd40f0(*(uint8_t *)(local_170 + 154)) != 0) {
        sub_144cd4100(a1, v49, 0); return;
    }
    return;
}

void sub_144cd0d20(struct class_1467232b0 *a1, uint64_t a2, void *a3, struct s_144cd0d20_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint128_t xmm7;
    struct s_144cd0d20_32 *v1;
    struct s_144cd0d20_33 *v2;
    uint16_t v3, v20, v233;
    struct class_1467232b0 *v4;
    uint8_t v5, v9, v47, v57, v58, v64, v69, v79, v80, v86, v91, v93, v144, v149, v150, v151, v153, v154,
        v203, v231;
    struct s_1457ba2f0_0 *v6;
    uint128_t v7, v18, v24, v26, v38, v39, v61, v62, v63, v66, v67, v68, v83, v84, v85, v88, v89, v90,
        v95, v96, v97, v98, v99, v100, v101, v102, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v145, v146, v148, v157, v158, v159, v160, v161, v163, v166, v167, v169, v170,
        v171, v173, v174, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v204, v205,
        v206, v208, v209, v210, v211, v212, v213, v215, v216, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v241, v243;
    void *v8, *v13, *v14, *v15, *v16, *v17, *v53, *v75, *v128, *v162, *v214, *v229, *v234, *v235, *v238,
        *v240, *v242;
    uint32_t v10, v32, v43, v44, v52, v54, v74, v76, v107, v237, v239;
    uint64_t v11, v12, v19, v21, v23, v25, v28, v30, v31, v33, v34, v36, v37, v41, v42, v48, v49, v59,
        v65, v70, v71, v81, v87, v92, v94, v105, v106, v108, v109, v111, v155, v164, v165, v168, v172,
        v207, v236;
    struct s_144cd0d20_34 *v22;
    struct class_1466228f0 *v27;
    float v29, v40, v112, v113, v143, v147, v156, v175, v217;
    struct s_144cd01b0_2 *v35;
    struct s_144cd0d20_40 *v45;
    struct s_144cd0d20_41 *v46;
    bool v50;
    struct s_144cd0d20_36 *v51;
    struct s_144cd0d20_37 *v55;
    struct s_144cd0d20_39 *v56;
    struct s_144e40a00_0 *v60;
    struct s_144cd0d20_44 *v72;
    struct s_144cd0d20_46 *v73, *v152;
    struct s_144cd0d20_45 *v77;
    struct s_144cd0d20_48 *v78;
    struct s_144e40a00_0 *v82;
    struct s_144cd0d20_53 *v103;
    struct class_1466228f0 *v104;
    struct s_144cd01b0_2 *v110;
    struct class_1467232b0 *v230;
    struct s_144cd0d20_52 *v232;
    uint8_t local_368[96];
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[448];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144cd0d20_32 *)a1->f0x50_64;
    *(ptr_u *)&local_368[72] = a1;
    *(ptr_u *)&local_2c8[40] = a3;
    *(uint64_u *)&local_2c8[32] = a2;
    v2 = (struct s_144cd0d20_33 *)sub_144dd7540(v1->f0x9c_32);
    *(uint32_u *)&local_368[84] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
            *(uint32_u *)&local_368[84] = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x8e8_64 == 0) | !((v3 >> 11) & 1));
        } else {
            *(uint32_u *)&local_368[84] = 0;
        }
    }
    v4 = ((struct class_1467232b0 *)(*(ptr_u *)&local_368[72]));
    v5 = a4->f0x9a_8;
    v6 = (struct s_1457ba2f0_0 *)v4->f0x40_64;
    *(uint8_t *)&local_368[54] = a4->f0x9b_8;
    ((void (*)(FD_ANYARGS))sub_1457ba2f0)(v6, a4,   &v7);
    v8 = ((char *)((void *)v4)) + 800;
    v9 = v5 & 4;
    *(ptr_u *)&local_368[64] = a4;
    *(ptr_u *)&local_2c8[24] = v8;
    *(uint8_t *)&local_368[55] = v9;
    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    v11 = 0;
    v12 = (rbx & 0xffffffffffffff00) | v9;
    do {
        *(uint32_u *)&local_368[48] = v10;
        v13 = *(ptr_u *)&local_2c8[32];
        v14 = *(ptr_u *)&local_2c8[40];
        *(uint128_t *)&local_308[16] = v_eq32x4(xmm7, xmm7);
        *(uint64_u *)&local_368[88] = 0;
        *(uint64_u *)&local_308[40] = 0;
        *(uint64_u *)&local_2c8[56] = v11;
        v15 = ((char *)(v13)) + v11 * 272;
        v16 = ((char *)(v15)) + 112;
        *(ptr_u *)&local_368[56] = v15;
        *(ptr_u *)&local_2c8[48] = v16;
        v17 = ((char *)(v14)) + v11 * 384;
        *(ptr_u *)&local_2c8[64] = ((char *)(v17)) + 96;
        *(ptr_u *)&local_2c8[72] = ((char *)(v17)) + 144;
        *(ptr_u *)&local_368[40] = v17;
        *(uint128_t *)&local_2c8[80] = *(uint128_t *)(((char *)(v17)) + 112);
        *(uint128_t *)&local_2c8[96] = *(uint128_t *)(((char *)(v17)) + 160);
        *(uint128_t *)&local_2c8[112] = *(uint128_t *)v16;
        v18 = *(uint128_t *)(((char *)(v15)) + 128);
        *(uint64_u *)&local_308[32] = ((uint64_t)v16 & 0xffffffffffff0000) | 0xffff;
        *(uint128_t *)&local_2c8[128] = v18;
        v19 = 0;
        v20 = 0xffff;
        for (; v19 != 3; v19 = v19 + 1, v11 = *(uint64_u *)&local_2c8[56]) {
            v21 = v19 << 3;
            v22 = ((struct s_144cd0d20_34 *)(*(ptr_u *)((v11 << 5) + a5 + v21)));
            if (v22->f0x20_32 != 4) continue;
            if (v22->f0x1e_16 == 0) continue;
            if (v19 == 2) {
                v23 = *(uint64_u *)&local_2c8[48];
            } else {
                v23 = *(uint64_u *)(local_368 + v21 + 224) + 16;
            }
            v24 = *(uint128_t *)v23;
            v25 = (uint64_t)local_368 + (v19 << 4) + 240;
            v26 = v_shuffle32x4(*(uint128_t *)v25, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), 0, 1, 6, 3);
            v27 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            *(uint128_t *)v25 = v26;
            v28 = 32;
            v29 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
            v30 = 0;
            do {
                v31 = v22->f0x0_64 + v28;
                v32 = *(uint32_u *)v31;
                v33 = v27->f0x28_64 + ((uint32_t)(uint16_t)v32 << 4);
                if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16) || *(uint64_u *)v33 == 0) goto continue_b20;
                v34 = ((uint64_t)*(uint32_u *)(v31 - 20) << 32) | *(uint32_u *)(v31 - 4);
                v35 = (struct s_144cd01b0_2 *)sub_14540d1f0(v32);
                v12 = *(uint64_u *)&local_368[64];
                v36 = sub_144cd01b0(((struct class_1462e6510 *)(*(uint64_u *)(*(uint64_u *)&local_368[72] + 80))), *(uint8_t *)(v12 + 155), v35, v34);
                v27 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                if ((uint8_t)v36 != 0) goto continue_b20;
                v37 = v22->f0x0_64 + v28;
                if ((*(uint8_t *)&local_368[84] & (*(float_u *)(v37 - 24) - *(float_u *)(v12 + 88) > as_f32((uint32_t)v7))) != 0) break;
                if (*(float_u *)&g_14abbd850 >= *(float_u *)(v37 + 24)) break;
                v38 = *(uint128_t *)(v37 - 32);
                *(uint128_t *)&local_2c8[432] = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
                v39 = v_shuffle32x4(v24, *(uint128_u *)&local_2c8[432], 0, 1, 6, 3);
                v40 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
                if (v40 > v29) {
                    *(uint128_t *)v25 = v39;
                    *(uint32_u *)(local_368 + (v19 << 2) + 112) = v30;
                    v41 = *(uint64_u *)v37;
                    v42 = ((uint64_t)(uint32_t)(v38 >> 96) << 32) | *(uint32_u *)(v37 - 4);
                    *(uint64_u *)&local_308[40] = v41;
                    *(uint64_u *)&local_368[88] = v42;
                    *(uint64_u *)&local_308[32] = v41 >> 32;
                    v29 = v40;
                    v20 = v41 >> 48;
                }
            continue_b20:
                v30 = v30 + 1;
                v28 = v28 + 64;
            } while (v30 < v22->f0x1e_16);
        }
        v43 = *(uint32_u *)&local_308[16];
        v44 = *(uint32_u *)&local_308[20];
        if ((v43 & v44) == -1) {
            v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
            a4 = ((struct s_144cd0230_3 *)(*(ptr_u *)&local_368[64]));
            v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
            v47 = *(uint32_u *)&local_368[48];
            v45->f0x104_8 = 0;
        } else {
            v48 = *(uint16_u *)&local_308[32];
            v49 = *(uint64_u *)&local_2c8[24] + (v11 << 4);
            *(uint64_u *)v49 = *(uint64_u *)&local_368[88];
            a4 = ((struct s_144cd0230_3 *)(*(ptr_u *)&local_368[64]));
            *(uint64_u *)(v49 + 8) = *(uint32_u *)&local_308[40] | ((v48 << 32) | ((uint64_t)v20 << 48));
            *(uint8_t *)(*(uint64_u *)&local_368[40] + 368) = 1;
            v50 = v43 == -1;
            if (!v50) {
                v51 = (struct s_144cd0d20_36 *)sub_140aaaec0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a5 + (v11 << 5)) + ((uint64_t)v43 << 6) + 32));
                if (v51 != NULL) {
                    v52 = v51->f0x30_32;
                    if (((uint32_t)28 >> (v52 & 0x1f)) & 1) {
                        v53 = *(ptr_u *)&local_368[40];
                        *(uint8_t *)(((char *)(v53)) + 369) = 1;
                        *(uint8_t *)(((char *)(v53)) + 370) = (uint8_t)v52 == 4;
                        v54 = v51->f0x9c_32;
                        if ((uint8_t)v52 == 3) {
                            v55 = (struct s_144cd0d20_37 *)sub_1450f21c0(v54);
                            if (v55 != NULL) {
                                if ((uint8_t)sub_144ead4e0(v55->f0x8_64, ((void *)(v55->f0x28_64))) != 0) {
                                    if ((uint32_t)sub_140311760(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_368[72] + 64) + 1608)) == 3) {
                                        v12 = v54;
                                        goto L_b39;
                                    }
                                }
                            }
                        }
                        v56 = (struct s_144cd0d20_39 *)sub_144dd1230(v54);
                        if (v56 == NULL) {
                            v57 = 0;
                        } else {
                            v58 = v56->f0x10_8;
                            if ((v58 & 1) != 0) {
                                v57 = 1;
                            } else {
                                v57 = (v58 & 2) >> 1;
                            }
                        }
                        v59 = *(uint64_u *)&local_368[40] + 371;
                        *(uint8_t *)v59 = *(uint8_t *)v59 | v57;
                        v60 = (struct s_144e40a00_0 *)sub_1450bb780(v51->f0x9c_32);
                        if (v60 == NULL) {
                            v12 = v54;
                        } else {
                            sub_144e40a00(v60, local_2c8);
                            v61 = *(uint128_t *)local_2c8;
                            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 0.0f) {
                                v64 = 1;
                                v65 = *(uint64_u *)&local_368[40] + 371;
                                *(uint8_t *)v65 = *(uint8_t *)v65 | v64;
                                v12 = v54;
                            } else {
                                sub_144fe4920(v60, &local_2d8);
                                v66 = local_2d8;
                                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 0.0f;
                                v70 = *(uint64_u *)&local_368[40] + 371;
                                *(uint8_t *)v70 = *(uint8_t *)v70 | v69;
                                v12 = v54;
                            }
                        }
                    }
                }
            }
        L_b39:
            if (v44 != -1) {
                v71 = v11 << 5;
                v72 = (struct s_144cd0d20_44 *)sub_140aaaec0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a5 + v71 + 8) + ((uint64_t)v44 << 6) + 32));
                if (v72 == NULL) {
                    v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                } else {
                    v74 = v72->f0x30_32;
                    if (((uint32_t)28 >> (v74 & 0x1f)) & 1) {
                        v75 = *(ptr_u *)&local_368[40];
                        *(uint8_t *)(((char *)(v75)) + 369) = 1;
                        *(uint8_t *)(((char *)(v75)) + 370) = (uint8_t)v74 == 4;
                        v76 = v72->f0x9c_32;
                        if ((uint8_t)v74 == 3) {
                            v77 = (struct s_144cd0d20_45 *)sub_1450f21c0(v76);
                            if (v77 != NULL) {
                                v73 = (struct s_144cd0d20_46 *)v77->f0x28_64;
                                if ((uint8_t)sub_144ead4e0(v77->f0x8_64, v73) != 0) {
                                    if ((uint32_t)sub_140311760(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_368[72] + 64) + 1608)) == 3) goto L_b54;
                                }
                            }
                        }
                        v78 = (struct s_144cd0d20_48 *)sub_144dd1230(v76);
                        if (v78 == NULL) {
                            v79 = 0;
                        } else {
                            v80 = v78->f0x10_8;
                            if ((v80 & 1) != 0) {
                                v79 = 1;
                            } else {
                                v79 = (v80 & 2) >> 1;
                            }
                        }
                        v81 = *(uint64_u *)&local_368[40] + 371;
                        *(uint8_t *)v81 = *(uint8_t *)v81 | v79;
                        v82 = (struct s_144e40a00_0 *)sub_1450bb780(v72->f0x9c_32);
                        if (v82 == NULL) {
                            v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                        } else {
                            sub_144e40a00(v82, local_2c8);
                            v83 = *(uint128_t *)local_2c8;
                            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 0.0f) {
                                v86 = 1;
                                v87 = *(uint64_u *)&local_368[40] + 371;
                                *(uint8_t *)v87 = *(uint8_t *)v87 | v86;
                                v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                            } else {
                                sub_144fe4920(v82, &local_2d8);
                                v88 = local_2d8;
                                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > 0.0f;
                                v92 = *(uint64_u *)&local_368[40] + 371;
                                *(uint8_t *)v92 = *(uint8_t *)v92 | v91;
                                v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                            }
                        }
                    } else {
                        v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                    }
                }
            L_b54:
                if (!v50) {
                    v93 = a4->f0x9a_8;
                    v94 = (v12 & 0xffffffffffffff00) | v93;
                    if ((v93 & 2) != 0) {
                        v95 = *(uint128_t *)&local_2c8[96];
                        if ((((v93 & 0x10) == 0) & v93) == 0) {
                            v96 = *(uint32_u *)&local_2c8[88];
                            v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
                            v97 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                            *(uint128_t *)&local_2c8[416] = v_fmax_x86_32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 2, 2, 6, 6));
                            v98 = v_shuffle32x4(v97, *(uint128_u *)&local_2c8[416], 0, 1, 6, 3);
                            v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
                            v47 = *(uint32_u *)&local_368[48];
                            *(uint128_t *)(((char *)((void *)v46)) + 320) = v98;
                            v45->f0x104_8 = 0;
                            v12 = v94;
                            goto continue_b72;
                        }
                        v99 = *(uint128_t *)&local_2c8[80];
                        v47 = *(uint32_u *)&local_368[48];
                        v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
                        v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
                        v100 = v_fsub32x4(v99, v95);
                        if (!(as_f32((uint32_t)(v_shuffle64x2(v100, v100, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f)) {
                            v101 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                            *(uint128_t *)&local_2c8[400] = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
                            v102 = v_shuffle32x4(v101, *(uint128_u *)&local_2c8[400], 0, 1, 6, 3);
                            *(uint128_t *)(((char *)((void *)v46)) + 320) = v102;
                            v45->f0x104_8 = 0;
                            v12 = v94;
                            goto continue_b72;
                        }
                        if ((*(uint8_t *)(*(uint64_u *)&local_368[72] + 864) & 0x40) == 0) {
                            v103 = ((struct s_144cd0d20_53 *)(*(ptr_u *)(a5 + v71)));
                            if (v103->f0x1e_16 != 0) {
                                v104 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                v105 = 0;
                                v94 = 0;
                                do {
                                    v106 = v103->f0x0_64 + v105;
                                    v107 = *(uint32_u *)(v106 + 32);
                                    v108 = v104->f0x28_64 + ((uint32_t)(uint16_t)v107 << 4);
                                    if (*(uint16_u *)(v108 + 8) != (uint16_t)(v107 >> 16) || *(uint64_u *)v108 == 0) goto continue_b83;
                                    v109 = ((uint64_t)*(uint32_u *)(v106 + 12) << 32) | *(uint32_u *)(v106 + 28);
                                    v110 = (struct s_144cd01b0_2 *)sub_14540d1f0(v107);
                                    v111 = sub_144cd01b0(((struct class_1462e6510 *)(*(uint64_u *)(*(uint64_u *)&local_368[72] + 80))), *(uint8_t *)(*(uint64_u *)&local_368[64] + 155), v110, v109);
                                    v104 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                    if ((uint8_t)v111 != 0) goto continue_b83;
                                    v112 = as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2));
                                    if (!(0.05f >= as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v103->f0x0_64 + v105 + 8) - v112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b83;
                                    v113 = *(float_u *)(*(uint64_u *)&local_368[64] + 88);
                                    if (!(as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v99, v99, 1, 2)) - v113) & 0x7fffffff) > as_f32(as_u32(v112 - v113) & 0x7fffffff))) break;
                                    v114 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                                    *(uint128_t *)&local_2c8[384] = v_fmin_x86_32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v95, v95, 2, 2, 6, 6));
                                    v115 = v_shuffle32x4(v114, *(uint128_u *)&local_2c8[384], 0, 1, 6, 3);
                                    a4 = ((struct s_144cd0230_3 *)(*(ptr_u *)&local_368[64]));
                                    *(uint128_t *)(((char *)((void *)v46)) + 320) = v115;
                                    v45->f0x104_8 = 0;
                                    v12 = v94;
                                    goto continue_b72;
                                continue_b83:
                                    v94 = v94 + 1;
                                    v105 = v105 + 64;
                                } while (v94 < v103->f0x1e_16);
                            }
                        }
                        v116 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                        *(uint128_t *)&local_2c8[368] = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
                        v117 = v_shuffle32x4(v116, *(uint128_u *)&local_2c8[368], 0, 1, 6, 3);
                        a4 = ((struct s_144cd0230_3 *)(*(ptr_u *)&local_368[64]));
                        *(uint128_t *)(((char *)((void *)v46)) + 320) = v117;
                        v45->f0x104_8 = 0;
                        v12 = v94;
                        goto continue_b72;
                    }
                    v118 = *(uint128_t *)&local_2c8[80];
                    v119 = *(uint128_t *)&local_2c8[96];
                    *(uint128_t *)&local_2c8[352] = v_sub16x8(v119, v118);
                    v120 = v_shuffle32x4(v_fsub32x4(v119, v118), *(uint128_u *)&local_2c8[352], 0, 1, 2, 7);
                    v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v122 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v120);
                    if (*(uint32_u *)&local_308[24] != -1) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v122, 0)) & 7) != 0) {
                            v123 = *(uint128_t *)&local_2c8[112];
                            *(uint128_t *)&local_2c8[336] = v_sub16x8(v123, v118);
                            v124 = v_shuffle32x4(v_fsub32x4(v123, v118), *(uint128_u *)&local_2c8[336], 0, 1, 2, 7);
                            v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v126 = v_fmuladd32x4(v_shuffle64x2(v125, v125, 1, 3), 0x4200000042000000, v124);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v126)) & 7) != 0) {
                                v127 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7)), v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_shuffle32x4(v122, v122, 1, 2, 4, 7)));
                                if (0.0f > as_f32((uint32_t)v_shuffle64x2(v127, v127, 1, 2))) {
                                    v127 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v128 = *(ptr_u *)&local_368[40];
                                v129 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                v132 = rsqrtps(v131);
                                v133 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v131), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v127), u128(0x3f800000, 0x0));
                                *(uint128_t *)(((char *)(v128)) + 352) = v133;
                                v134 = v_shuffle32x4(v_fmul32x4(v133, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                                v136 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v137 = v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
                                v139 = v_fmul32x4(v136, v136);
                                v140 = v_fmuladd32x4(v_fmul32x4(v139, v139), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                v141 = rsqrtps(v138);
                                v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v138);
                                v94 = (v12 & 0xffffffffffffff00) | a4->f0x9a_8;
                                v143 = as_f32((uint32_t)v_select32x4(v136, v_fmuladd32x4(v_fneg32x4(v140), v142, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v140)));
                                v144 = 1;
                                goto L_b62;
                            }
                        }
                    }
                    v145 = v_fmul32x4(v122, v122);
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = as_f32(rsqrtss((uint32_t)v146));
                    v148 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v146)), 0, 32) & insert128(v146, as_u32(f32_fma(f32_fma(-0.5f, v147 * v147 * as_f32((uint32_t)v146), 0.5f), v147, v147) * as_f32((uint32_t)v146)), 0, 32);
                    if (!(as_f32((uint32_t)v148) > 0.0f)) {
                        v143 = 0.0f;
                        v144 = 0;
                    } else {
                        v143 = as_f32((uint32_t)as_u128(atan2f(v_shuffle64x2(v122, v122, 1, 2), v148)) & 0x7fffffff);
                        v73 = (struct s_144cd0d20_46 *)__clobbered_rdx;
                        v144 = 0;
                    }
                L_b62:
                    v149 = (uint8_t)v94 & 1;
                    if (v149 == 0 || *(uint8_t *)&local_368[55] == 0 || (*(uint8_t *)&local_368[54] & 1) != 0) {
                        v150 = a4->f0x9b_8;
                        if ((v150 & 0x10) == 0) {
                            v151 = (v150 & 2) == 0;
                        } else {
                            v152 = ((struct s_144cd0d20_46 *)(*(ptr_u *)&local_368[40]));
                            if (v152->f0x172_8 != 1) {
                                v151 = 0;
                            } else {
                                v151 = (v150 & 2) == 0;
                            }
                        }
                    } else {
                        v151 = 0;
                    }
                    v153 = *(uint8_t *)(*(uint64_u *)&local_368[56] + 260);
                    if (((v143 >= 0.6632251f) & (v153 ^ 1)) != 0) {
                        if (v151 == 0) goto L_144cd18f6;
                        v154 = 1;
                    } else {
                        if (v151 == 0) goto L_144cd18f6;
                        if (((v143 >= 0.55850536f) & v153) != 0) {
                            v154 = 1;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)&local_368[40] + 370) != 1) goto L_144cd18f6;
                            v154 = 0;
                        }
                    }
                    if (v149 == 0) {
                        v155 = *(uint64_u *)&local_368[88] & 0x8000000000000;
                        *(uint64_u *)&local_368[88] = v155;
                        if (v155 == 0) {
                            v156 = a4->f0x58_f32;
                            v47 = *(uint32_u *)&local_368[48];
                            v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
                            v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
                            if (as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v119, v119, 1, 2)) - v156) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2)) - v156) & 0x7fffffff)) {
                                v157 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
                            } else {
                                v157 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
                            }
                            v158 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                            *(uint128_t *)&local_2c8[256] = v157;
                            v159 = v_shuffle32x4(v158, *(uint128_u *)&local_2c8[256], 0, 1, 6, 3);
                            v160 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            goto L_b121;
                        }
                    }
                    v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
                    v161 = *(uint128_t *)(((char *)((void *)v46)) + 320);
                    *(uint128_t *)&local_2c8[240] = v_fmax_x86_32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v119, v119, 2, 2, 6, 6));
                    v159 = v_shuffle32x4(v161, *(uint128_u *)&local_2c8[240], 0, 1, 6, 3);
                    v160 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
                    v47 = *(uint32_u *)&local_368[48];
                L_b121:
                    v162 = ((char *)((void *)v46)) + 320;
                    *(uint128_t *)v162 = v159;
                    if (v144 != 0) {
                        v163 = v_fcmp_une32x4(v118, v159);
                        v164 = v71 + a5;
                        v165 = (uint32_t)(v163 >> 64) & 1;
                        v166 = *(uint128_t *)(((uint8_t)(v163 >> 64) & 1) != 0 ? (uint64_t)v46 + 160 : (uint64_t)v46 + 112);
                        *(uint128_t *)&local_2c8[224] = 0;
                        v167 = v_shuffle32x4(v166, *(uint128_u *)&local_2c8[224], 0, 1, 6, 3);
                        v168 = *(uint64_u *)*(uint64_u *)(v164 + (v165 << 3)) + ((uint64_t)*(uint32_u *)(local_368 + (v165 << 2) + 112) << 6);
                        v169 = *(uint128_t *)v168;
                        if (v154 != 0) {
                            *(uint128_t *)(((char *)((void *)v46)) + 352) = *(uint128_t *)(v168 + 48);
                        }
                        v170 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v171 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v170), u128(0x4200000042000000, 0x4200000042000000), v160), v170, v170), v169));
                        v172 = v_truncsats32to16x4(v_ftosi_rtz32x4(v171));
                        v173 = v_shuffle32x4(v_shuffle32x4(v169, v_fmuladd32x4(v_fneg32x4(v171), u128(0x4200000042000000, 0x4200000042000000), v169), 4, 5, 2, 3), ((uint128_t)v172 << 64) | v172, 0, 1, 2, 4);
                        *(uint128_t *)&local_2c8[208] = v_sub16x8(v173, v167);
                        v174 = v_shuffle32x4(v_fsub32x4(v173, v167), *(uint128_u *)&local_2c8[208], 0, 1, 2, 7);
                        v175 = v46->f0x168_f32;
                        v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v177 = *(uint128_t *)(((char *)((void *)v46)) + 352);
                        v178 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v176, v176, 1, 3), 0x4200000042000000, v174), v177), 0, 0, 1, 2, 7);
                        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                        *(uint128_t *)&local_2c8[192] = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                        v180 = v_shuffle32x4(v159, *(uint128_u *)&local_2c8[192], 0, 1, 6, 3);
                        *(uint128_t *)v162 = v180;
                        if (v175 != 0.0f) {
                            v181 = v_shuffle32x4(v177, v177, 2, 2, 6, 6);
                            v182 = rcpps(v181);
                            v183 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v181, v_fneg32x4(v160))), v182, v182), v_shuffle32x4(v180, v180, 2, 2, 6, 6));
                        } else {
                            v183 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
                        }
                        *(uint128_t *)&local_2c8[176] = v183;
                        *(uint128_t *)v162 = v_shuffle32x4(v180, *(uint128_u *)&local_2c8[176], 0, 1, 6, 3);
                    }
                    v46->f0x175_8 = 1;
                    v45->f0x104_8 = 1;
                    v12 = v94;
                    goto continue_b72;
                L_144cd18f6:
                    *(uint128_t *)local_308 = 0;
                    if (v144 == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v122, 0)) & 7) == 0) {
                            v184 = 0;
                        } else {
                            v185 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                            v188 = rsqrtps(v187);
                            v189 = v_fcmp_olt32x4(0, v187) & v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188));
                            v190 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
                            v191 = v_shuffle32x4(v189, v189, 2, 0, 5, 7);
                            v192 = v_fmuladd32x4(v191, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v190, 0x3f800000));
                            v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                            v196 = rsqrtps(v195);
                            v197 = v_fcmp_olt32x4(0, v195) & v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196));
                            v198 = v_fmuladd32x4(v_fneg32x4(v190), v_shuffle32x4(v197, v197, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 1, 2, 4, 7), v191));
                            v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                            v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                            v202 = rsqrtps(v201);
                            v184 = v_fcmp_olt32x4(0, v201) & v_fmul32x4(v198, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202));
                            *(uint128_t *)local_308 = v184;
                        }
                    } else {
                        *(uint128_t *)local_308 = *(uint128_t *)(*(uint64_u *)&local_368[40] + 352);
                        v184 = *(uint128_t *)local_308;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v184)) & 7) != 0) {
                        sub_14171ebd0(local_308);
                        *(uint128_t *)(*(uint64_u *)&local_368[40] + 336) = *(uint128_t *)local_308;
                        v203 = a4->f0x9b_8;
                        if ((v203 & 8) == 0 && ((v203 & 2) == 0 || 0.085f > *(float_u *)(*(uint64_u *)&local_368[40] + 308))) {
                            *(uint8_t *)(*(uint64_u *)&local_368[40] + 373) = 1;
                        }
                    }
                    v204 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v205 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(a5 + v71) + ((uint64_t)v43 << 6));
                    v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
                    v206 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v204), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v204, v204), v205));
                    v207 = v_truncsats32to16x4(v_ftosi_rtz32x4(v206));
                    v208 = v_shuffle32x4(v_shuffle32x4(v205, v_fmuladd32x4(v_fneg32x4(v206), u128(0x4200000042000000, 0x4200000042000000), v205), 4, 5, 2, 3), ((uint128_t)v207 << 64) | v207, 0, 1, 2, 4);
                    v209 = *(uint128_t *)(((char *)((void *)v46)) + 112);
                    *(uint128_t *)&local_2c8[320] = 0;
                    v210 = v_shuffle32x4(v209, *(uint128_u *)&local_2c8[320], 0, 1, 6, 3);
                    *(uint128_t *)&local_2c8[304] = v_sub16x8(v208, v210);
                    v211 = v_shuffle32x4(v_fsub32x4(v208, v210), *(uint128_u *)&local_2c8[304], 0, 1, 2, 7);
                    v212 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v211, v211, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v213 = *(uint128_t *)(((char *)((void *)v46)) + 336);
                    v214 = ((char *)((void *)v46)) + 320;
                    v215 = *(uint128_t *)v214;
                    v216 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v212, v212, 1, 3), 0x4200000042000000, v211), v213), 0, 0, 1, 2, 7);
                    v217 = v46->f0x158_f32;
                    v218 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                    *(uint128_t *)&local_2c8[288] = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                    v219 = v_shuffle32x4(v215, *(uint128_u *)&local_2c8[288], 0, 1, 6, 3);
                    *(uint128_t *)v214 = v219;
                    if (v217 != 0.0f) {
                        v220 = v_shuffle32x4(v213, v213, 2, 2, 6, 6);
                        v221 = rcpps(v220);
                        v222 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v221, v220, u128(0xbf800000bf800000, 0xbf800000bf800000))), v221, v221), v_shuffle32x4(v219, v219, 2, 2, 6, 6));
                    } else {
                        v222 = v_shuffle32x4(v205, v205, 2, 2, 6, 6);
                    }
                    v47 = *(uint32_u *)&local_368[48];
                    v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
                    *(uint128_t *)&local_2c8[272] = v222;
                    v223 = v_shuffle32x4(v219, *(uint128_u *)&local_2c8[272], 0, 1, 6, 3);
                    *(uint128_t *)(((char *)((void *)v46)) + 320) = v223;
                    v45->f0x104_8 = 0;
                    v12 = v94;
                    goto continue_b72;
                }
            }
            if (v43 != -1) {
                v224 = *(uint32_u *)&local_2c8[88];
                v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
            } else {
                v226 = *(uint32_u *)&local_2c8[104];
                v225 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
            }
            v46 = ((struct s_144cd0d20_41 *)(*(ptr_u *)&local_368[40]));
            v47 = *(uint32_u *)&local_368[48];
            v45 = ((struct s_144cd0d20_40 *)(*(ptr_u *)&local_368[56]));
            v227 = *(uint128_t *)(((char *)((void *)v46)) + 320);
            *(uint128_t *)&local_2c8[160] = v225;
            v228 = v_shuffle32x4(v227, *(uint128_u *)&local_2c8[160], 0, 1, 6, 3);
            *(uint128_t *)(((char *)((void *)v46)) + 320) = v228;
            v45->f0x104_8 = 0;
        }
    continue_b72:
        v229 = ((char *)((void *)v45)) + 48;
        v230 = ((struct class_1467232b0 *)(*(ptr_u *)&local_368[72]));
        v231 = (a4->f0x9b_8 & 0x40) >> 6;
        local_f8 = *(uint128_t *)v229;
        local_108 = *(uint128_t *)(((char *)((void *)v46)) + 336);
        sub_14171a530(((struct s_1400cb560_0 *)(v230->f0x40_64)), &local_108, &local_f8, v229, v231);
        v10 = 0;
        v11 = 1;
    } while ((v47 & 1) != 0);
    v232 = ((struct s_144cd0d20_52 *)(*(ptr_u *)(a5 + 64)));
    if (v232 == NULL) {
        return;
    }
    if (v232->f0x20_32 != 4) {
        return;
    }
    v233 = v232->f0x1e_16;
    if (v233 == 0) {
        return;
    }
    v234 = (void *)v232->f0x0_64;
    v235 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v236 = 0;
    v237 = 0x7f7fffff;
    do {
        v238 = ((char *)(v234)) + v236;
        v239 = *(uint32_u *)(((char *)(v238)) + 32);
        v240 = ((char *)(v235)) + ((uint32_t)(uint16_t)v239 << 4);
        if (*(uint16_u *)(((char *)(v240)) + 8) == (uint16_t)(v239 >> 16) && *(uint64_u *)v240 != 0 && -0.174f > *(float_u *)(((char *)(v238)) + 56)) {
            v237 = as_u32(f32_min_x86(as_f32(v237), *(float_u *)(((char *)(v238)) + 8)));
        }
        v236 = v236 + 64;
    } while ((uint32_t)v233 << 6 != v236);
    if (as_f32(v237) != 3.4028235e38f) {
        v241 = v237;
        v242 = ((char *)((void *)a4)) + 64;
        v243 = *(uint128_t *)v242;
        *(uint128_t *)&local_2c8[144] = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
        *(uint128_t *)v242 = v_shuffle32x4(v243, *(uint128_u *)&local_2c8[144], 0, 1, 6, 3);
        a4->f0x99_8 = 1;
    }
    return;
}

void sub_144cd2160(struct class_1467232b0 *a1, uint64_t a2, void *a3, struct s_144cd2160_3 *a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v2, v37, v139;
    uint128_t v3, v14, v16, v17, v19, v20, v21, v25, v26, v29, v30, v32, v40, v42, v43, v45, v46, v48,
        v49, v54, v55, v56, v57, v58, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75,
        v76, v77, v78, v79, v81, v82, v83, v85, v86, v87, v88, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v119, v121, v122, v123, v124, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v141, v142, v143, v144, v145, v147, v148, v150, v151, v152,
        v153, v154;
    struct s_1400cbc00_0 *v4;
    uint32_t v5, v116;
    v256_t v6, v7, v8, v9, v10, v11;
    struct class_1467232b0 *v12;
    struct s_144cd2160_33 *v13;
    uint64_t v15, v33, v34, v35, v36, v38, v39, v47, v51, v62, v91, v94, v95, v96, v98, v114, v140, v155;
    uint16_t v18, v97;
    struct class_1467232b0 *v22;
    struct s_144cd2160_34 *v23;
    struct s_144cd2160_35 *v24;
    float v27, v28, v59, v80, v84, v125, v126, v146, v149;
    struct class_1467232b0 *v31;
    void *v41, *v44, *v50, *v52, *v53, *v60, *v113, *v118, *v120;
    struct s_144cd2160_37 *v74;
    struct s_144cd2160_38 *v89;
    struct s_144f65500_0 *v90;
    int64_t v92;
    struct s_144cd2160_40 *v93, *v99, *v100;
    struct s_144cd2160_42 *v115;
    bool v117;
    uint64_t local_1048;
    uint64_t local_1040;
    uint64_t local_1038;
    uint64_t local_1030;
    uint8_t local_1028[16];
    uint8_t local_1018[80];
    uint8_t local_fc8[224];
    uint8_t local_ee8[48];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1256];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    *(uint64_u *)&local_1018[16] = a2;
    v1 = a4->f0x9a_8;
    v2 = a4->f0x9b_8;
    *(ptr_u *)&local_1018[24] = a3;
    ((void (*)(FD_ANYARGS))sub_1457b9790)(v1, v2,   &v3);
    v4 = (struct s_1400cbc00_0 *)a1->f0x50_64;
    local_1048 = (uint64_t)a1;
    local_1038 = sub_1400cbc00(v4);
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
        memcpy(local_958, local_e68, 1296);
    } else {
        v5 = *(uint32_u *)&local_e68[36];
        *(v256_u *)local_958 = *(v256_u *)local_e68;
        *(uint64_u *)&local_958[32] = 256;
        if (v5 != 0) {
            if (v5 >= 257) {
                *(uint32_u *)&local_958[32] = v5;
            }
            memcpy(local_930, local_e40, (uint64_t)v5 << 2);
            *(uint32_u *)&local_958[36] = v5;
        }
        v6 = *(v256_u *)&local_e40[1056];
        v7 = *(v256_u *)&local_e40[1088];
        v8 = *(v256_u *)&local_e40[1024];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e40[1101];
        *(v256_u *)&local_930[1088] = v7;
        *(v256_u *)&local_930[1056] = v6;
        v9 = *(v256_u *)&local_e40[1144];
        v10 = *(v256_u *)&local_e40[1176];
        *(v256_u *)&local_930[1024] = v8;
        *(v256_u *)local_4b8 = v9;
        *(v256_u *)&local_4b8[32] = v10;
        v11 = *(v256_u *)&local_e40[1224];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e40[1208];
        *(v256_u *)&local_4b8[80] = v11;
    }
    v12 = (struct class_1467232b0 *)local_1048;
    v13 = (struct s_144cd2160_33 *)a5;
    *(ptr_u *)local_958 = local_4b8;
    sub_1457b9800(v12, ((struct s_140095710_0 *)(local_958)));
    ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)v12->f0x50_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v14);
    v15 = local_1038;
    *(uint32_u *)&local_930[1120] = v14;
    *(uint64_u *)&local_930[1096] = v15;
    *(uint64_u *)&local_930[1104] = 0x800000;
    v16 = sub_1457b97c0();
    v17 = a4->f0x78_32;
    v18 = a4->f0x9a_16;
    local_e88 = v18;
    v19 = sub_1457b9930(v17, &local_e88, __noarg, __noarg);
    v20 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v21 = v_shuffle32x4(v19, v19, -1, -1, 4, -1);
    *(uint128_t *)local_fc8 = v21;
    if (((uint8_t)(v18 >> 8) & 0x10) != 0) {
        v22 = (struct class_1467232b0 *)local_1048;
        *(uint128_t *)local_1018 = v21;
    } else {
        v23 = (struct s_144cd2160_34 *)v13->f0x18_64;
        if (v23->f0x20_32 == 4 && v23->f0x1e_16 != 0) {
            *(uint32_u *)&local_fc8[8] = 0;
        }
        *(uint128_t *)local_1018 = v21;
        v22 = (struct class_1467232b0 *)local_1048;
        v24 = (struct s_144cd2160_35 *)v13->f0x38_64;
        if (v24->f0x20_32 == 4 && v24->f0x1e_16 != 0) {
            *(uint32_u *)&local_1018[8] = 0;
        }
    }
    sub_144ccf3e0(v13);
    sub_1457b9890(((struct s_140014c20_0 *)(&local_e78)), *(uint32_u *)(v22->f0x50_64 + 156));
    v25 = (uint32_t)v3;
    local_1040 = (uint64_t)a4;
    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v27 = as_f32((uint32_t)(~insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < a4->f0x84_f32), 0, 32) & 0x3ca3d70a));
    v28 = as_f32(a6);
    v29 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
    *(uint128_t *)local_1028 = v29;
    *(uint128_t *)&local_1018[32] = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = local_e78;
    v31 = (struct class_1467232b0 *)local_1048;
    *(uint128_t *)&local_1018[48] = (uint128_t)as_u32(v28 * v28 * 0.5f);
    *(uint128_t *)&local_1018[64] = v30;
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
    *(uint128_t *)&local_fc8[16] = v32;
    v33 = 0;
    do {
        v34 = v33 << 4;
        local_1030 = v33 == 0 ? (uint64_t)96 : 144;
        v35 = 0;
        v36 = (uint64_t)local_fc8;
        v37 = 1;
        for (;;) {
            v38 = v35 * 272 + *(uint64_u *)&local_1018[16];
            v39 = v35 * 384 + *(uint64_u *)&local_1018[24];
            if ((uint32_t)v33 == 3) {
                v40 = *(uint128_t *)(v39 + 112);
                v41 = (void *)a5;
                *(uint128_t *)&local_ee8[32] = v_sub16x8(v20, v40);
                v42 = v_shuffle32x4(v_fsub32x4(v20, v40), *(uint128_u *)&local_ee8[32], 0, 1, 2, 7);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = (void *)(v38 + 80);
                v45 = *(uint128_t *)v44;
                *(uint128_t *)&local_ee8[16] = v45;
                v46 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42), v45), *(uint128_u *)&local_ee8[16], 0, 1, 2, 7);
                v47 = local_1038;
                v48 = v_fround_rtz32x4(v_fmul32x4(v46, *(uint128_u *)&local_fc8[16]));
                v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
                v50 = (void *)(v38 + 128);
                *(uint128_t *)v50 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                v51 = *(uint64_u *)(((char *)(v41)) + (v35 << 5) + 24);
                local_ea8 = *(uint128_t *)v44;
                local_eb8 = *(uint128_t *)v50;
                sub_144cd3d00(v31, &local_eb8, &local_ea8, v47, v51, 1);
            } else {
                if ((uint32_t)v33 != 2) {
                    v52 = (void *)(v38 + v34);
                    v53 = ((char *)(v52)) + 80;
                    v54 = *(uint128_t *)v53;
                    v55 = *(uint128_t *)(v39 + local_1030 + 16);
                    *(uint128_t *)&local_fc8[208] = v_sub16x8(v54, v55);
                    v56 = v_shuffle32x4(v_fsub32x4(v54, v55), *(uint128_u *)&local_fc8[208], 0, 1, 2, 7);
                    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
                    if (v27 >= as_f32((uint32_t)v58 & 0x7fffffff)) {
                        v58 = v_shuffle32x4(v58, 0, 4, 1, 2, 3);
                    }
                    if (v27 >= as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3) & 0x7fffffff)) {
                        v58 = v_shuffle32x4(v58, 0, 0, 5, 2, 3);
                    }
                    *(uint128_t *)&local_fc8[192] = v54;
                    v59 = as_f32(a6);
                    v60 = ((char *)(v52)) + 144;
                    v61 = v_shuffle32x4(v_fsub32x4(v54, v58), *(uint128_u *)&local_fc8[192], 0, 1, 2, 7);
                    v62 = local_1030;
                    v63 = v_fround_rtz32x4(v_fmul32x4(v32, v61));
                    v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                    v65 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v61), 0, 1, 2, 7);
                    *(uint128_t *)v53 = v65;
                    v66 = *(uint128_t *)(v39 + v62 + 16);
                    if (!(v59 > 0.0f)) {
                        v67 = 0;
                        v68 = 0;
                    } else {
                        v69 = *(uint128_t *)v60;
                        *(uint128_t *)&local_fc8[176] = v_sub16x8(v66, v69);
                        v70 = v_shuffle32x4(v_fsub32x4(v66, v69), *(uint128_u *)&local_fc8[176], 0, 1, 2, 7);
                        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v72 = rcpps(*(uint128_u *)local_1028);
                        v73 = v_fmuladd32x4(v_fmuladd32x4(v72, *(uint128_u *)&local_1018[32], u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
                        v67 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70), v73);
                        v68 = v_fmul32x4(v_fsub32x4(v67, *(uint128_u *)(((char *)(v52)) + 176)), v73);
                    }
                    v74 = (struct s_144cd2160_37 *)local_1040;
                    *(uint128_t *)v60 = v66;
                    *(uint128_t *)(((char *)(v52)) + 176) = v67;
                    if ((v74->f0x9a_8 & 1) != 0) {
                        v75 = *(uint128_t *)&local_1018[64];
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v67), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v68), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) * *(float_u *)local_1028;
                        *(uint128_t *)&local_fc8[160] = v65;
                        v81 = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0), v65), *(uint128_u *)&local_fc8[160], 0, 1, 2, 7);
                        v82 = v_fround_rtz32x4(v_fmul32x4(v81, v32));
                        v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
                        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) * *(float_u *)&local_1018[48];
                        v85 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v81), 0, 1, 2, 7);
                        *(uint128_t *)&local_fc8[144] = v85;
                        v86 = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0), v85), *(uint128_u *)&local_fc8[144], 0, 1, 2, 7);
                        v87 = v_fround_rtz32x4(v_fmul32x4(v86, v32));
                        v88 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
                        *(uint128_t *)v53 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v86), 0, 1, 2, 7);
                    }
                } else {
                    *(uint128_t *)local_ee8 = *(uint128_t *)(local_1040 + 80);
                    sub_14171f2a0(((void *)(v38 + 80)), local_ee8);
                }
                v89 = ((struct s_144cd2160_38 *)(*(ptr_u *)((v35 << 5) + a5 + (v33 << 3))));
                *(ptr_u *)&local_4b8[376] = v89;
                if (v89 == NULL) {
                    v90 = ((struct class_146208640 *)(*(ptr_u *)local_958));
                    v91 = 0;
                    v92 = 0;
                } else {
                    if (v89->f0x20_32 == 3) {
                        sub_144e71130(v89->f0x18_32);
                        v89->f0x1e_16 = 0;
                        v89->f0x20_32 = 0;
                        v93 = (struct s_144cd2160_40 *)v89->f0x0_64;
                        if (v93 == NULL) goto L_b42;
                        memset(v93, 0, (uint32_t)v89->f0x1c_16 << 6);
                        if (v89->f0x1c_16 != 0) {
                            v94 = 0;
                            v95 = 42;
                            do {
                                v94 = v94 + 1;
                                v96 = v89->f0x0_64 + v95;
                                *(uint64_u *)(v96 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v96 = 0;
                                *(uint16_u *)(v96 - 2) = 0xffff;
                                v95 = v95 + 64;
                            } while (v94 < v89->f0x1c_16);
                        }
                    }
                    v91 = v89->f0x0_64;
                    if (v91 == 0) {
                    L_b42:
                        sub_144ec6720();
                        v97 = v89->f0x1c_16;
                        v98 = (uint32_t)v97 << 6;
                        v99 = (struct s_144cd2160_40 *)sub_144f97130(v98);
                        if (v97 != 0 && v99 != NULL) {
                            v100 = v99;
                            do {
                                *(v256_u *)(((char *)((void *)v100)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v100 = v256(0, 0, 0, 0);
                                v100->f0x20_64 = 0xffffffff00000000;
                                v100->f0x28_16 = 0xffff;
                                v100 = ((struct s_144cd2160_40 *)(((char *)((void *)v100)) + 64));
                            } while ((uint64_t)v100 != (uint64_t)v99 + v98);
                        }
                        v89->f0x0_64 = (uint64_t)v99;
                        sub_144ec6670();
                        v89->f0x24_8 = 1;
                        v91 = v89->f0x0_64;
                        v31 = (struct class_1467232b0 *)local_1048;
                    }
                    v90 = ((struct class_146208640 *)(*(ptr_u *)local_958));
                    v92 = v89->f0x1c_16;
                }
                sub_144f65500(v90, ((void *)(v91)), v92, 0);
                *(ptr_u *)(*(uint64_u *)local_958 + 16) = v89;
                v101 = *(uint128_t *)(v38 + v34 + 80);
                v102 = v_fadd32x4(v101, *(uint128_u *)v36);
                *(uint128_t *)&local_fc8[128] = v101;
                v103 = v_shuffle32x4(v102, *(uint128_u *)&local_fc8[128], 0, 1, 2, 7);
                *(uint128_t *)&local_fc8[112] = v101;
                v104 = v_fround_rtz32x4(v_fmul32x4(v32, v103));
                v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                v106 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v103), 0, 1, 2, 7);
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v108 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v21, v16, -1, -1, 4, -1), v101), *(uint128_u *)&local_fc8[112], 0, 1, 2, 7);
                v109 = v_fround_rtz32x4(v_fmul32x4(v108, v32));
                v110 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                v111 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v108), 0, 1, 2, 7);
                v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v113 = (void *)sub_144febb80(local_958);
                *(uint128_t *)local_e68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v111);
                local_e98 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                *(uint128_t *)&local_e68[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v106);
                sub_1453159b0(v113, local_e68, &local_e98);
                sub_1400d0610(((struct s_140095710_0 *)(local_958)), 1);
            }
            if ((v37 & 1) != 0) {
                v35 = 1;
                v36 = (uint64_t)local_1018;
                v37 = 0;
            } else {
                break;
            }
        }
        v33 = v33 + 1;
        v12 = NULL;
    } while (v33 != 4);
    v114 = a5 + 64;
    if (*(uint64_u *)v114 != 0) {
        v115 = (struct s_144cd2160_42 *)local_1040;
        v116 = *(uint32_u *)&g_14abbd83c;
        v117 = 1e-5f < v115->f0x84_f32;
        v118 = ((char *)((void *)v115)) + 48;
        v119 = *(uint128_t *)v118;
        v120 = ((char *)((void *)v31)) + 128;
        v121 = *(uint128_t *)v120;
        *(uint128_t *)&local_fc8[96] = v_sub16x8(v121, v119);
        v122 = v_shuffle32x4(v_fsub32x4(v121, v119), *(uint128_u *)&local_fc8[96], 0, 1, 2, 7);
        v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v124 = v_fmuladd32x4(v_shuffle64x2(v123, v123, 1, 3), 0x4200000042000000, v122);
        v125 = as_f32(~(int32_t)-(int32_t)v117 & v116);
        if (v125 >= as_f32((uint32_t)v124 & 0x7fffffff)) {
            v124 = v_shuffle32x4(v124, 0, 4, 1, 2, 3);
        }
        if (v125 >= as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3) & 0x7fffffff)) {
            v124 = v_shuffle32x4(v124, 0, 0, 5, 2, 3);
        }
        v126 = as_f32(a6);
        *(uint128_t *)&local_fc8[80] = v121;
        v127 = v_shuffle32x4(v_fsub32x4(v121, v124), *(uint128_u *)&local_fc8[80], 0, 1, 2, 7);
        v128 = v_fround_rtz32x4(v_fmul32x4(v32, v127));
        v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
        v130 = v_shuffle32x4(v_shuffle32x4(v127, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v127), 0, 1, 2, 7);
        *(uint128_t *)v120 = v130;
        if (!(v126 > 0.0f)) {
            v131 = 0;
            v132 = 0;
        } else {
            v133 = *(uint128_t *)(((char *)((void *)v31)) + 144);
            v134 = *(uint128_t *)v118;
            *(uint128_t *)&local_fc8[64] = v_sub16x8(v134, v133);
            v135 = v_shuffle32x4(v_fsub32x4(v134, v133), *(uint128_u *)&local_fc8[64], 0, 1, 2, 7);
            v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v137 = rcpps(*(uint128_u *)local_1028);
            v138 = v_fmuladd32x4(v_fmuladd32x4(v137, *(uint128_t *)&local_1018[32], u128(0x3f8000003f800000, 0x3f8000003f800000)), v137, v137);
            v131 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v135), v138);
            v132 = v_fmul32x4(v_fsub32x4(v131, *(uint128_u *)(((char *)((void *)v31)) + 160)), v138);
        }
        *(uint128_t *)(((char *)((void *)v31)) + 144) = *(uint128_t *)v118;
        *(uint128_t *)(((char *)((void *)v31)) + 160) = v131;
        v139 = v115->f0x9a_8;
        if ((v139 & 1) == 0) {
            v140 = (__clobbered_rcx & 0xffffffffffffff00) | v139;
        } else {
            v141 = *(uint128_t *)&local_1018[64];
            v142 = v_shuffle32x4(v_fmul32x4(v141, v131), 0, 0, 1, 2, 7);
            v143 = v_shuffle32x4(v_fmul32x4(v141, v132), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) * *(float_u *)local_1028;
            *(uint128_t *)&local_fc8[48] = v130;
            v147 = v_shuffle32x4(v_fmuladd32x4(v141, v_shuffle32x4((uint128_t)as_u32(v146), (uint128_t)as_u32(v146), 0, 0, 0, 0), v130), *(uint128_u *)&local_fc8[48], 0, 1, 2, 7);
            v148 = v_fround_rtz32x4(v_fmul32x4(v32, v147));
            v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) * *(float_u *)&local_1018[48];
            v150 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
            v151 = v_shuffle32x4(v_shuffle32x4(v147, v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v147), 0, 1, 2, 7);
            *(uint128_t *)&local_fc8[32] = v151;
            v152 = v_shuffle32x4(v_fmuladd32x4(v141, v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0), v151), *(uint128_u *)&local_fc8[32], 0, 1, 2, 7);
            v153 = v_fround_rtz32x4(v_fmul32x4(v32, v152));
            v154 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
            *(uint128_t *)v120 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v152), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v152), 0, 1, 2, 7);
            v140 = (__clobbered_rcx & 0xffffffffffffff00) | v115->f0x9a_8;
        }
        if ((uint8_t)sub_144cd40f0(v140) != 0) {
            sub_144cd4100(v31, ((struct s_144ccefd0_40 *)(*(uint64_u *)v114)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v155 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v155 && v155 != 0) {
        sub_144d9c130(v155);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return;
}

void sub_144cd2f30(struct class_1467232b0 *a1, uint64_t a2, struct s_144cd2f30_2 *a3, struct s_144cd2f30_3 *a4, uint64_t a5)
{
    struct class_1462f7170 *v1, *v21;
    uint64_t v2, v18, v40, v41, v42, v43, v45, v46, v47, v60, v63, v64, v65, v67, v83, v92, v93;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v12, v13, v22, v25, v34, v35, v36, v37, v38, v44, v48, v49,
        v50, v51, v52, v54, v55, v56, v57, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint16_t v5, v66;
    struct s_144cd2f30_32 *v11;
    uint32_t v14, v26, v39;
    v256_t v15, v16, v17, v19, v20, v27, v28, v29, v30, v31, v32, v86, v87, v88;
    struct s_144cd2f30_34 *v23;
    struct s_144cd2f30_35 *v24;
    struct s_144cd2f30_36 *v33;
    float v53;
    struct s_144cd2f30_37 *v58;
    struct s_144f65500_0 *v59;
    int64_t v61;
    struct s_144cd2f30_39 *v62, *v68, *v69;
    void *v82, *v85, *v89;
    uint8_t v84, v90;
    struct class_1467232b0 *v91;
    uint8_t local_1b88[881];
    uint8_t local_1808[40];
    uint8_t local_17e0[88];
    uint8_t local_1788[1045];
    uint8_t local_1368[40];
    uint8_t local_1338[352];
    uint8_t local_11d8[572];
    uint8_t local_f98[40];
    uint8_t local_f70[1256];
    uint8_t local_a88[40];
    uint8_t local_a60[1133];
    uint8_t local_5e8[400];
    uint8_t local_458[572];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[48];
    uint8_t local_1b8[96];
    uint8_t local_158[16];
    uint8_t local_148[96];

    __chkstk();
    v1 = (struct class_1462f7170 *)a1->f0x50_64;
    *(uint64_u *)&local_148[56] = a2;
    v2 = sub_1400cbc00(v1);
    v3 = sub_1457b97c0();
    v4 = a4->f0x78_32;
    v5 = a4->f0x9a_16;
    local_218 = v5;
    v6 = sub_1457b9930(v4, &local_218, __noarg, __noarg);
    v7 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v8 = v_shuffle32x4(v6, v6, -1, -1, 4, -1);
    *(ptr_u *)&local_148[88] = a4;
    *(uint128_t *)local_158 = v8;
    if (((uint8_t)(v5 >> 8) & 0x10) == 0) {
        v9 = a3->f0x78_32;
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v7, *(uint128_u *)&local_1e8[16], 0, 1, 6, 3);
        v10 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        *(uint128_t *)local_1e8 = v7;
        local_1f8 = v10;
        if ((uint8_t)sub_144cd3d00(a1, local_1e8, &local_1f8, v2, 0, 0) != 0) {
            *(uint32_u *)&local_158[8] = 0;
        }
    }
    v11 = ((struct s_1402252d0_32 *)(*(ptr_u *)&local_148[88]));
    *(uint128_t *)local_148 = v8;
    if ((v11->f0x9b_8 & 0x10) == 0) {
        v12 = a3->f0x1f8_32;
        *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v13 = *(uint128_t *)(((char *)((void *)a3)) + 496);
        *(uint128_t *)local_1e8 = v_shuffle32x4(v7, *(uint128_u *)&local_1e8[32], 0, 1, 6, 3);
        local_1f8 = v13;
        if ((uint8_t)sub_144cd3d00(a1, local_1e8, &local_1f8, v2, 0, 0) != 0) {
            *(uint32_u *)&local_148[8] = 0;
        }
    }
    *(uint32_u *)&local_1338[320] = 0;
    *(uint128_u *)&local_1338[328] = 0;
    *(ptr_u *)&local_1338[344] = local_11d8;
    *(uint32_u *)&local_1338[336] = 6;
    *(uint64_u *)&local_11d8[48] = 128;
    *(uint32_u *)&local_11d8[568] = 0;
    sub_14115f7c0(((struct s_14115f7c0_0 *)(local_a88)));
    if (*(uint8_t *)(*(uint64_u *)local_a88 + 30) != 3) {
        memcpy(local_1808, local_a88, 1424);
    } else {
        v14 = *(uint32_u *)&local_a88[36];
        *(v256_u *)local_1808 = *(v256_u *)local_a88;
        *(uint64_u *)&local_1808[32] = 256;
        if (v14 != 0) {
            if (v14 >= 257) {
                *(uint32_u *)&local_1808[32] = v14;
            }
            memcpy(local_17e0, local_a60, (uint64_t)v14 << 2);
            *(uint32_u *)&local_1808[36] = v14;
        }
        v15 = *(v256_u *)&local_a60[1024];
        v16 = *(v256_u *)&local_a60[1101];
        v17 = *(v256_u *)&local_a60[1088];
        v18 = *(uint64_u *)&local_5e8[32];
        *(v256_u *)&local_1788[968] = *(v256_u *)&local_a60[1056];
        v19 = *(v256_u *)local_5e8;
        *(v256_u *)&local_1788[1013] = v16;
        *(v256_u *)&local_1788[1000] = v17;
        *(v256_u *)&local_1788[936] = v15;
        *(uint64_u *)&local_1368[32] = v18;
        *(v256_u *)local_1368 = v19;
        memcpy(local_1338, &local_5e8[48], 144);
        v20 = *(v256_u *)&local_5e8[204];
        *(v256_u *)&local_1338[144] = *(v256_u *)&local_5e8[192];
        *(v256_u *)&local_1338[156] = v20;
    }
    *(ptr_u *)local_1808 = local_1368;
    sub_1400e9fd0(((struct s_1400d0610_32 *)(local_5e8)));
    sub_1457b9800(a1, ((struct s_140095710_0 *)(local_1808)));
    v21 = (struct class_1462f7170 *)a1->f0x50_64;
    *(ptr_u *)&local_148[64] = a1;
    ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(v21))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v22);
    *(uint32_u *)&local_1788[1032] = v22;
    *(uint64_u *)&local_1788[1008] = v2;
    *(uint64_u *)&local_1788[1016] = 0x800000;
    __chkstk();
    v23 = (struct s_144cd2f30_34 *)sub_144febb80(local_1808);
    *(uint128_t *)local_1b88 = 0;
    *(uint128_u *)&local_1b88[10] = 0;
    *(v256_u *)&local_1b88[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[65] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[30] = 6;
    *(uint128_t *)&local_1b88[112] = 0;
    *(uint128_u *)&local_1b88[122] = 0;
    *(v256_u *)&local_1b88[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[177] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[142] = 6;
    *(uint128_t *)&local_1b88[224] = 0;
    *(uint128_u *)&local_1b88[234] = 0;
    *(v256_u *)&local_1b88[289] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[272] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[254] = 6;
    *(uint128_u *)&local_1b88[346] = 0;
    *(uint128_t *)&local_1b88[336] = 0;
    *(v256_u *)&local_1b88[384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[401] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[366] = 6;
    *(uint128_t *)&local_1b88[448] = 0;
    *(uint128_u *)&local_1b88[458] = 0;
    *(v256_u *)&local_1b88[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[513] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[478] = 6;
    *(uint128_t *)&local_1b88[560] = 0;
    *(uint128_u *)&local_1b88[570] = 0;
    *(v256_u *)&local_1b88[608] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[625] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[590] = 6;
    *(uint128_t *)&local_1b88[672] = 0;
    *(uint128_u *)&local_1b88[682] = 0;
    *(uint8_t *)&local_1b88[703] = 0;
    *(v256_u *)&local_1b88[737] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[720] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1b88[702] = 6;
    *(uint128_u *)&local_1b88[794] = 0;
    *(uint128_t *)&local_1b88[784] = 0;
    *(v256_u *)&local_1b88[849] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b88[832] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b88[814] = 6;
    v23->f0xd0_32 = 6;
    v23->f0xc8_32 = 112;
    v23->f0xc0_64 = (uint64_t)local_1b88;
    v23->f0xe9_8 = 8;
    v23->f0xd8_64 = 0;
    v23->f0xe0_32 = 0;
    *(uint32_u *)&local_5e8[368] = 0;
    *(uint128_u *)&local_5e8[376] = 0;
    *(ptr_u *)&local_5e8[392] = local_458;
    *(uint32_u *)&local_5e8[384] = 6;
    *(uint64_u *)&local_458[48] = 128;
    *(uint32_u *)&local_458[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_f98)));
    v24 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_f98));
    *(ptr_u *)&local_148[48] = a3;
    if (v24->f0x1e_8 != 3) {
        memcpy(local_a88, local_f98, 1296);
        v25 = __clobbered_xmm0;
    } else {
        v26 = *(uint32_u *)&local_f98[36];
        *(v256_u *)local_a88 = *(v256_u *)local_f98;
        *(uint64_u *)&local_a88[32] = 256;
        if (v26 != 0) {
            if (v26 >= 257) {
                *(uint32_u *)&local_a88[32] = v26;
            }
            memcpy(local_a60, local_f70, (uint64_t)v26 << 2);
            *(uint32_u *)&local_a88[36] = v26;
        }
        v27 = *(v256_u *)&local_f70[1056];
        v28 = *(v256_u *)&local_f70[1088];
        v29 = *(v256_u *)&local_f70[1024];
        *(v256_u *)&local_a60[1101] = *(v256_u *)&local_f70[1101];
        *(v256_u *)&local_a60[1088] = v28;
        *(v256_u *)&local_a60[1056] = v27;
        v30 = *(v256_u *)&local_f70[1144];
        v31 = *(v256_u *)&local_f70[1176];
        *(v256_u *)&local_a60[1024] = v29;
        *(v256_u *)local_5e8 = v30;
        *(v256_u *)&local_5e8[32] = v31;
        v32 = *(v256_u *)&local_f70[1224];
        *(v256_u *)&local_5e8[64] = *(v256_u *)&local_f70[1208];
        *(v256_u *)&local_5e8[80] = v32;
        v25 = trunc128_256(v29);
    }
    v33 = ((struct s_144cd2f30_36 *)(*(ptr_u *)&local_148[88]));
    *(ptr_u *)local_a88 = local_5e8;
    ((void (*)(FD_ANYARGS))sub_1457b9790)(v33->f0x9a_8, v33->f0x9b_8,   &v34);
    v35 = (uint32_t)v34;
    *(ptr_u *)&local_148[72] = local_158;
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1b8[80] = v36;
    v38 = v_fmuladd32x4(v37, v36, v36);
    v39 = ((uint64_t)local_158 & 0xffffffffffffff00) | 1;
    v40 = 0;
    do {
        v41 = *(uint64_u *)&local_148[48];
        *(uint32_u *)&local_148[84] = v39;
        v42 = (v40 << 5) + a5;
        v43 = v41 + v40 * 384;
        *(uint64_u *)&local_148[16] = v43 + 96;
        *(uint64_u *)&local_148[24] = v43 + 144;
        v44 = insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < v33->f0x84_f32), 0, 32);
        v45 = *(uint64_u *)&local_148[56] + v40 * 272;
        *(uint64_u *)&local_148[40] = v45 + 80;
        v46 = 0;
        do {
            if ((uint32_t)v46 == 3) goto continue_b36;
            if ((uint32_t)v46 != 2) {
                v47 = (v46 << 4) + v45 + 80;
                v48 = *(uint128_t *)v47;
                v49 = *(uint128_t *)(*(uint64_u *)(local_1788 + (v46 << 3) + 5712) + 16);
                *(uint128_t *)&local_1b8[16] = v_sub16x8(v48, v49);
                v50 = v_shuffle32x4(v_fsub32x4(v48, v49), *(uint128_u *)&local_1b8[16], 0, 1, 2, 7);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
                v53 = as_f32((uint32_t)(~v44 & 0x3ca3d70a));
                if (v53 >= as_f32((uint32_t)v52 & 0x7fffffff)) {
                    v52 = v_shuffle32x4(v52, 0, 4, 1, 2, 3);
                }
                if (v53 >= as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3) & 0x7fffffff)) {
                    v52 = v_shuffle32x4(v52, 0, 0, 5, 2, 3);
                }
                *(uint128_t *)&local_1b8[32] = v48;
                v54 = v_shuffle32x4(v_fsub32x4(v48, v52), *(uint128_u *)&local_1b8[32], 0, 1, 2, 7);
                v55 = *(uint128_t *)&local_1b8[80];
                v56 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v37, v55, v55), v54));
                v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                *(uint128_t *)v47 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v54), 0, 1, 2, 7);
            } else {
                *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)v33)) + 80);
                sub_14171f2a0(((void *)(*(uint64_u *)&local_148[40])), local_1b8);
            }
            v58 = ((struct s_144cd2f30_37 *)(*(ptr_u *)(v42 + (v46 << 3))));
            *(ptr_u *)&local_5e8[376] = v58;
            if (v58 == NULL) {
                v59 = ((struct class_146208640 *)(*(ptr_u *)local_a88));
                v60 = 0;
                v61 = 0;
            } else {
                if (v58->f0x20_32 == 3) {
                    sub_144e71130(v58->f0x18_32);
                    v58->f0x1e_16 = 0;
                    v58->f0x20_32 = 0;
                    v62 = (struct s_144cd2f30_39 *)v58->f0x0_64;
                    if (v62 == NULL) goto L_b44;
                    memset(v62, 0, (uint32_t)v58->f0x1c_16 << 6);
                    if (v58->f0x1c_16 != 0) {
                        v63 = 0;
                        v64 = 42;
                        do {
                            v63 = v63 + 1;
                            v65 = v58->f0x0_64 + v64;
                            *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v65 = 0;
                            *(uint16_u *)(v65 - 2) = 0xffff;
                            v64 = v64 + 64;
                        } while (v63 < v58->f0x1c_16);
                    }
                }
                v60 = v58->f0x0_64;
                if (v60 == 0) {
                L_b44:
                    sub_144ec6720();
                    v66 = v58->f0x1c_16;
                    v67 = (uint32_t)v66 << 6;
                    v68 = (struct s_144cd2f30_39 *)sub_144f97130(v67);
                    if (v66 != 0 && v68 != NULL) {
                        v69 = v68;
                        do {
                            *(v256_u *)(((char *)((void *)v69)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v69 = v256(0, 0, 0, 0);
                            v69->f0x20_64 = 0xffffffff00000000;
                            v69->f0x28_16 = 0xffff;
                            v69 = ((struct s_1400dd220_37 *)(((char *)((void *)v69)) + 64));
                        } while ((uint64_t)v69 != (uint64_t)v68 + v67);
                    }
                    v58->f0x0_64 = (uint64_t)v68;
                    sub_144ec6670();
                    v58->f0x24_8 = 1;
                    v60 = v58->f0x0_64;
                    v33 = ((struct s_144cd2f30_36 *)(*(ptr_u *)&local_148[88]));
                }
                v59 = ((struct class_146208640 *)(*(ptr_u *)local_a88));
                v61 = v58->f0x1c_16;
            }
            sub_144f65500(v59, ((void *)(v60)), v61, 0);
            *(ptr_u *)(*(uint64_u *)local_a88 + 16) = v58;
            v70 = *(uint128_t *)((v46 << 4) + v45 + 80);
            v71 = v_fadd32x4(v70, *(uint128_u *)*(uint64_u *)&local_148[72]);
            *(uint128_t *)&local_1b8[48] = v70;
            v72 = v_shuffle32x4(v71, *(uint128_u *)&local_1b8[48], 0, 1, 2, 7);
            *(uint128_t *)&local_1b8[64] = v70;
            v73 = v_fround_rtz32x4(v_fmul32x4(v38, v72));
            v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
            v75 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_shuffle32x4(v_fadd32x4(v70, v_shuffle32x4(v25, v3, -1, -1, 4, -1)), *(uint128_u *)&local_1b8[64], 0, 1, 2, 7);
            v78 = v_fround_rtz32x4(v_fmul32x4(v38, v77));
            v79 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
            v80 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v77), 0, 1, 2, 7);
            v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v82 = (void *)sub_144febb80(local_a88);
            *(uint128_t *)local_f98 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v80);
            local_208 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            *(uint128_t *)&local_f98[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v75);
            sub_1453159b0(v82, local_f98, &local_208);
            v83 = ((uint64_t)(sub_14010a570(local_a88)));
            v84 = v23->f0xe8_8;
            v85 = (void *)v23->f0xc0_64;
            v23->f0xe8_8 = v84 + 1;
            v86 = *(v256_u *)v83;
            v87 = *(v256_u *)(v83 + 32);
            v88 = *(v256_u *)(v83 + 64);
            v89 = ((char *)(v85)) + (uint64_t)v84 * 112;
            *(v256_u *)(((char *)(v89)) + 80) = *(v256_u *)(v83 + 80);
            *(v256_u *)(((char *)(v89)) + 64) = v88;
            *(v256_u *)(((char *)(v89)) + 32) = v87;
            *(v256_u *)v89 = v86;
            if (*(uint8_t *)&local_a60[1126] == 1 && v23->f0xe0_32 != 0) {
                *(uint128_u *)(v23->f0xd8_64 + ((uint64_t)((uint32_t)v23->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_a60[1032];
            }
        continue_b36:
            v46 = v46 + 1;
        } while (v46 != 4);
        v90 = *(uint8_t *)&local_148[84] & 1;
        *(ptr_u *)&local_148[72] = local_148;
        v39 = 0;
        v40 = 1;
    } while (v90 != 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_1808)), 0);
    v91 = ((struct class_1467232b0 *)(*(ptr_u *)&local_148[64]));
    if (*(uint64_u *)(a5 + 64) != 0) {
        *(uint128_t *)(((char *)((void *)v91)) + 128) = *(uint128_t *)(((char *)((void *)v33)) + 48);
        if ((uint8_t)sub_144cd40f0(v33->f0x9a_8) != 0) {
            sub_144cd4100(v91, ((struct s_144ccefd0_40 *)(*(uint64_u *)(a5 + 64))), 0);
        }
    }
    *(uint64_u *)&local_458[48] = 128;
    *(uint32_u *)&local_5e8[388] = 0;
    v92 = *(uint64_u *)&local_5e8[392];
    if ((uint64_t)local_458 != v92 && v92 != 0) {
        sub_144d9c130(v92);
    }
    *(uint32_u *)&local_5e8[384] = 6;
    *(uint64_u *)&local_5e8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_a88)));
    *(uint64_u *)&local_11d8[48] = 128;
    *(uint32_u *)&local_1338[340] = 0;
    v93 = *(uint64_u *)&local_1338[344];
    if ((uint64_t)local_11d8 != v93 && v93 != 0) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_1338[336] = 6;
    *(uint64_u *)&local_1338[344] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1808)));
    return;
}

int32_t sub_144cd3d00(struct class_1467232b0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_144cd3d00_32 *v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v13, v15;
    void *v14;
    struct s_144cd3d00_35 *v16, *v23, *v24;
    uint64_t v17, v18, v19, v20, v22, v25, v26;
    uint16_t v21;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144cd3d00_32 *)a5;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v2 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_da0, (uint64_t)v2 << 2);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    v9 = a6;
    *(ptr_u *)local_8d8 = local_438;
    v10 = *(uint128_t *)a2;
    v11 = *(uint128_t *)a3;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = (void *)sub_144febb80(local_8d8);
    local_de8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
    local_dd8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v10);
    sub_1451ae4b0(v14, &local_dd8, &local_de8);
    *(uint64_u *)&local_8b0[1096] = a4;
    sub_1457b9800(a1, ((struct s_140095710_0 *)(local_8d8)));
    ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x50_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v15);
    *(uint32_u *)&local_8b0[1120] = v15;
    if (v1 != NULL) {
        *(ptr_u *)&local_438[376] = v1;
        if (v1->f0x20_32 == 3) {
            sub_144e71130(v1->f0x18_32);
            v1->f0x1e_16 = 0;
            v1->f0x20_32 = 0;
            v16 = (struct s_144cd3d00_35 *)v1->f0x0_64;
            if (v16 == NULL) goto L_b20;
            memset(v16, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 != 0) {
                v17 = 0;
                v18 = 42;
                do {
                    v17 = v17 + 1;
                    v19 = v1->f0x0_64 + v18;
                    *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v19 = 0;
                    *(uint16_u *)(v19 - 2) = 0xffff;
                    v18 = v18 + 64;
                } while (v17 < v1->f0x1c_16);
            }
        }
        v20 = v1->f0x0_64;
        if (v20 == 0) {
        L_b20:
            sub_144ec6720();
            v21 = v1->f0x1c_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_144cd3d00_35 *)sub_144f97130(v22);
            if (v21 != 0 && v23 != NULL) {
                v24 = v23;
                do {
                    *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                    v24->f0x20_64 = 0xffffffff00000000;
                    v24->f0x28_16 = 0xffff;
                    v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
                } while ((uint64_t)v24 != (uint64_t)v23 + v22);
            }
            v1->f0x0_64 = (uint64_t)v23;
            sub_144ec6670();
            v1->f0x24_8 = 1;
            v20 = v1->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v20)), v1->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
    }
    v25 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), v9);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v25;
}

int8_t sub_144cd40f0(uint8_t a1)
{
    return (a1 & 0x20) == 0;
}

void sub_144cd4100(struct class_1467232b0 *a1, struct s_144cd4100_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v22, v23;
    uint32_t v14;
    v256_t v15, v16, v17, v18, v19, v20;
    void *v24;
    struct s_144f65500_0 *v25;
    uint64_t v26, v29, v30, v31, v33, v36;
    int64_t v27;
    struct s_144cd4100_34 *v28, *v34, *v35;
    uint16_t v32;
    uint32_t local_e20;
    uint8_t local_e1c[36];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    sub_144cd45d0(a1->f0xb4_32, a1->f0xc0_32, local_e1c, &local_e20);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = *(uint32_u *)local_e1c;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_e1c[20] = v1;
    v4 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1), *(uint128_u *)&local_e1c[20], 0, 1, 2, 7);
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v4));
    v7 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v9 = local_e20;
    *(uint128_t *)&local_e1c[4] = v1;
    v10 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), *(uint128_u *)&local_e1c[4], 0, 1, 2, 7);
    *(uint32_u *)&local_438[368] = 0;
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v5));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v14 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v14 != 0) {
            if (v14 >= 257) {
                *(uint32_u *)&local_8d8[32] = v14;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v14 << 2);
            *(uint32_u *)&local_8d8[36] = v14;
        }
        v15 = *(v256_u *)&local_dc0[1056];
        v16 = *(v256_u *)&local_dc0[1088];
        v17 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v16;
        *(v256_u *)&local_8b0[1056] = v15;
        v18 = *(v256_u *)&local_dc0[1144];
        v19 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v17;
        *(v256_u *)local_438 = v18;
        *(v256_u *)&local_438[32] = v19;
        v20 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v20;
    }
    *(ptr_u *)local_8d8 = local_438;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = *(uint32_u *)&g_14abbd83c;
    v24 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v8);
    local_df8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v13);
    sub_1453159b0(v24, local_de8, &local_df8);
    *(uint64_u *)&local_8b0[1096] = 4;
    *(uint8_t *)&local_8b0[1124] = 8;
    sub_1457b9800(a1, ((struct s_140095710_0 *)(local_8d8)));
    *(ptr_u *)&local_438[376] = a2;
    if (a2 == NULL) {
        v25 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
        v26 = 0;
        v27 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e71130(a2->f0x18_32);
            a2->f0x1e_16 = 0;
            a2->f0x20_32 = 0;
            v28 = (struct s_144cd4100_34 *)a2->f0x0_64;
            if (v28 == NULL) goto L_b21;
            memset(v28, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v29 = 0;
                v30 = 42;
                do {
                    v29 = v29 + 1;
                    v31 = a2->f0x0_64 + v30;
                    *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v31 = 0;
                    *(uint16_u *)(v31 - 2) = 0xffff;
                    v30 = v30 + 64;
                } while (v29 < a2->f0x1c_16);
            }
        }
        v26 = a2->f0x0_64;
        if (v26 == 0) {
        L_b21:
            sub_144ec6720();
            v32 = a2->f0x1c_16;
            v33 = (uint32_t)v32 << 6;
            v34 = (struct s_144cd4100_34 *)sub_144f97130(v33);
            if (v32 != 0 && v34 != NULL) {
                v35 = v34;
                do {
                    *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    v35->f0x20_64 = 0xffffffff00000000;
                    v35->f0x28_16 = 0xffff;
                    v35 = ((struct s_1400dd220_37 *)(((char *)((void *)v35)) + 64));
                } while ((uint64_t)v35 != (uint64_t)v34 + v33);
            }
            a2->f0x0_64 = (uint64_t)v34;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v26 = a2->f0x0_64;
        }
        v25 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
        v27 = a2->f0x1c_16;
    }
    sub_144f65500(v25, ((void *)(v26)), v27, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a2;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), (uint8_t)a3);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v36 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

float sub_144cd45d0(float a1, float a2, void *a3, void *a4)
{
    float v1, v2;

    v1 = a1 * a2;
    *(float_u *)a3 = v1 + *(float_u *)&g_14abbd834;
    v2 = v1 + *(float_u *)&g_14abbd838;
    *(float_u *)a4 = v2;
    return v2;
}

void sub_144cd45f0(struct class_1467232b0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144cd45f0_32 *v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint64_t v9, v11, v12, v13, v14, v16, v26;
    struct s_144cd45f0_35 *v10, *v17, *v18;
    uint16_t v15;
    uint128_t v19, v20, v21, v22, v24, v25;
    void *v23;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144cd45f0_32 *)a6;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v2 << 2);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v8;
    }
    v9 = a5;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = v1;
    if (v1->f0x20_32 == 3) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v10 = (struct s_144cd45f0_35 *)v1->f0x0_64;
        if (v10 == NULL) goto L_b18;
        memset(v10, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = v1->f0x0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < v1->f0x1c_16);
        }
    }
    v14 = v1->f0x0_64;
    if (v14 == 0) {
    L_b18:
        sub_144ec6720();
        v15 = v1->f0x1c_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_144cd45f0_35 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = v17;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while ((uint64_t)v18 != (uint64_t)v17 + v16);
        }
        v1->f0x0_64 = (uint64_t)v17;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v14 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v14)), v1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
    v19 = *(uint128_t *)a3;
    v20 = *(uint128_t *)a2;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = (void *)sub_144febb80(local_8d8);
    v24 = (uint32_t)a4;
    *(uint128_t *)local_de8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v20);
    local_df8 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
    sub_1453159b0(v23, local_de8, &local_df8);
    sub_1457b9800(a1, ((struct s_140095710_0 *)(local_8d8)));
    ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x50_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v25);
    *(uint32_u *)&local_8b0[1120] = v25;
    *(uint64_u *)&local_8b0[1096] = v9;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_144cd4a10(struct class_1467232b0 *a1, void *a2)
{
    v256_t v1, v2, v3;

    memcpy(((char *)((void *)a1)) + 224, a2, 272);
    memcpy(((char *)((void *)a1)) + 496, ((char *)(a2)) + 272, 272);
    v1 = *(v256_u *)(((char *)(a2)) + 544);
    v2 = *(v256_u *)(((char *)(a2)) + 576);
    v3 = *(v256_u *)(((char *)(a2)) + 624);
    *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)(a2)) + 608);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v3;
    return;
}
