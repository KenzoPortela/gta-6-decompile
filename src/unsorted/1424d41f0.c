#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424d41f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14026a960.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/142d9e730.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"

int32_t sub_1424d41f0(struct s_1424d41f0_0 *a1, uint64_t a2, struct s_1424d41f0_2 *a3, struct s_1424d41f0_3 *a4)
{
    struct s_1424d41f0_32 *v1;
    uint8_t v2, v26, v28;
    uint32_t v3, v10, v15, v20, v24;
    struct s_1424d41f0_33 *v4;
    struct s_1424d41f0_34 *v5;
    uint64_t v6, v8, v13, v17, v23, v27, v30;
    int32_t v7;
    struct s_1424d41f0_35 *v9;
    bool v11, v12;
    struct s_1404a2380_0 *v14;
    void *v16, *v21, *v22, *v25;
    struct s_1424d41f0_37 *v18;
    struct s_1424d41f0_38 *v19;
    struct s_1424d41f0_36 *v29;

    v1 = (struct s_1424d41f0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = a1->f0x32_8;
        if (a3 == NULL || (v2 & 1) == 0) {
            v3 = 0;
        } else {
            v4 = (struct s_1424d41f0_33 *)sub_144e59150(a3->f0x9c_32);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = (struct s_1424d41f0_34 *)v4->f0x88_64;
                if (v5 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v5->f0x118_32;
                }
            }
        }
        if ((v2 & 1) == 0) {
            v6 = sub_1404a2380(v1, a2, 0);
        } else {
            v6 = sub_14026a960(v1->f0x10_64, v1->f0x18_16, v3);
        }
        v7 = a1->f0x64_32;
        if (v7 >= 1 && (uint8_t)v6 == 0) {
            v8 = 1;
            do {
                v9 = *(ptr_u *)(a1->f0x68_64 + (v8 << 3) - 8);
                if (v9 == NULL) {
                    v6 = 0;
                } else if (a1->f0x32_8 != 1) {
                    v6 = sub_1404a2380(v9, a2, 0);
                } else {
                    v6 = sub_14026a960(v9->f0x10_64, v9->f0x18_16, v3);
                }
                if (v8 >= (uint64_t)v7) break;
                v8 = v8 + 1;
            } while ((uint8_t)v6 == 0);
        }
        if ((uint8_t)v6 == 0) {
            return 2;
        }
    }
    v10 = a1->f0xc_32;
    v11 = a3 == NULL;
    if ((v11 | (v10 == 0)) == 0) {
        if ((uint8_t)sub_142d9e730(a3->f0x9c_32, v10, a1->f0x10_64) == 0) {
            return 2;
        }
    }
    v12 = a4 == NULL;
    if (v12) {
        if (a1->f0x30_8 != 0) {
            return 6;
        }
    } else {
        v13 = sub_144db6340(a4->f0x9c_32);
        if (v13 == 0) {
            return 3;
        }
        v14 = (struct s_1404a2380_0 *)a1->f0x58_64;
        if (v14 == NULL) {
            if (v11 || a1->f0x1c_8 == 0) {
                v15 = a1->f0x24_32;
                if (v15 != 0) {
                    v16 = (void *)a1->f0x28_64;
                    v17 = 0;
                    for (;;) {
                        if ((uint8_t)sub_1401a2a90(v13 + 1664, *(uint32_u *)(v16 + v17)) != 0) break;
                        v17 = v17 + 4;
                        if ((uint64_t)v15 << 2 == v17) {
                            return 3;
                        }
                    }
                }
            } else {
                v18 = (struct s_1424d41f0_37 *)sub_144e59150(a3->f0x9c_32);
                if (v18 != NULL) {
                    v19 = (struct s_1424d41f0_38 *)v18->f0x88_64;
                    if (v19 != NULL) {
                        v20 = v19->f0xb4_32;
                        v21 = (void *)(v13 + 1664);
                        if (v20 != 0) {
                            v22 = (void *)v19->f0xb8_64;
                            v23 = 0;
                            do {
                                if ((uint8_t)sub_1401a2a90(v21, *(uint32_u *)(v22 + v23)) != 0) {
                                    return 4;
                                }
                                v23 = v23 + 4;
                            } while ((uint64_t)v20 << 2 != v23);
                        }
                        v24 = v19->f0xa4_32;
                        if (v24 != 0) {
                            v25 = (void *)v19->f0xa8_64;
                            v26 = v19->f0x98_8 ^ 1;
                            v27 = 0;
                            for (;;) {
                                v28 = (uint8_t)sub_1401a2a90(v21, *(uint32_u *)(v25 + v27));
                                if ((v28 | v26) != 1) {
                                    return 5;
                                }
                                if (((((uint64_t)v24 << 2) - 4 == v27) | v28) != 1) {
                                    v27 = v27 + 4;
                                } else {
                                    break;
                                }
                            }
                            if (v28 == 0) {
                                return (uint64_t)(v28 ^ 1) * 3 + 2;
                            }
                        }
                    }
                }
            }
        } else {
            v29 = (struct s_1424d41f0_36 *)a4->f0x20_64;
            if (v29 == NULL) {
                v30 = 0;
            } else {
                v30 = v29->f0x60_64;
            }
            if ((uint8_t)sub_1404a2380(v14, v30, 0) == 0) {
                return 3;
            }
        }
        if (a1->f0x30_8 != 0) {
            if (sub_144eb3750(a4->f0x9c_32) != (uint64_t)a3) {
                return 6;
            }
        }
    }
    return v12 ? (uint32_t)(((uint64_t)((uint32_t)a1->f0x31_8 ^ 1) << 3) + 12) : 20;
}
