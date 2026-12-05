#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dcfe50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140037b90.h"
#include "unsorted/1402af170.h"
#include "unsorted/1402af310.h"
#include "unsorted/1403d5cf0.h"
#include "unsorted/1403d60f0.h"
#include "unsorted/140440e30.h"
#include "unsorted/141cc8010.h"
#include "unsorted/144d9a260.h"

void sub_141dcfe50(void)
{
    uint32_t v1, v4, v5, v6, v8, v13, v14, v16, v17, v19, v21, v22, v23, v24, v26, v28, v30, v31, v32,
        v33, v35, v37, v39, v40, v41;
    uint64_t v2, v10, v11, v15, v25, v34, v42, v43;
    void *v3, *v7, *v9, *v18, *v20, *v27, *v29, *v36, *v38;
    struct s_141dcfe50_32 *v12;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (*(uint32_u *)&g_14842097c != 0) {
        memset(*(uint64_u *)&g_148420970, 0, (uint64_t)*(uint32_u *)&g_148420978 << 2);
    }
    if (*(uint32_u *)&g_148420a3c != 0) {
        memset(*(uint64_u *)&g_148420a30, 0, (uint64_t)*(uint32_u *)&g_148420a38 << 2);
    }
    sub_141dd0170(local_50);
    sub_141dd0210(local_60);
    sub_141dd02b0(local_70);
    v1 = *(uint32_u *)&g_1476d5ca8;
    if (v1 == 0) {
        v2 = *(uint64_u *)&local_70[8];
    } else {
        v3 = *(ptr_u *)&g_1476d5c98;
        v2 = *(uint64_u *)&local_70[8];
        if (v3 != NULL) {
            v4 = *(uint32_u *)&g_1476d5bf4;
            v5 = *(uint32_u *)&g_14842098c;
            v6 = *(uint32_u *)&g_1484208cc;
            local_80 = v2;
            v7 = *(ptr_u *)&g_1476d5cc0;
            v8 = *(uint32_u *)&g_1476d5ca0;
            v9 = *(ptr_u *)&local_60[8];
            v10 = *(uint64_u *)&local_50[8];
            local_88 = (v4 & 0x3f) << 22;
            local_84 = (v6 & 0x3f) << 22;
            local_78 = v10;
            v11 = 0;
            do {
                if (!(((uint32_t)*(uint8_t *)(v7 + ((uint32_t)v11 >> 3)) >> ((uint32_t)v11 & 7)) & 1)) goto continue_b18;
                v12 = *(ptr_u *)(v3 + v8 * (uint32_t)v11);
                if (v12 == NULL) goto continue_b18;
                v13 = (uint32_t)v12->f0x84_8 & 7;
                if (v13 != 1) {
                    if (v13 != 2) {
                        if (v13 != 3) {
                            v12->f0x83_8 = 255;
                            goto continue_b18;
                        }
                        v14 = v12->f0x58_32 & 0x3fffff;
                        v15 = *(uint64_u *)(local_80 + ((uint64_t)(v14 != 0x3fffff ? v14 : 0xffffffff) << 3));
                        v16 = *(uint32_u *)(*(uint64_u *)&g_1476d5c78 + ((v15 % *(uint32_u *)&g_1476d5c80) << 2));
                        if (v16 == -1) {
                            v17 = 0x3fffff;
                        } else {
                            v18 = *(ptr_u *)&g_1476d5c68;
                            v19 = v16;
                            for (;;) {
                                v20 = v18 + ((uint64_t)v19 << 4);
                                if (*(uint64_u *)v20 == v15) break;
                                v21 = *(uint32_u *)(v20 + 12);
                                if (v21 == -1) {
                                    v17 = 0x3fffff;
                                    goto L_b16;
                                }
                                v19 = v21;
                            }
                            v22 = *(uint32_u *)(v20 + 8);
                            if (v22 == -1) {
                                v17 = 0x3fffff;
                            } else {
                                v23 = (v22 & 0x3fffff) | local_88;
                                v17 = v23;
                            }
                        }
                    } else {
                        v24 = v12->f0x58_32 & 0x3fffff;
                        v25 = *(uint64_u *)(local_78 + ((uint64_t)(v24 == 0x3fffff ? 0xffffffff : v24) << 3));
                        v26 = *(uint32_u *)(*(uint64_u *)&g_148420950 + ((v25 % *(uint32_u *)&g_148420958) << 2));
                        if (v26 == -1) {
                            v17 = 0x3fffff;
                        } else {
                            v27 = *(ptr_u *)&g_148420940;
                            v28 = v26;
                            for (;;) {
                                v29 = v27 + ((uint64_t)v28 << 4);
                                if (*(uint64_u *)v29 == v25) break;
                                v30 = *(uint32_u *)(v29 + 12);
                                if (v30 == -1) {
                                    v17 = 0x3fffff;
                                    goto L_b16;
                                }
                                v28 = v30;
                            }
                            v31 = *(uint32_u *)(v29 + 8);
                            if (v31 == -1) {
                                v17 = 0x3fffff;
                            } else {
                                v32 = (v31 & 0x3fffff) | local_84;
                                v17 = v32;
                            }
                        }
                    }
                } else {
                    v33 = v12->f0x58_32 & 0x3fffff;
                    v34 = *(uint64_u *)(v9 + ((uint64_t)(v33 == 0x3fffff ? 0xffffffff : v33) << 3));
                    v35 = *(uint32_u *)(*(uint64_u *)&g_148420a10 + ((v34 % *(uint32_u *)&g_148420a18) << 2));
                    if (v35 == -1) {
                        v17 = 0x3fffff;
                    } else {
                        v36 = *(ptr_u *)&g_148420a00;
                        v37 = v35;
                        for (;;) {
                            v38 = v36 + ((uint64_t)v37 << 4);
                            if (*(uint64_u *)v38 == v34) break;
                            v39 = *(uint32_u *)(v38 + 12);
                            if (v39 == -1) {
                                v17 = 0x3fffff;
                                goto L_b16;
                            }
                            v37 = v39;
                        }
                        v40 = *(uint32_u *)(v38 + 8);
                        if (v40 == -1) {
                            v17 = 0x3fffff;
                        } else {
                            v41 = (v40 & 0x3fffff) | ((v5 & 0x3f) << 22);
                            v17 = v41;
                        }
                    }
                }
            L_b16:
                v12->f0x78_32 = v17;
                v12->f0x83_8 = 255;
            continue_b18:
                v11 = v11 + 1;
            } while (v11 != v1);
            v2 = local_80;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v42 = *(uint64_u *)&local_60[8];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    v43 = *(uint64_u *)&local_50[8];
    if (v43 == 0) {
        return;
    }
    sub_144d9c130(v43); return;
}

void sub_141dd0170(struct s_141dd0170_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v10;
    void *v5, *v7, *v9;

    v1 = *(uint32_u *)&g_14a92e7e0;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e858;
    a1->f0x4_32 = v1;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e850;
    v8 = 0;
    do {
        v9 = v7 + v8;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v9 + 8) << 3)) = v10;
        }
        v8 = v8 + 16;
    } while ((uint64_t)v6 << 4 != v8);
    return;
}

void sub_141dd0210(struct s_141dd0210_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v10;
    void *v5, *v7, *v9;

    v1 = *(uint32_u *)&g_14a92e8b0;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e928;
    a1->f0x4_32 = v1;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e920;
    v8 = 0;
    do {
        v9 = v7 + v8;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v9 + 8) << 3)) = v10;
        }
        v8 = v8 + 16;
    } while ((uint64_t)v6 << 4 != v8);
    return;
}

void sub_141dd02b0(struct s_141dd02b0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v10;
    void *v5, *v7, *v9;

    v1 = *(uint32_u *)&g_14a92e710;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e788;
    a1->f0x4_32 = v1;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e780;
    v8 = 0;
    do {
        v9 = v7 + v8;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v9 + 8) << 3)) = v10;
        }
        v8 = v8 + 16;
    } while ((uint64_t)v6 << 4 != v8);
    return;
}
