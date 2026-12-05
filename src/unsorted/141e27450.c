#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e27450.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140100770.h"
#include "unsorted/140531240.h"
#include "unsorted/140604ec0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/141b16390.h"
#include "unsorted/141fe6ab0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_141e27450(struct class_146395130 *a1)
{
    struct s_141e27450_32 *v1;
    void *v2, *v8, *v9, *v16, *v17, *v19, *v21, *v24, *v26, *v28, *v31, *v43, *v44, *v45, *v49, *v50,
        *v51, *v53;
    uint32_t v3, v6, v18, v22, v25, v29, v30, v33, v34, v47;
    struct s_141e27450_33 *v4, *v5;
    uint64_t v7, v11, v12, v13, v15, v20, v27, v32, v36, v38, v39, v40, v42, v46, v48, v52, v54, v55;
    struct s_141e27450_34 *v10;
    bool v14, v41;
    struct s_141e27450_35 *v23;
    struct s_141e27450_36 *v35;
    struct s_141e27450_37 *v37;
    uint64_t local_78;

    v1 = (struct s_141e27450_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 0x7800;
    sub_140004b40(v2);
    sub_142edaf20(a1, __noarg, __noarg, __noarg);
    v3 = v1->f0x1c_32;
    if (v3 != 0) {
        v4 = (struct s_141e27450_33 *)v1->f0x20_64;
        v5 = v4;
        do {
            v6 = a1->f0x7774_32;
            if (v6 != a1->f0x7770_32) {
                v7 = v6;
            } else {
                sub_141fe6ab0((void *)a1 + 0x7770, (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = a1->f0x7774_32;
            }
            v8 = (void *)a1->f0x7778_64;
            a1->f0x7774_32 = v7 + 1;
            v9 = v8 + (uint64_t)(uint32_t)v7 * 24;
            if (v8 != NULL) {
                *(uint128_u *)(v9 + 8) = 0;
                v10 = *(ptr_u *)&g_147ed55f0;
                v11 = v10->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 != 0x1fffe) goto continue_141e2752d;
                    __trap("bp");
                continue_141e2752d:
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = v10->f0x20_64;
                    v14 = v11 == v13;
                    v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                    if (v11 != v13) {
                        v11 = v14 ? v11 : v13;
                    } else {
                        break;
                    }
                }
                v10->f0x10_32 = v10->f0x10_32 + 1;
                v15 = v10->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v17 = v16 + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v17);
                }
                sub_142edaa20(v17, 1);
                *(ptr_u *)v9 = v17;
            }
            v18 = v5->f0x4_32;
            local_78 = (uint64_t)v5;
            if (v18 == 0) goto continue_b29;
            v19 = (void *)v5->f0x8_64;
            v20 = 0;
            do {
                v21 = v19 + v20;
                v22 = *(uint32_u *)v21;
                if (v22 == -1) goto continue_b26;
                v23 = (struct s_141e27450_35 *)sub_141b16390(a1, v22);
                v24 = v9 + 12;
                v25 = *(uint32_u *)v24;
                v26 = v9 + 8;
                if (v25 != *(uint32_u *)v26) {
                    v27 = v25;
                    v28 = *(ptr_u *)(v9 + 16);
                } else {
                    v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                    v30 = *(uint32_u *)v24;
                    if (v30 != 0) {
                        memcpy(v28, *(uint64_u *)(v9 + 16), (uint64_t)v30 << 2);
                    }
                    v31 = v9 + 16;
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    *(ptr_u *)v31 = v28;
                    *(uint32_u *)v26 = v29;
                    v27 = *(uint32_u *)v24;
                }
                *(uint32_u *)v24 = v27 + 1;
                v33 = *(uint32_u *)v21;
                if (v28 != NULL) {
                    *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = v33;
                }
                sub_142eca790(v23, v23->f0x130_64, v33, *(uint64_u *)v9);
            continue_b26:
                v20 = v20 + 12;
            } while (((uint64_t)v18 << 2) + ((uint64_t)v18 << 3) != v20);
        continue_b29:
            v5 = (void *)v5 + 24;
        } while ((uint64_t)v5 != (uint64_t)v4 + (uint64_t)v3 * 24);
    }
    v34 = a1->f0x14_32;
    if (v34 == 0) {
        sub_144d9dab0(v2); return;
    }
    v35 = (void *)a1 + 32;
    do {
        if (v35->f0x10_64 != 0) goto continue_b53;
        v36 = VCALL(v35, 1)(v35);
        v37 = *(ptr_u *)&g_147ed55f0;
        v38 = v37->f0x20_64;
        for (;;) {
            if ((uint32_t)v38 != 0x1fffe) goto continue_141e276eb;
            __trap("bp");
        continue_141e276eb:
            v39 = (uint64_t)(uint32_t)v38 << 2;
            v40 = v37->f0x20_64;
            v41 = v38 == v40;
            v37->f0x20_64 = v41 ? (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000) : v40;
            if (v38 != v40) {
                v38 = v41 ? v38 : v40;
            } else {
                break;
            }
        }
        v37->f0x10_32 = v37->f0x10_32 + 1;
        v42 = v37->f0x28_64 + v39;
        *(uint32_u *)v42 = *(uint32_u *)v42 | v37->f0x30_32;
        v43 = (void *)v37->f0x0_64;
        if (v43 == NULL) {
            __trap("bp");
        }
        v44 = v43 + v37->f0x8_32 * (uint32_t)v38;
        if (v37->f0x18_64 != 0) {
            sub_14004c030(v37, v44);
        }
        sub_142edaa20(v44, 1);
        if ((uint32_t)v36 != -1) {
            v45 = (void *)sub_144d9c140(4, 4);
            if (v45 == NULL) {
                v46 = 1;
            } else {
                *(uint32_u *)v45 = v36;
                v46 = 1;
            }
        } else {
            v46 = 0;
            v45 = NULL;
        }
        v47 = a1->f0x7774_32;
        if (v47 != a1->f0x7770_32) {
            v48 = v47;
        } else {
            sub_141fe6ab0((void *)a1 + 0x7770, (v47 < 2 ? 1 : v47 >> 1) + v47);
            v48 = a1->f0x7774_32;
        }
        v49 = (void *)a1->f0x7778_64;
        a1->f0x7774_32 = v48 + 1;
        v50 = v49 + (uint64_t)(uint32_t)v48 * 24;
        if (v49 != NULL) {
            *(ptr_u *)v50 = v44;
            v51 = v50 + 8;
            *(uint128_u *)v51 = 0;
            if ((uint32_t)v36 != -1) {
                v52 = (uint32_t)(v46 << 2);
                v53 = (void *)sub_144d9c140(4, v52);
                *(ptr_u *)(v50 + 16) = v53;
                if (v53 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v51 = v46;
                memcpy(v53, v45, v52);
                *(uint32_u *)(v50 + 12) = v46;
            }
        }
        if (v45 != NULL) {
            sub_144d9c130(v45);
        }
        v54 = *(uint64_u *)v50;
        v55 = VCALL(v35, 1)(v35);
        sub_142eca790(v35, v35->f0x130_64, (uint32_t)v55, v54);
    continue_b53:
        v35 = (void *)v35 + 1328;
    } while ((uint64_t)v35 != (uint64_t)a1 + (uint64_t)v34 * 1328 + 32);
    sub_144d9dab0(v2); return;
}
