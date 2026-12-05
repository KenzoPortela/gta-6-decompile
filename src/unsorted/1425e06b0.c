#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e06b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"

void sub_1425e06b0(struct s_1425e06b0_0 *a1, struct s_1425e06b0_1 *a2)
{
    uint32_t v1, v2, v4, v8, v9, v12, v15, v16, v17, v18, v26, v27, v28, v31, v33, v35, v43, v45, v47;
    bool v3, v10, v32, v37, v41, v44, v49, v53;
    void *v5, *v11, *v19, *v22, *v23;
    uint64_t v6, v7, v13, v14, v20, v21, v24, v30, v42;
    struct s_1425e06b0_32 *v25;
    struct s_1425e06b0_33 *v29;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint8_t local_50[16];

    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x658_32;
            v3 = v1 == v2;
            a1->f0x658_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x544_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x548_64;
                v6 = a2->f0x0_64;
                v7 = 0;
                do {
                    if (*(uint64_u *)(v5 + v7) == v6) {
                        sub_140323580((void *)a1 + 1624); return;
                    }
                    v7 = v7 + 16;
                } while ((uint64_t)v4 << 4 != v7);
            }
            sub_140323580((void *)a1 + 1624);
            v8 = a1->f0x658_32;
            for (;;) {
                if ((v8 & 0x10000ff) == 0) {
                    v9 = a1->f0x658_32;
                    v10 = v8 == v9;
                    a1->f0x658_32 = v10 ? v8 | 0x1000000 : v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = (void *)a1->f0x548_64;
                    v12 = a1->f0x544_32;
                    if (v12 != 0) {
                        v13 = a2->f0x0_64;
                        v14 = 0;
                        do {
                            if (*(uint64_u *)(v11 + v14) == v13) {
                                sub_140465670((void *)a1 + 1624); return;
                            }
                            v14 = v14 + 16;
                        } while ((uint64_t)v12 << 4 != v14);
                    }
                    v15 = v12 + 1;
                    if (a1->f0x540_32 >= v15) {
                        v16 = v15;
                        v17 = v12;
                    } else {
                        if (v15 < 17) {
                            v18 = v12;
                            v19 = (void *)a1 + 1360;
                        } else {
                            v19 = (void *)sub_144d9c140(8, (uint64_t)v15 << 4);
                            v18 = a1->f0x544_32;
                            v11 = (void *)a1->f0x548_64;
                        }
                        if (v18 != 0) {
                            *(ptr_u *)&local_50[8] = a2;
                            v20 = (uint64_t)v18 << 4;
                            v21 = 0;
                            do {
                                v22 = v19 + v21;
                                if (v22 != NULL) {
                                    v23 = v11 + v21;
                                    *(uint128_u *)v22 = *(uint128_u *)v23;
                                    *(uint128_u *)v23 = 0;
                                }
                                v21 = v21 + 16;
                            } while (v20 != v21);
                            v24 = 0;
                            do {
                                v25 = *(ptr_u *)(v11 + v24 + 8);
                                if (v25 == NULL) goto continue_b58;
                                v26 = v25->f0x8_32;
                                v25->f0x8_32 = v26 - 1;
                                if (v26 != 1) goto continue_b58;
                                VCALL(v25, 1)(v25);
                                v27 = v25->f0xc_32;
                                v25->f0xc_32 = v27 - 1;
                                if (v27 == 1) {
                                    VCALL(v25, 2)(v25);
                                }
                            continue_b58:
                                v24 = v24 + 16;
                            } while (v20 != v24);
                            v11 = (void *)a1->f0x548_64;
                            a2 = *(ptr_u *)&local_50[8];
                        }
                        if (((v11 == NULL) | ((uint64_t)a1 + 1360 == (uint64_t)v11)) == 0) {
                            sub_144d9c130(v11);
                        }
                        a1->f0x548_64 = (uint64_t)v19;
                        a1->f0x540_32 = v15;
                        v28 = a1->f0x544_32;
                        v16 = v28 + 1;
                        v11 = v19;
                        v17 = v28;
                    }
                    a1->f0x544_32 = v16;
                    if (v11 == NULL) {
                        sub_140465670((void *)a1 + 1624); return;
                    }
                    v29 = (struct s_1425e06b0_33 *)a2->f0x8_64;
                    *(uint128_u *)(v11 + ((uint64_t)v17 << 4)) = *(uint128_u *)a2;
                    if (v29 == NULL) {
                        sub_140465670((void *)a1 + 1624); return;
                    }
                    v29->f0x8_32 = v29->f0x8_32 + 1;
                    sub_140465670((void *)a1 + 1624); return;
                }
                v30 = v8;
                v31 = a1->f0x658_32;
                v32 = v8 == v31;
                a1->f0x658_32 = v32 ? v8 + 0x10000 : v31;
                if (v8 != v31) {
                    v8 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
                if (v33 != 0) {
                    v34 = a1->f0x668_64;
                    v35 = v33;
                    for (;;) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = a1->f0x668_64;
                        } else {
                            v36 = a1->f0x668_64;
                            v37 = v34 == v36;
                            a1->f0x668_64 = v37 ? v34 + -4294967296 : v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b38;
                            v34 = v38;
                        }
                        if (v35 == 1) break;
                        v35 = v35 - 1;
                    }
                }
                v39 = a1->f0x668_64;
                do {
                    *(uint64_u *)local_50 = v39;
                    for (; v39 <= 4294967295; v39 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 1640, 1, local_50) != 0) goto L_b38;
                    }
                    v40 = a1->f0x668_64;
                    v41 = v39 == v40;
                    a1->f0x668_64 = v41 ? v39 + -4294967296 : v40;
                    v39 = v41 ? v39 : v40;
                } while (*(uint64_u *)local_50 != (uint64_t)v39);
            L_b38:
                v8 = v30;
            }
        } else {
            v42 = v1;
            v43 = a1->f0x658_32;
            v44 = v1 == v43;
            a1->f0x658_32 = v44 ? v1 + 256 : v43;
            if (v1 != v43) {
                v1 = v44 ? v42 : (uint64_t)v43;
                continue;
            }
            v45 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
            v46 = a1->f0x660_64;
            v47 = v45;
            while (v47 != 0) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = a1->f0x660_64;
                } else {
                    v48 = a1->f0x660_64;
                    v49 = v46 == v48;
                    a1->f0x660_64 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b17;
                    v46 = v50;
                }
                v47 = v47 - 1;
            }
            v51 = a1->f0x660_64;
            do {
                *(uint64_u *)local_50 = v51;
                for (; v51 <= 4294967295; v51 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, local_50) != 0) goto L_b17;
                }
                v52 = a1->f0x660_64;
                v53 = v51 == v52;
                a1->f0x660_64 = v53 ? v51 + -4294967296 : v52;
                v51 = v53 ? v51 : v52;
            } while (*(uint64_u *)local_50 != (uint64_t)v51);
        L_b17:
            v1 = v42;
        }
    }
}
