#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141956c40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e2ed0.h"
#include "unsorted/1458bb960.h"

void sub_141956c40(struct s_141956c40_0 *a1)
{
    struct s_141956c40_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_a0[9];
    uint8_t local_88[88];

    if (a1->f0x88_8 == 0) {
        return;
    }
    sub_1457e34d0(local_a0);
    sub_140324570(local_88, (void *)a1 + 16, 1);
    v1 = (struct s_141956c40_32 *)a1->f0x10_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b18;
            v5 = v5 + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = (uint32_t)v4;
        do {
            sub_141956d60(v3 + (v6 << 5) + 16);
            if ((uint32_t)v4 == v2) {
                v6 = v2;
                v7 = v2;
                goto continue_b14;
            }
            v7 = (uint32_t)v4 + 1;
            for (;;) {
                if (v7 >= v2) {
                    if (v7 == v2) {
                        v6 = v2;
                        v7 = v2;
                        break;
                    }
                } else {
                    v6 = v7;
                    if (*(uint32_u *)(v3 + (v6 << 5)) != 0) break;
                }
                v7 = v7 + 1;
            }
        continue_b14:
            v4 = v7;
        } while ((v6 << 5) + (uint64_t)v3 != ((uint64_t)v1->f0x0_32 << 5) + v1->f0x8_64);
    }
L_b18:
    sub_141956fd0(v1);
    sub_140324490(local_88);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 8;
    sub_140107cf0(local_a0, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_141956d60(struct s_141956d60_0 *a1)
{
    uint32_t v1, v23, v25, v27, v28;
    void *v2, *v4, *v15, *v17, *v24, *v26;
    uint64_t v3, v5, v6, v16, v18, v19, v20, v21, v22;
    struct s_141956d60_32 *v7;
    uint16_t v8, v11, v14;
    struct s_141956d60_33 *v9, *v10;
    struct s_141956d60_34 *v12, *v13;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = 1;
                goto L_b49;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        local_58 = (uint64_t)a1;
        local_60 = (uint64_t)v2;
        local_68 = v1;
        v6 = (uint32_t)v3;
        do {
            v7 = *(ptr_u *)(v2 + (v6 << 4) + 8);
            if (v7 != NULL) {
                v8 = v7->f0x12_16;
                local_48 = v3;
                if (v8 != 0) {
                    v9 = (struct s_141956d60_33 *)v7->f0x8_64;
                    local_70 = (uint64_t)v7;
                    local_50 = (uint64_t)v9;
                    v10 = v9;
                    do {
                        v11 = v10->f0x1a_16;
                        if (v11 == 0) goto continue_b35;
                        v12 = (struct s_141956d60_34 *)v10->f0x10_64;
                        v13 = v12;
                        do {
                            v14 = v13->f0x1a_16;
                            if (v14 == 0) goto continue_b32;
                            v15 = (void *)v13->f0x10_64;
                            v16 = 0;
                            do {
                                v17 = v15 + v16;
                                if (*(uint16_u *)(v17 + 122) != 0) {
                                    v18 = *(uint64_u *)(v17 + 112);
                                    if (v18 != 0) {
                                        sub_144d9c130(v18);
                                    }
                                }
                                if (*(uint16_u *)(v17 + 98) != 0) {
                                    v19 = *(uint64_u *)(v17 + 88);
                                    if (v19 != 0) {
                                        sub_144d9c130(v19);
                                    }
                                }
                                if (*(uint16_u *)(v17 + 74) != 0) {
                                    v20 = *(uint64_u *)(v17 + 64);
                                    if (v20 != 0) {
                                        sub_144d9c130(v20);
                                    }
                                }
                                if (*(uint16_u *)(v17 + 50) != 0) {
                                    v21 = *(uint64_u *)(v17 + 40);
                                    if (v21 != 0) {
                                        sub_144d9c130(v21);
                                    }
                                }
                                if (*(uint16_u *)(v17 + 26) == 0) goto continue_b29;
                                v22 = *(uint64_u *)(v17 + 16);
                                if (v22 != 0) {
                                    sub_144d9c130(v22);
                                }
                            continue_b29:
                                v16 = v16 + 128;
                            } while ((uint32_t)v14 << 7 != v16);
                            if (v15 != NULL) {
                                sub_144d9c130(v15);
                            }
                        continue_b32:
                            v13 = (void *)v13 + 32;
                        } while ((uint64_t)v13 != ((uint32_t)v11 << 5) + (uint64_t)v12);
                        if (v12 != NULL) {
                            sub_144d9c130(v12);
                        }
                    continue_b35:
                        v10 = (void *)v10 + 32;
                    } while ((uint64_t)v10 != ((uint32_t)v8 << 5) + (uint64_t)v9);
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                }
                sub_144d9c130(v7);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v23 = v1;
                goto continue_b47;
            }
            v23 = (uint32_t)v3 + 1;
            for (;;) {
                if (v23 >= v1) {
                    if (v23 == v1) break;
                } else {
                    v6 = v23;
                    if (*(uint32_u *)(v2 + (v6 << 4)) != 0) goto continue_b47;
                }
                v23 = v23 + 1;
            }
            v6 = v1;
            v23 = v1;
        continue_b47:
            v5 = a1->f0x0_32;
            v24 = (void *)a1->f0x8_64;
            v3 = v23;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v24);
        v2 = v24;
    }
L_b49:
    v25 = a1->f0x4_32;
    v26 = v2;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint32_u *)v26 != 0) {
            v28 = v27 - 1;
            *(uint32_u *)v26 = 0;
            a1->f0x4_32 = v28;
            v27 = v28;
        }
        v26 = v26 + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_141956fd0(struct s_141956fd0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1458bb960_0 *v2;
    void *v4;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = (struct s_1458bb960_0 *)(a1->f0x8_64 + 8);
    v3 = v1;
    while (v3 != 0) {
        v4 = (void *)v2 - 8;
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            sub_1458bb960(v2);
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 32;
    }
    if (a1->f0x0_32 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}
