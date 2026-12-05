#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c7330.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140196e10.h"
#include "unsorted/14063af30.h"
#include "unsorted/1407de650.h"
#include "unsorted/140a2a480.h"
#include "unsorted/140e82830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e77710.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145185ae0.h"
#include "unsorted/1455350b0.h"
#include "unsorted/1456c6220.h"
#include "unsorted/14571fe80.h"

int8_t sub_1454c7330(struct s_1454c7330_0 *a1, struct s_1454c7330_1 *a2, struct s_1454c7330_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v22, v23, v24, v28,
        v32, v35, v38, v39, v40, v41, v44, v48, v50, v51, v54, v55, v56, v57, v62, v64;
    uint64_t v3, v7, v14, v20, v29, v36, v52, v63, v65;
    void *v5, *v21, *v25, *v26, *v66;
    struct s_1454c7330_33 *v27;
    float v30, v31, v33, v34, v42, v43, v45, v46, v47, v49, v53, v58, v60;
    struct s_1454c7330_32 *v37;
    int64_t v59, v61;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[24];
    uint8_t local_f8[16];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    sub_140e85040(local_110);
    if (a2->f0x4_32 != 0 || a3->f0x4_32 != 0) {
        return 0;
    }
    v3 = sub_1456c6220(local_110, v1, v2);
    v4 = a2->f0x0_32;
    local_128 = (uint64_t)a3;
    if (v4 < 49) {
        v5 = (void *)sub_144d9c140(4, 196);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, a2->f0x8_64, (uint64_t)v6 << 2);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = 49;
        v3 = (uint32_t)v3;
    }
    local_120 = a4;
    if ((uint32_t)v3 == -1) {
        v8 = 49;
        do {
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        v9 = *(uint32_u *)&local_110[12];
        v10 = *(uint32_u *)&local_110[8];
        v11 = v9 * v10 - 1;
        v12 = v11 >= (uint32_t)v3 ? (uint32_t)v3 : v11;
        v13 = v12 / v10;
        local_118 = v12 % v10;
        local_114 = v13;
        v14 = 0;
        v15 = 0;
        v16 = 49;
        do {
            sub_145114420((uint32_t)v14, v15, local_f8);
            v17 = *(uint32_u *)local_f8 + local_118;
            if ((int32_t)v17 < 0 || (int32_t)v17 >= (int32_t)v10) goto continue_b11;
            v18 = (uint32_t)(*(uint128_t *)local_f8 >> 32) + local_114;
            if ((int32_t)v18 < 0 || (int32_t)v18 >= (int32_t)v9) goto continue_b11;
            v19 = a2->f0x4_32;
            if (v19 == a2->f0x0_32) {
                sub_1455350b0(a2, (v19 > 1 ? v19 >> 1 : 1) + v19);
                v20 = a2->f0x4_32;
            } else {
                v20 = v19;
            }
            v21 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v20 + 1;
            *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = v10 <= v17 ? 0xffffffff : (v9 <= v18 ? 0xffffffff : v18 * v10 + v17);
        continue_b11:
            v22 = v15 + 1;
            v23 = (uint32_t)v14 == 0 ? 1 : (uint32_t)(v14 << 3);
            v14 = (uint32_t)v14 + 1 - (v22 < v23);
            v15 = v22 >= v23 ? 0 : v22;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v24 = a2->f0x4_32;
    v25 = (void *)local_120;
    if (v24 == 0) {
        return 0;
    }
    if (*(uint32_u *)local_128 < v24) {
        v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
        v27 = (struct s_1454c7330_33 *)local_128;
        v28 = v27->f0x4_32;
        if (v28 != 0) {
            memcpy(v26, v27->f0x8_64, (uint64_t)v28 << 2);
            v25 = (void *)local_120;
        }
        v29 = v27->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
            v25 = (void *)local_120;
        }
        v27->f0x8_64 = (uint64_t)v26;
        v27->f0x0_32 = v24;
        if (a2->f0x4_32 == 0) {
            return 1;
        }
    }
    v30 = *(float_u *)local_110;
    v31 = *(float_u *)&local_110[4];
    v32 = *(uint32_u *)&local_110[8];
    v33 = *(float_u *)&local_110[20];
    v34 = *(float_u *)&local_110[16];
    v35 = *(uint32_u *)&local_110[12] * v32 - 1;
    v36 = 0;
    v37 = (struct s_1454c7330_32 *)local_128;
    for (;;) {
        v38 = *(uint32_u *)(a2->f0x8_64 + (v36 << 2));
        v39 = v35 < v38 ? v35 : v38;
        v40 = v39 / v32;
        v41 = v39 % v32;
        v42 = *(float_u *)&g_149ed7c4c;
        v43 = f32_fma(v33, 0.5f + (float)(int64_t)(uint64_t)(v35 < v40 ? v35 : v40), v31);
        if (!(v43 >= v42)) {
            v44 = 0xffffffff;
        } else {
            v45 = *(float_u *)&g_149ed7c5c;
            if (!(f32_fma(v45, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed7c54, v42) > v43)) {
                v44 = 0xffffffff;
            } else {
                v44 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v43), 0.01f, -v42) / v45);
            }
        }
        v46 = *(float_u *)&g_149ed7c48;
        v47 = *(float_u *)&g_149ed7c58;
        v48 = *(uint32_u *)&g_149ed7c50;
        v49 = f32_fma(v34, 0.5f + (float)(int64_t)(uint64_t)(v35 < v41 ? v35 : v41), v30);
        if (!(v49 >= v46) || !(f32_fma(v47, (float)(int64_t)(uint64_t)v48, v46) > v49)) {
            v50 = 0xffffffff;
        } else {
            v50 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v49), 0.01f, -v46) / v47);
        }
        v51 = *(uint32_u *)&g_149ed7c54;
        if (v51 > v44) {
            v52 = v44 * v48 + v50;
        } else {
            v52 = 0xffffffff;
        }
        if (v48 <= v50) {
            v52 = 0xffffffff;
        }
        v53 = *(float_u *)&g_149ed7c5c;
        v54 = v51 * v48 - 1;
        if (v54 < (uint32_t)v52) {
            v55 = v54;
        } else {
            v55 = v52;
        }
        v56 = v55 / v48;
        v57 = v55 % v48;
        v58 = f32_fma(v53, (float)(int64_t)(uint64_t)(v54 < v56 ? v54 : v56), v42);
        if (!(v43 >= v58)) {
            v59 = 0xffffffff;
        } else if (!(v58 + v53 > v43)) {
            v59 = 0xffffffff;
        } else {
            v59 = f32_to_i64_trunc(f32_fma(-f32_round_floor(100.0f * v43), 0.01f, v58) / (v53 * -0.25f));
        }
        v60 = f32_fma(v47, (float)(int64_t)(uint64_t)(v54 < v57 ? v54 : v57), v46);
        if (!(v49 >= v60) || !(v60 + v47 > v49)) {
            v61 = 0xffffffff;
        } else {
            v61 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v49), 0.01f, -v60) / (v47 * 0.25f));
        }
        if ((uint32_t)v59 < 4) {
            v62 = v61 + (v59 << 2);
        } else {
            v62 = 0xffffffff;
        }
        if ((uint32_t)v61 >= 4) {
            v62 = 0xffffffff;
        }
        *(uint64_u *)local_f8 = 0x7777777777777777;
        if ((uint8_t)sub_1454c7910(v52, v62, local_f8) == 0) goto continue_b43;
        v63 = sub_144e792a0(*(uint64_u *)local_f8, (uint8_t)v62);
        if ((*(uint32_u *)v25 >> ((uint32_t)v63 & 0x1f)) & 1) goto continue_b43;
        v64 = v37->f0x4_32;
        if (v64 == v37->f0x0_32) {
            sub_14571fe80(v37, (v64 > 1 ? v64 >> 1 : 1) + v64);
            v37 = (struct s_1454c7330_32 *)local_128;
            v65 = v37->f0x4_32;
            v63 = (uint32_t)v63;
        } else {
            v65 = v64;
        }
        v66 = (void *)v37->f0x8_64;
        v37->f0x4_32 = v65 + 1;
        *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v65 << 2)) = v63;
    continue_b43:
        v26 = (void *)(uint64_t)a2->f0x4_32;
        v36 = v36 + 1;
        if (v36 >= (uint64_t)v26) {
            return 1;
        }
    }
}

