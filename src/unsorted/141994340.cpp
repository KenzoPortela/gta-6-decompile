#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141994340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14042cc40.h"
#include "unsorted/140502de0.h"
#include "unsorted/14097c000.h"
#include "unsorted/141032270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452466e0.h"
#include "unsorted/1452e2fd0.h"

void class_14619ce68::sub_141994340(struct s_1401afbd0_36 *a2)
{
    uint32_t v1, v2, v3, v6, v32;
    uint8_t v4;
    uint16_t v5, v10;
    uint64_t v7, v12, v13, v16, v18, v21, v26, v29, v30;
    struct s_141994340_32 *v8, *v19, *v20, *v22;
    void *v9, *v11, *v14, *v15, *v23, *v31;
    int32_t v17, v24;
    struct s_141994340_33 *v25, *v27, *v28;
    uint8_t local_d0[3];
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    *(uint64_u *)local_c8 = 32;
    v1 = a2->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        sub_1452e2fd0(a2, ((struct s_140d1b0b0_1 *)(local_d0)), v2);
        v4 = *(uint8_t *)&local_d0[2];
        if (v4 == 0) goto continue_b31;
        v5 = *(uint16_u *)local_d0;
        if (v5 == 0) goto continue_b31;
        sub_1452466e0(&g_14ab778d0, v5, v4, ((struct s_140001550_33 *)(local_c8)));
        v6 = *(uint32_u *)&local_c8[4];
        if (v6 != 0) {
            v7 = (uint64_t)local_c0;
            do {
                local_cc = *(uint32_u *)v7;
                v8 = (struct s_141994340_32 *)sub_14097ce50(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 320)), &local_cc);
                v9 = (void *)v8->f0x78_64;
                v10 = v8->f0x80_16;
                v11 = ((char *)(v9)) + ((uint64_t)v10 << 3);
                if (v10 != 0) {
                    v12 = (uint32_t)v10 << 3;
                    while (*(uint64_u *)v9 != (uint64_t)a2) {
                        if (v12 == 8) {
                            v9 = v11;
                            goto L_b11;
                        }
                        v9 = ((char *)(v9)) + 8;
                        v12 = v12 - 8;
                    }
                    if (v12 != 8) {
                        v13 = 8;
                        v14 = v9;
                        for (;;) {
                            v15 = *(ptr_u *)(((char *)(v9)) + v13);
                            if (v15 != a2) {
                                *(ptr_u *)v14 = v15;
                                v14 = ((char *)(v14)) + 8;
                            }
                            v13 = v13 + 8;
                            if (v12 == v13) {
                                v9 = v14;
                                break;
                            }
                        }
                    }
                }
            L_b11:
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)v8)) + 120)), v9, v11);
                if (v8->f0x80_16 == 0 && v8->f0x82_16 != 0) {
                    v16 = v8->f0x78_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v8->f0x78_64 = 0;
                    v8->f0x80_32 = 0;
                }
                v17 = v8->f0x20_32;
                v18 = (int64_t)v17 << 3;
                v19 = ((struct s_141994340_32 *)(((char *)((void *)v8)) + v18));
                if (v17 == 0) {
                    v20 = v8;
                } else {
                    v20 = v8;
                    while (v20->f0x0_64 != (uint64_t)a2) {
                        if (v18 == 8) {
                            v20 = v19;
                            goto L_b21;
                        }
                        v20 = ((struct s_141994340_32 *)(((char *)((void *)v20)) + 8));
                        v18 = v18 - 8;
                    }
                    if (v18 != 8) {
                        v21 = 8;
                        v22 = v20;
                        for (;;) {
                            v23 = *(ptr_u *)(((char *)((void *)v20)) + v21);
                            if (v23 != a2) {
                                v22->f0x0_64 = (uint64_t)v23;
                                v22 = ((struct s_141994340_32 *)(((char *)((void *)v22)) + 8));
                            }
                            v21 = v21 + 8;
                            if (v18 == v21) {
                                v20 = v22;
                                break;
                            }
                        }
                    }
                }
            L_b21:
                sub_1419945e0(v8, v20, v19);
                if ((uint32_t)v17 != v8->f0x20_32) {
                    this->f0xf82_8 = 1;
                }
                v24 = v8->f0x48_32;
                v25 = ((struct s_141994340_32 *)(((char *)((void *)v8)) + 40));
                v26 = (int64_t)v24 << 3;
                v27 = ((struct s_141994340_32 *)(((char *)((void *)v8)) + v26 + 40));
                if (v24 == 0) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    v29 = v26;
                    v30 = 0;
                    while (v28->f0x0_64 != (uint64_t)a2) {
                        if (v29 == 8) {
                            v28 = v27;
                            goto L_b27;
                        }
                        v28 = ((struct s_141994340_32 *)(((char *)((void *)v28)) + 8));
                        v29 = v29 - 8;
                        v30 = v30 + 8;
                    }
                    if (v29 != 8) {
                        for (;;) {
                            v31 = *(ptr_u *)(((char *)((void *)v8)) + v30 + 48);
                            if (v31 != a2) {
                                v28->f0x0_64 = (uint64_t)v31;
                                v28 = ((struct s_141994340_32 *)(((char *)((void *)v28)) + 8));
                            }
                            v30 = v30 + 8;
                            if (v26 - 8 == v30) break;
                        }
                    }
                }
            L_b27:
                sub_1419945e0(v25, v28, v27);
                if ((uint32_t)v24 != v8->f0x48_32) {
                    this->f0xf82_8 = 1;
                }
                v7 = v7 + 4;
            } while (v7 != (uint64_t)local_c0 + ((uint64_t)v6 << 2));
        }
        *(uint32_u *)&local_c8[4] = 0;
        v3 = a2->f0x40_32;
    continue_b31:
        v32 = v2 + 1;
        v2 = v32;
    } while (v2 < v3);
    return;
}

void *sub_1419945e0(struct s_1419945e0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 3);
    if (v2 != a3) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = ((char *)(v3)) + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            if (v5 == v2) break;
            v3 = v5;
            v4 = ((char *)(v4)) + 8;
        }
    }
    a1->f0x20_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3);
    return a2;
}
