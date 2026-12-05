#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145566c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140645740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da5740.h"
#include "unsorted/144e62960.h"

uint64_t sub_145566c20(struct s_145566c20_0 *a1, struct s_145566c20_1 *a2, struct s_145566c20_2 *a3)
{
    bool v1;
    uint32_t v2, v4, v6, v35;
    uint64_t v3, v7, v8, v9, v11, v16, v17, v21, v28, v34, v37;
    struct s_145566c20_32 *v5, *v14, *v20, *v32;
    struct s_145566c20_33 *v10;
    uint16_t v12, v13, v23, v26, v31, v39;
    void *v15, *v18, *v19, *v22, *v25, *v29, *v30, *v33, *v36;
    struct s_145566c20_34 *v24;
    int64_t v27;
    int16_t v38;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x3c_32 = 0;
    v1 = a3 == NULL;
    if (v1) {
        v2 = a2->f0x6c_16;
    } else {
        v2 = a3->f0x1d4_32;
    }
    v3 = v2;
    if (v2 != 0) {
        if (a1->f0x38_32 >= v2) {
            v4 = 0;
            v5 = (struct s_145566c20_32 *)a1->f0x40_64;
        } else {
            v5 = (struct s_145566c20_32 *)sub_144d9c140(2, (v3 << 1) + (v3 << 3));
            v6 = a1->f0x3c_32;
            if (v6 != 0) {
                memcpy(v5, a1->f0x40_64, ((uint64_t)v6 << 1) + ((uint64_t)v6 << 3));
            }
            v7 = a1->f0x40_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x40_64 = (uint64_t)v5;
            a1->f0x38_32 = v2;
            v4 = a1->f0x3c_32;
        }
        if (v4 != v2) {
            v8 = v4;
            v9 = (v8 << 1) + (v8 << 3);
            v10 = (void *)v5 + v9;
            v11 = (v3 << 1) + (v3 << 3) - v9;
            do {
                if (v10 != NULL) {
                    v10->f0x8_16 = 0xffff;
                    v10->f0x0_64 = 0xffffffffffffffff;
                }
                v10 = (void *)v10 + 10;
                v11 = v11 - 10;
            } while (v11 != 0);
        }
    }
    a1->f0x3c_32 = v2;
    v12 = a1->f0x22_16;
    v13 = a1->f0x20_16;
    if (v12 != v13) {
        v14 = (struct s_145566c20_32 *)a1->f0x40_64;
        v15 = *(ptr_u *)(a1->f0x10_64 + 32);
        v16 = 0;
        do {
            v17 = (uint64_t)(uint32_t)*(int16_u *)(v15 + ((uint32_t)((uint64_t)(uint16_t)(v13 + v16) * 5) << 4) + 64) * 10;
            v18 = (void *)v14 + v17;
            if (*(uint16_u *)v18 != 0xffff) {
                v19 = v15 + ((uint32_t)((uint64_t)(uint16_t)(*(uint16_u *)(v18 + 2) + v13) * 5) << 4) + 70;
            } else {
                *(uint16_u *)v18 = v16;
                *(uint16_u *)(v18 + 8) = v16;
                v19 = v18 + 4;
            }
            *(uint16_u *)v19 = v16;
            *(uint16_u *)(v18 + 2) = v16;
            *(uint16_u *)(v18 + 6) = v16;
            v16 = v16 + 1;
        } while ((uint16_t)(v12 - v13) != v16);
    }
    local_50 = (uint64_t)a2;
    local_48 = (uint64_t)a1;
    if ((int32_t)v2 < 2) {
        v20 = (struct s_145566c20_32 *)a1->f0x40_64;
        v21 = v13;
    } else {
        v22 = (void *)a2->f0x40_64;
        v20 = (struct s_145566c20_32 *)a1->f0x40_64;
        v23 = a1->f0x20_16;
        v24 = (struct s_145566c20_34 *)a1->f0x10_64;
        local_5c = v2;
        local_58 = (uint64_t)v22;
        v25 = (void *)v20 + v3 * 10 - 4;
        v21 = v3;
        for (;;) {
            v26 = *(uint16_u *)(v25 - 2);
            v27 = v21 - 1;
            if (v26 == 0xffff) goto continue_145566e33;
            if (v1) {
                v28 = (uint32_t)*(int16_u *)(v22 + (v21 << 1) - 2);
            } else {
                v28 = sub_144da5a50(a3, (uint32_t)v21 - 1);
            }
            if (v27 <= (int32_t)v28) {
                return v28;
            }
            v29 = (void *)v20 + (uint64_t)(uint32_t)v28 * 10;
            v30 = v29 + 4;
            if (*(uint16_u *)v30 != 0xffff) {
                v30 = (void *)(v24->f0x20_64 + ((uint32_t)((uint64_t)(uint16_t)(*(uint16_u *)(v29 + 6) + v23) * 5) << 4) + 70);
            }
            *(uint16_u *)v30 = v26;
            *(uint16_u *)(v29 + 6) = *(uint16_u *)v25;
        continue_145566e33:
            if (v21 < 3) {
                break;
            } else {
                v25 = v25 - 10;
                v21 = v27;
            }
        }
        v2 = v3;
    }
    if ((int32_t)v2 < 1) {
        return v21;
    }
    v31 = v20->f0x6_16;
    v32 = (struct s_145566c20_32 *)a1->f0x40_64;
    if (!v1) {
        v33 = (void *)v20 + 8;
        v34 = 0;
        for (;;) {
            if (*(uint16_u *)(v33 - 8) != 0xffff) goto continue_b38;
            v35 = (uint32_t)sub_144da5a50(a3, (uint32_t)v34);
            if (v35 == -1) {
                a1 = NULL;
            } else {
                a1 = (struct s_145566c20_0 *)(uint64_t)*(uint16_u *)((void *)v32 + (uint64_t)v35 * 10 + 8);
            }
            *(uint16_u *)v33 = (uint16_t)(uint64_t)a1;
            *(uint16_u *)(v33 - 6) = v31;
            if (*(uint16_u *)(v33 - 4) == 0xffff) {
                *(uint16_u *)(v33 - 2) = v31;
            }
        continue_b38:
            v34 = v34 + 1;
            if (v3 == v34) {
                return (uint64_t)a1;
            }
            v33 = v33 + 10;
        }
    }
    v28 = a2->f0x40_64;
    v36 = (void *)v32 + 8;
    v37 = 0;
    do {
        if (*(uint16_u *)(v36 - 8) != 0xffff) goto continue_145566f5e;
        v38 = *(uint16_u *)(v28 + (v37 << 1));
        if (v38 == -1) {
            v39 = 0;
        } else {
            v39 = *(uint16_u *)((void *)v32 + (uint64_t)(uint32_t)v38 * 10 + 8);
        }
        *(uint16_u *)v36 = v39;
        *(uint16_u *)(v36 - 6) = v31;
        if (*(uint16_u *)(v36 - 4) == 0xffff) {
            *(uint16_u *)(v36 - 2) = v31;
        }
    continue_145566f5e:
        v37 = v37 + 1;
        v36 = v36 + 10;
    } while (v3 != v37);
    return v28;
}
