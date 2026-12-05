#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a6ec70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401ad270.h"
#include "unsorted/141910080.h"
#include "unsorted/141910110.h"
#include "unsorted/141a6efb0.h"
#include "unsorted/141a6efe0.h"

int32_t sub_141a6ec70(struct s_141a6ec70_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v15, v17, v18, v23, v25, v26, v28;
    uint16_t v5, v11, v19;
    void *v8, *v13;
    uint64_t v9, v14, v20, v22;
    struct s_141a6ec70_32 *v10;
    uint8_t v12, v24;
    struct s_141a6ec70_33 *v16;
    struct s_141910080_0 *v21;
    bool v27;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    local_60 = a2;
    if ((uint32_t)sub_1401b0db0(a1, 6) != 0) {
        *(uint32_u *)local_60 = 3;
        return 19;
    }
    if ((uint32_t)sub_1401b0db0(a1, 5) != 0) {
        *(uint32_u *)local_60 = 3;
        return 19;
    }
    sub_1401b13b0(a1, &local_44);
    v1 = local_44;
    if ((v1 >> 9) & 1) {
        v2 = 3;
        v3 = 18;
    } else if ((v1 >> 20) & 1) {
        v2 = 3;
        v3 = 17;
    } else if ((v1 >> 21) & 1) {
        v2 = 3;
        v3 = 16;
    } else if ((v1 >> 22) & 1) {
        v2 = 3;
        v3 = 15;
    } else if ((v1 >> 24) & 1) {
        v2 = 2;
        v3 = 14;
    } else {
        v4 = (uint32_t)sub_1401b0db0(a1, 4);
        if (((v1 >> 15) & 1) + ((v1 >> 19) & 1) + ((v1 >> 7) & 1) + 1 - ((v1 & 0x10000002) == 0) + 1 - (v4 == 0) > 2) {
            v2 = 2;
            v3 = 13;
        } else {
            v5 = a1->f0x48_16;
            local_64 = v4;
            if (v5 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = (void *)a1->f0x40_64;
                v9 = 0;
                v6 = 0;
                v7 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    v6 = v6 + v10->f0xe4_32;
                    v7 = v7 + (uint32_t)sub_141a6efb0((void *)v10 + 224);
                    v9 = v9 + 8;
                } while ((uint32_t)v5 << 3 != v9);
            }
            v11 = a1->f0xe8_16;
            local_58 = (uint64_t)a1;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = (void *)a1->f0xe0_64;
                v14 = 0;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v13 + v14);
                    v17 = v16->f0x11c_32;
                    v6 = v6 + v17;
                    v7 = v7 + (uint32_t)sub_141a6efe0(v17, v16->f0x120_64);
                    v14 = v14 + 8;
                    v18 = v15 + v16->f0x1f5_8;
                    v15 = v18;
                } while ((uint32_t)v11 << 3 != v14);
                a1 = (struct s_141a6ec70_0 *)local_58;
                v12 = v18 > 1;
            }
            v19 = a1->f0x58_16;
            if (v19 == 0) {
                v6 = v6;
            } else {
                local_50 = a1->f0x50_64;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(local_50 + v20);
                    v22 = sub_141910080(v21);
                    v23 = (uint32_t)sub_141910110(v21);
                    v7 = v7 + v23;
                    v20 = v20 + 8;
                    v6 = (uint32_t)v22 + v6 + v23;
                } while ((uint32_t)v19 << 3 != v20);
            }
            if (v12 != 0) {
                v3 = 12;
            } else if ((float)(int64_t)(uint64_t)v7 > (float)(int64_t)(uint64_t)v6 * 0.5f) {
                v3 = 11;
            } else {
                v24 = (uint8_t)sub_140083270(*(uint32_u *)(local_58 + 396));
                if ((v24 == 0 && ((uint8_t)v1 & 4) == 0) || v6 != 0) {
                    if (v7 != 0) {
                        v2 = 1;
                        v3 = 9;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if (local_64 != 0) {
                        v2 = 1;
                        v3 = 8;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((~v1 & 0x10000008) == 0) {
                        v2 = 1;
                        v3 = 7;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((v1 >> 19) & 1) {
                        v2 = 1;
                        v3 = 6;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((int16_t)v1 < 0) {
                        v2 = 1;
                        v3 = 5;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    if ((int8_t)v1 < 0) {
                        v2 = 1;
                        v3 = 4;
                        *(uint32_u *)local_60 = v2;
                        return v3;
                    }
                    v25 = v1 & 6;
                    v26 = v1 & 2;
                    v27 = v25 != 0;
                    if ((v27 | v24) == 1) {
                        v2 = v25 == 0 ? v25 : v26 >> 1;
                        v3 = v27 ? 3 - (uint32_t)(v26 == 0) : 1;
                        *(uint32_u *)local_60 = v2;
                        v28 = v3;
                    } else {
                        v28 = 0;
                    }
                    return v28;
                }
                v3 = 10;
            }
            v2 = 2;
        }
    }
    *(uint32_u *)local_60 = v2;
    return v3;
}