int8_t sub_1454c7910(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v12, v13, v15, v16, v21, v24, v25;
    float v6, v7, v8, v10, v11, v14, v20, v22, v23, v26;
    void *v17, *v18;
    uint64_t v19, v28;
    int32_t v27;
    uint8_t local_70[24];
    uint128_t local_58;

    if (a1 == -1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149ed7c50;
    v2 = *(uint32_u *)&g_149ed7c54 * v1 - 1;
    v3 = v2 < a1 ? v2 : a1;
    v4 = v3 / v1;
    v5 = v3 % v1;
    v6 = f32_fma(*(float_u *)&g_149ed7c5c, (float)(int64_t)(uint64_t)(v2 < v4 ? v2 : v4) + 0.5f, *(float_u *)&g_149ed7c4c);
    v7 = f32_fma(*(float_u *)&g_149ed7c58, (float)(int64_t)(uint64_t)(v2 >= v5 ? v5 : v2) + 0.5f, *(float_u *)&g_149ed7c48);
    v8 = *(float_u *)&g_149ed7c34;
    if (!(v6 >= v8)) {
        v9 = 0xffffffff;
    } else {
        v10 = *(float_u *)&g_149ed7c44;
        if (!(f32_fma(v10, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed7c3c, v8) > v6)) {
            v9 = 0xffffffff;
        } else {
            v9 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v8) / v10);
        }
    }
    v11 = *(float_u *)&g_149ed7c30;
    v12 = *(uint32_u *)&g_149ed7c38;
    if (!(v7 >= v11)) {
        v13 = 0xffffffff;
    } else {
        v14 = *(float_u *)&g_149ed7c40;
        if (!(f32_fma(v14, (float)(int64_t)(uint64_t)v12, v11) > v7)) {
            v13 = 0xffffffff;
        } else {
            v13 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v11) / v14);
        }
    }
    if (v12 <= v13) {
        return 0;
    }
    if (*(uint32_u *)&g_149ed7c3c <= v9) {
        return 0;
    }
    v15 = v13 + v12 * v9;
    if (v15 == -1) {
        return 0;
    }
    v16 = (uint32_t)sub_144e7aa20(&g_149ed7c28, v15);
    if (v16 == -1) {
        return 0;
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_149ed8468 + ((uint64_t)v16 << 4));
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(ptr_u *)(*(uint64_u *)&g_149ed7d10 + ((uint64_t)v16 << 3));
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint64_u *)v18;
    local_58 = v19;
    sub_144e7aa90(&g_149ed7c28, local_70, &local_58);
    v20 = *(float_u *)&local_70[4];
    if (!(v6 >= v20)) {
        v21 = 0xffffffff;
    } else {
        v22 = *(float_u *)&local_70[20];
        if (!(f32_fma(v22, (float)(int64_t)(uint64_t)*(uint32_u *)&local_70[12], v20) > v6)) {
            v21 = 0xffffffff;
        } else {
            v21 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v20) / v22);
        }
    }
    v23 = *(float_u *)local_70;
    v24 = *(uint32_u *)&local_70[8];
    if (!(v7 >= v23)) {
        v25 = 0xffffffff;
    } else {
        v26 = *(float_u *)&local_70[16];
        if (!(f32_fma(v26, (float)(int64_t)(uint64_t)v24, v23) > v7)) {
            v25 = 0xffffffff;
        } else {
            v25 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v23) / v26);
        }
    }
    if (v24 <= v25) {
        return 0;
    }
    if (*(uint32_u *)&local_70[12] <= v21) {
        return 0;
    }
    v27 = v25 + v24 * v21;
    if (v27 != -1) {
        v28 = sub_145187870((uint32_t)v19, v19 >> 32, (uint32_t)v27, a2, a3);
        if ((uint8_t)v28 == 0) {
            v28 = *(uint64_u *)(v17 + ((int64_t)v27 << 3));
            *(uint64_u *)a3 = v28;
        }
        return 1;
    }
    return 0;
}
