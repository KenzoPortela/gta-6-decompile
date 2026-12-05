#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e699c0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14004be40.h"
#include "unsorted/141116f00.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/1435d18b0.h"
#include "unsorted/145647140.h"

uint64_t sub_144e699c0(void)
{
    uint32_t v1, v2, v4, v5, v6, v22, v26, v27, v33, v35, v36, v41, v43, v44, v49, v51, v53, v54, v57,
        v58, v59;
    uint64_t v3, v7, v13, v15, v17, v21, v24, v28, v29, v30, v31, v34, v38, v40, v42, v46, v48, v56, v61;
    void *v8, *v9, *v10, *v11, *v39, *v47, *v50, *v52;
    struct s_144e699c0_32 *v12;
    uint16_t v14, v19;
    uint8_t v16, v18, v20, v25, v32;
    float v23;
    bool v37, v45, v55, v60;
    uint8_t local_380b1;
    uint8_t local_380b0[8];
    uint64_t local_380a8;
    uint32_t local_380a0;
    uint8_t local_3809c[52];
    uint8_t local_38068[8];
    uint8_t local_38060[114688];
    uint8_t local_1c060[8];
    uint8_t local_1c058[114688];

    __chkstk();
    v1 = *(uint32_u *)&g_148982254;
    *(uint64_u *)&local_3809c[4] = *(uint32_u *)&g_14898227c;
    *(uint64_u *)local_1c060 = 7168;
    *(uint64_u *)local_38068 = 7168;
    if (v1 == 0) {
        return 7168;
    }
    *(uint64_u *)local_380b0 = 0;
    local_380a0 = v1;
    v2 = v1;
    v3 = 0;
    do {
        v4 = *(uint32_u *)&g_148982274;
        v5 = v4 + (uint32_t)*(uint64_u *)&local_3809c[4];
        *(uint32_u *)&g_148982274 = v5;
        *(uint64_u *)&local_3809c[12] = v4;
        v6 = v5 >= v2 ? v2 : v5;
        if (v4 >= v6) goto continue_b20;
        *(uint64_u *)&local_3809c[20] = v6;
        v7 = v4;
        do {
            v8 = *(ptr_u *)&g_148982258;
            v9 = *(ptr_u *)&g_148982238;
            *(uint64_u *)&local_3809c[28] = v7;
            v10 = v8 + (v7 << 2);
            v11 = v9 + ((uint32_t)*(uint16_u *)v10 << 6);
            v12 = *(ptr_u *)(v11 + 32);
            v13 = v12->f0xd0_64 + ((uint32_t)*(uint16_u *)(v10 + 2) << 4);
            v14 = *(uint16_u *)(v13 + 8);
            if (v14 == 0) goto continue_b4;
            v15 = *(uint64_u *)v13;
            v16 = *(uint8_t *)(v11 + 52);
            v17 = *(uint64_u *)(v11 + 40);
            local_380b1 = v16;
            *(uint64_u *)&local_3809c[44] = v15 + ((uint64_t)v14 << 1);
            *(uint64_u *)&local_3809c[36] = v17;
            v18 = v16;
            do {
                v19 = *(uint16_u *)v15;
                v20 = *(uint8_t *)(v12->f0x90_64 + v19);
                if (v20 == 4 || v20 == 32) goto continue_b7;
                v21 = v12->f0xa0_64 + v19;
                if ((*(uint8_t *)v21 & 1) != 0) goto continue_b7;
                v22 = *(uint32_u *)(v12->f0x30_64 + ((uint64_t)v19 << 2));
                v23 = as_f32((uint32_t)sub_14004bd60(v22));
                if (v23 == 0.0f) goto continue_b7;
                v24 = *(uint64_u *)(*(uint64_u *)&local_3809c[36] + 8) + ((uint64_t)v19 << 1);
                if ((*(uint8_t *)(v24 + 1) & 7) != 6) goto continue_b7;
                v25 = *(uint8_t *)v24;
                if (v25 == 0) goto continue_b7;
                if (v18 != 0) {
                    v26 = *(uint64_u *)local_380b0;
                    local_380a8 = v3;
                    *(uint64_u *)local_380b0 = v26 + 1;
                    v27 = v26;
                    v28 = (uint64_t)local_38068;
                } else {
                    local_380a8 = (uint32_t)(v3 + 1);
                    v27 = v3;
                    v28 = (uint64_t)local_1c060;
                }
                v29 = v28 + ((uint64_t)v27 << 4);
                v30 = v29 + 16;
                *(uint32_u *)v30 = 0xffffffff;
                *(ptr_u *)(v29 + 8) = v12;
                *(uint16_u *)(v29 + 20) = v19;
                *(uint8_t *)(v29 + 22) = f32_to_i32_trunc(v23 * (float)(int32_t)(uint32_t)v25);
                sub_14004be40(local_3809c, v22);
                *(uint32_u *)v30 = *(uint32_u *)local_3809c;
                v31 = v29 + 23;
                *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xfa) | (((*(uint8_t *)v21 & 6) == 2) << 2);
                v32 = local_380b1;
                if (v32 != 0 && *(uint32_u *)local_380b0 == 7168) {
                    v33 = *(uint32_u *)&g_148b37aa8;
                    v34 = *(uint32_u *)&g_148b37aac;
                    for (;;) {
                        v35 = v34 + 7168;
                        if (v35 > v33) {
                            v3 = local_380a8;
                            v18 = local_380b1;
                            *(uint64_u *)local_380b0 = 0;
                            goto continue_b7;
                        }
                        v36 = *(uint32_u *)&g_148b37aac;
                        v37 = (uint32_t)v34 == v36;
                        *(uint32_u *)&g_148b37aac = v37 ? v35 : v36;
                        v38 = v37 ? v34 : (uint64_t)v36;
                        if ((uint32_t)v34 != v36) {
                            v34 = v38;
                        } else {
                            break;
                        }
                    }
                    v39 = *(ptr_u *)&g_148b37ab0;
                    v3 = local_380a8;
                    v18 = local_380b1;
                    *(uint64_u *)local_380b0 = 0;
                    v40 = (uint64_t)local_38060;
                    memcpy(v39 + ((uint64_t)(uint32_t)v38 << 4), v40, 0x1c000);
                } else {
                    v3 = local_380a8;
                    if ((uint32_t)v3 != 7168) {
                        v18 = v32;
                        goto continue_b7;
                    }
                    v41 = *(uint32_u *)&g_148b37ab8;
                    v42 = *(uint32_u *)&g_148b37abc;
                    for (;;) {
                        v43 = v42 + 7168;
                        if (v43 > v41) {
                            v18 = v32;
                            v3 = 0;
                            break;
                        }
                        v44 = *(uint32_u *)&g_148b37abc;
                        v45 = (uint32_t)v42 == v44;
                        *(uint32_u *)&g_148b37abc = v45 ? v43 : v44;
                        v46 = v45 ? v42 : (uint64_t)v44;
                        if ((uint32_t)v42 == v44) {
                            v47 = (void *)&g_148b37ac0;
                            v48 = (uint64_t)local_1c058;
                            v18 = v32;
                            v3 = 0;
                            memcpy(v47 + ((uint64_t)(uint32_t)v46 << 4), v48, 0x1c000);
                            break;
                        }
                        v42 = v46;
                    }
                }
            continue_b7:
                v15 = v15 + 2;
            } while (v15 != *(uint64_u *)&local_3809c[44]);
        continue_b4:
            v7 = *(uint64_u *)&local_3809c[28] + 1;
        } while (v7 != *(uint64_u *)&local_3809c[20]);
    continue_b20:
        v49 = local_380a0;
        v2 = v49;
    } while (*(uint32_u *)&local_3809c[12] < v2);
    v50 = *(ptr_u *)local_380b0;
    *(uint32_u *)&local_1c060[4] = v3;
    *(uint32_u *)&local_38068[4] = (uint32_t)(uint64_t)v50;
    if ((uint32_t)(uint64_t)v50 != 0) {
        v51 = *(uint32_u *)&g_148b37aa8;
        v52 = (void *)(uint64_t)*(uint32_u *)&g_148b37aac;
        for (;;) {
            v53 = (uint32_t)*(uint64_u *)local_380b0 + (uint32_t)(uint64_t)v52;
            if (v53 > v51) break;
            v54 = *(uint32_u *)&g_148b37aac;
            v55 = (uint32_t)(uint64_t)v52 == v54;
            *(uint32_u *)&g_148b37aac = v55 ? v53 : v54;
            v56 = v55 ? (uint64_t)v52 : (uint64_t)v54;
            if ((uint32_t)(uint64_t)v52 == v54) {
                v52 = (void *)memcpy(((uint64_t)(uint32_t)v56 << 4) + *(uint64_u *)&g_148b37ab0, local_38060, (uint64_t)(uint32_t)(uint64_t)v50 << 4);
                break;
            }
            v52 = (void *)v56;
        }
        *(uint32_u *)&local_38068[4] = 0;
        v50 = v52;
    }
    if ((uint32_t)v3 == 0) {
        return (uint64_t)v50;
    }
    v57 = *(uint32_u *)&g_148b37ab8;
    v50 = (void *)(uint64_t)*(uint32_u *)&g_148b37abc;
    for (;;) {
        v58 = (uint64_t)v50 + v3;
        if (v58 > v57) {
            return (uint64_t)v50;
        }
        v59 = *(uint32_u *)&g_148b37abc;
        v60 = (uint32_t)(uint64_t)v50 == v59;
        *(uint32_u *)&g_148b37abc = v60 ? v58 : v59;
        v61 = v60 ? (uint64_t)v50 : (uint64_t)v59;
        if ((uint32_t)(uint64_t)v50 != v59) {
            v50 = (void *)v61;
        } else {
            break;
        }
    }
    v50 = (void *)memcpy((void *)&g_148b37ac0 + ((uint64_t)(uint32_t)v61 << 4), local_1c058, (uint64_t)(uint32_t)v3 << 4);
    return (uint64_t)v50;
}
