#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b9580.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401db700.h"
#include "unsorted/140435830.h"
#include "unsorted/1407627f0.h"
#include "unsorted/140762810.h"
#include "unsorted/14139c8c0.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/1457f6af0.h"

int32_t sub_1453b9580(struct s_1453b9580_0 *a1, struct s_1453b9580_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v8, v10, v14, v16, v17, v21;
    uint16_t v4;
    struct s_140762810_0 *v5;
    void *v9, *v15;
    struct s_1453b9580_32 *v11;
    uint64_t v12, v13, v19, v20;
    struct s_1453b9580_33 *v18;
    uint8_t local_54[20];

    v1 = a2->f0x14_32;
    if (v1 == a3) {
        v2 = 3;
    } else {
        if (a3 != 0) {
            if (v1 <= a3) {
                if (v1 >= a3) {
                    return 1;
                }
                *(uint32_u *)local_54 = 0;
                *(ptr_u *)&local_54[4] = a2;
                v3 = a2->f0x10_32;
                v4 = a1->f0x18_16;
                v5 = (struct s_140762810_0 *)a1->f0x10_64;
                v6 = v3 + v1;
                *(uint64_u *)&local_54[12] = v3;
                if (v6 < a1->f0x0_32) {
                    if ((uint8_t)sub_1453b98d0(v5, v4, v6, local_54) != 0) {
                        v7 = *(uint32_u *)local_54;
                        v8 = a3 - v1;
                        v9 = (void *)v5 + ((uint64_t)v7 << 3);
                        v10 = *(uint32_u *)(v9 + 4);
                        if (v10 >= v8 && *(uint32_u *)v9 == v6) {
                            sub_1453b9720(a1, (uint16_t)v7);
                            v11 = *(ptr_u *)&local_54[4];
                            v11->f0x14_32 = a3;
                            if (v10 + v1 <= a3) {
                                return 0;
                            }
                            v12 = a3 + v11->f0x10_32;
                            v13 = v10 - v8;
                            sub_1453b9760(a1, v12, v13);
                            return 0;
                        }
                    }
                }
                if ((uint8_t)sub_140762810(v5, v4, a3, local_54) != 0) {
                    v14 = *(uint32_u *)local_54;
                    v15 = (void *)v5 + ((uint64_t)v14 << 3);
                    v16 = *(uint32_u *)v15;
                    v17 = *(uint32_u *)(v15 + 4);
                    sub_1453b9720(a1, (uint16_t)v14);
                    v18 = *(ptr_u *)&local_54[4];
                    v19 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
                    v20 = v18->f0x14_32;
                    memcpy(a1->f0x8_64 + v19, v18->f0x8_64, (v20 << 4) + (v20 << 6));
                    v18->f0x10_32 = v16;
                    v18->f0x14_32 = a3;
                    v18->f0x8_64 = v19 + a1->f0x8_64;
                    if (v17 != a3) {
                        sub_1453b9760(a1, a3 + v16, v17 - a3);
                    }
                    v12 = *(uint64_u *)&local_54[12];
                    v13 = v1;
                    sub_1453b9760(a1, v12, v13);
                    return 0;
                }
                return 1;
            }
            v21 = a2->f0x10_32;
            a2->f0x14_32 = a3;
            v12 = v21 + a3;
            v13 = v1 - a3;
            sub_1453b9760(a1, v12, v13);
            return 0;
        }
        sub_14139c8f0(a1, a2);
        v2 = 2;
    }
    return v2;
}

uint64_t sub_1453b9720(struct s_1453b9720_0 *a1, uint16_t a2)
{
    uint64_t v1, v4;
    int32_t v2, v5;
    uint16_t v3;

    v1 = a2;
    v2 = (uint32_t)a1->f0x18_16 - 1;
    if (v2 <= a2) {
        v3 = v2;
    } else {
        do {
            v4 = a1->f0x10_64 + (v1 << 3);
            *(uint64_u *)v4 = *(uint64_u *)(v4 + 8);
            v1 = v1 + 1;
            v5 = (uint32_t)a1->f0x18_16 - 1;
        } while (v5 > (int32_t)v1);
        v3 = v5;
    }
    a1->f0x18_16 = v3;
    return v1;
}

void sub_1453b9760(struct s_1453b9760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v5, *v8, *v9, *v12, *v13, *v15;
    uint64_t v3, v7, v11, v14, v16, v17;
    uint32_t v4, v6;
    uint16_t v10;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    local_38 = 0;
    local_34 = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_1453b98d0(v2, a1->f0x18_16, a2 - 1, &local_38) != 0) {
            v3 = (uint64_t)v2 + ((uint64_t)local_38 << 3) + 4;
            *(uint32_u *)v3 = *(uint32_u *)v3 + a3;
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    v4 = a3 + a2;
    if (v4 < a1->f0x0_32) {
        v5 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_1453b98d0(v5, a1->f0x18_16, v4, &local_34) != 0) {
            v6 = local_34;
            if (v1 != 0) {
                v7 = (uint64_t)v5 + ((uint64_t)local_38 << 3) + 4;
                *(uint32_u *)v7 = *(uint32_u *)v7 + *(uint32_u *)(v5 + ((uint64_t)v6 << 3) + 4);
                sub_1453b9720(a1, (uint16_t)v6); return;
            }
            v8 = v5 + ((uint64_t)v6 << 3);
            *(uint32_u *)v8 = a2;
            v9 = v8 + 4;
            *(uint32_u *)v9 = *(uint32_u *)v9 + a3;
            return;
        }
    }
    if (v1 != 0) {
        return;
    }
    *(uint32_u *)local_30 = a2;
    *(uint32_u *)&local_30[4] = a3;
    v10 = a1->f0x18_16;
    if (v10 == 0) {
        if (a1->f0x1a_16 == 0) {
            sub_1457f6af0((void *)a1 + 16, 16, v10);
            v11 = a1->f0x18_16;
        } else {
            v11 = 0;
        }
        v12 = (void *)a1->f0x10_64;
        a1->f0x18_16 = v11 + 1;
        *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = *(uint64_u *)local_30;
        return;
    }
    v13 = (void *)a1->f0x10_64;
    v14 = 0;
    do {
        v15 = v13 + (v14 << 3);
        if (*(uint32_u *)v15 > a2) {
            sub_1407627f0((void *)a1 + 16, v15, local_30);
            return;
        }
        v14 = v14 + 1;
    } while (v10 != v14);
    if (v10 == a1->f0x1a_16) {
        sub_1457f6af0((void *)a1 + 16, (uint64_t)v10 + 16, v10);
        v16 = a1->f0x18_16;
        v13 = (void *)a1->f0x10_64;
        v17 = v16;
    } else {
        v16 = v10;
        v17 = v10;
    }
    a1->f0x18_16 = (uint32_t)v16 + 1;
    *(uint64_u *)(v13 + (v17 << 3)) = *(uint64_u *)local_30;
    return;
}

int8_t sub_1453b98d0(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    bool v4;

    if (a2 != 0) {
        v1 = 0;
        for (;;) {
            v2 = a1 + (v1 << 3);
            v3 = *(uint32_u *)v2;
            v4 = v3 > a3;
            if (!v4) {
                if (*(uint32_u *)(v2 + 4) + v3 > a3) {
                    *(uint32_u *)a4 = v1;
                    return 1;
                }
            }
            if (v4) {
                return 0;
            }
            v1 = v1 + 1;
            if (v1 >= a2) {
                return 0;
            }
        }
    }
    return 0;
}
