#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145589860.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140088c70.h"
#include "unsorted/1407625d0.h"
#include "unsorted/141800b10.h"
#include "unsorted/141acd830.h"
#include "unsorted/143bdd9b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"

void sub_145589860(void)
{
    uint32_t v1, v3, v5, v21, v22, v29, v31, v33, v35, v45, v46;
    uint64_t v2, v6, v7, v10, v11, v12, v13, v15, v18, v20, v23, v24, v25, v27, v30, v34, v36, v37, v38,
        v39, v42, v44, v47, v48, v49, v51, v53, v56, v57;
    struct s_145589860_32 *v4;
    void *v8, *v14, *v17, *v19, *v26, *v28, *v41, *v43, *v50, *v52, *v54, *v58, *v59;
    struct s_145589860_33 *v9;
    uint16_t v16, v40, v55;
    struct s_145589860_34 *v32;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint8_t *)&g_14929df18 != 0) {
        return;
    }
    sub_144daa2b0(local_48);
    memset(g_14929df20, 0, 8192);
    v1 = *(uint32_u *)&g_14929ff20;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(g_14929d720 + (v2 << 3));
            v5 = v4->f0x10_32;
            if (v5 == 0) goto continue_b22;
            local_50 = v2;
            local_58 = (uint64_t)v4;
            v6 = 0;
            v7 = v5;
            do {
                v8 = (void *)v4->f0x0_64;
                v9 = (struct s_145589860_33 *)sub_144f66ac0(*(uint64_u *)(v8 + ((uint64_t)(uint32_t)(v6 + v7) << 3)));
                if (v9 == NULL) goto continue_b16;
                v10 = v9->f0x4_8;
                v11 = *(uint64_u *)(v8 + (v6 << 3));
                v12 = v11 >> 23;
                v13 = (uint32_t)v11 & 0xfff;
                v14 = (void *)v9 - *(uint64_u *)*(uint64_u *)(g_14929cf20 + (v10 << 3));
                v15 = (v13 << 1) + (uint64_t)g_14929df20;
                v16 = *(uint16_u *)v15;
                if (v16 == 0) {
                    local_68 = v10;
                    local_60 = (uint64_t)v14;
                    v17 = (void *)sub_144f97130(1024);
                    v18 = (v13 << 3) + (uint64_t)g_14929ff30;
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) {
                        v20 = 0;
                        v21 = v16;
                        v22 = v16;
                        *(ptr_u *)v18 = v17;
                        v10 = local_68;
                        v14 = (void *)local_60;
                    } else {
                        v20 = 0;
                        sub_144d9c130(v19);
                        v21 = *(uint16_u *)v15;
                        v22 = v21;
                        *(ptr_u *)v18 = v17;
                        v10 = local_68;
                        v14 = (void *)local_60;
                    }
                } else {
                    v23 = (v13 << 3) + (uint64_t)g_14929ff30;
                    v17 = *(ptr_u *)v23;
                    v20 = 0;
                    for (;;) {
                        v24 = *(uint64_u *)(v17 + (v20 << 3)) & 0x1ffffffffff;
                        if (v12 >= v24) {
                            if (v12 == v24) goto continue_b16;
                            goto continue_145589949;
                        }
                    L_b12:
                        if (((uint8_t)v16 & 0x7f) != 0) {
                            v21 = v16;
                            v22 = v16;
                            break;
                        }
                        v25 = (uint64_t)v16 << 3;
                        local_68 = v10;
                        local_60 = (uint64_t)v14;
                        v26 = (void *)sub_144f97130(v25 + 1024);
                        memcpy(v26, v17, v25);
                        sub_144d9c130(v17);
                        v21 = *(uint16_u *)v15;
                        v22 = v21;
                        *(ptr_u *)v23 = v26;
                        v17 = v26;
                        v10 = local_68;
                        v14 = (void *)local_60;
                        break;
                    continue_145589949:
                        v20 = v20 + 1;
                        if (v16 == v20) {
                            v20 = v16;
                            goto L_b12;
                        }
                    }
                }
                v27 = (uint32_t)v20;
                if (v21 != (uint32_t)v20) {
                    v28 = v17 + (v27 << 3);
                    local_68 = v10;
                    memmove(v28 + 8, v28, (uint64_t)(v21 - (uint32_t)v20) << 3);
                    v10 = local_68;
                }
                *(uint64_u *)(v17 + (v27 << 3)) = ((uint64_t)((uint32_t)(uint64_t)v14 & 0x3fff8) << 46) | (v10 << 41) | v12;
                v4 = (struct s_145589860_32 *)local_58;
                *(uint16_u *)v15 = v22 + 1;
                v7 = v4->f0x10_32;
            continue_b16:
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v7);
            v2 = local_50;
            v3 = *(uint32_u *)&g_14929ff20;
        continue_b22:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v29 = *(uint32_u *)&g_14929cf18;
    if (v29 != 0) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = *(ptr_u *)(g_14929cf20 + (v30 << 3));
            v33 = v32->f0x20_32;
            if (v33 == 0) goto continue_b48;
            local_60 = v30;
            local_68 = (uint64_t)v32;
            local_58 = (uint64_t)(uint8_t)v30 << 41;
            v34 = 0;
            v35 = v33;
            do {
                v36 = *(uint64_u *)(v32->f0x10_64 + (v34 << 3));
                v37 = v36 >> 23;
                v38 = (uint32_t)v36 & 0xfff;
                v39 = (v38 << 1) + (uint64_t)g_14929df20;
                v40 = *(uint16_u *)v39;
                if (v40 == 0) {
                    v41 = (void *)sub_144f97130(1024);
                    v42 = (v38 << 3) + (uint64_t)g_14929ff30;
                    v43 = *(ptr_u *)v42;
                    if (v43 == NULL) {
                        v44 = 0;
                        v45 = v40;
                        v46 = v40;
                        v32 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v42 = v41;
                    } else {
                        v44 = 0;
                        sub_144d9c130(v43);
                        v45 = *(uint16_u *)v39;
                        v46 = v45;
                        v32 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v42 = v41;
                    }
                } else {
                    v47 = (v38 << 3) + (uint64_t)g_14929ff30;
                    v41 = *(ptr_u *)v47;
                    v44 = 0;
                    for (;;) {
                        v48 = *(uint64_u *)(v41 + (v44 << 3)) & 0x1ffffffffff;
                        if (v37 >= v48) {
                            if (v37 == v48) goto continue_b41;
                            goto continue_145589b2e;
                        }
                    L_b36:
                        if (((uint8_t)v40 & 0x7f) != 0) {
                            v45 = v40;
                            v46 = v40;
                            break;
                        }
                        v49 = (uint64_t)v40 << 3;
                        v50 = (void *)sub_144f97130(v49 + 1024);
                        memcpy(v50, v41, v49);
                        sub_144d9c130(v41);
                        v45 = *(uint16_u *)v39;
                        v46 = v45;
                        v32 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v47 = v50;
                        v41 = v50;
                        break;
                    continue_145589b2e:
                        v44 = v44 + 1;
                        if (v40 == v44) {
                            v44 = v40;
                            goto L_b36;
                        }
                    }
                }
                v51 = (uint32_t)v44;
                if (v45 != (uint32_t)v44) {
                    v52 = v41 + (v51 << 3);
                    memmove(v52 + 8, v52, (uint64_t)(v45 - (uint32_t)v44) << 3);
                    v32 = (struct s_145589860_34 *)local_68;
                }
                *(uint64_u *)(v41 + (v51 << 3)) = v37 | ((v34 << 49) + local_58);
                *(uint16_u *)v39 = v46 + 1;
                v35 = v32->f0x20_32;
            continue_b41:
                v34 = v34 + 1;
            } while (v34 < v35);
            v30 = local_60;
            v31 = *(uint32_u *)&g_14929cf18;
        continue_b48:
            v30 = v30 + 1;
        } while (v30 < v31);
    }
    v53 = 0;
    v54 = (void *)g_14929ff30;
    do {
        v55 = *(uint16_u *)(g_14929df20 + v53);
        if (v55 == 0) {
            v56 = *(uint64_u *)v54;
            if (v56 != 0) {
                sub_144d9c130(v56);
                *(uint64_u *)v54 = 0;
            }
        } else {
            if (((uint8_t)v55 & 0x7f) == 0) goto continue_b55;
            v57 = (uint32_t)v55 << 3;
            v58 = (void *)sub_144f97130(v57);
            v59 = *(ptr_u *)v54;
            memcpy(v58, v59, v57);
            if (v59 != NULL) {
                sub_144d9c130(v59);
            }
            *(ptr_u *)v54 = v58;
        }
    continue_b55:
        v53 = v53 + 2;
        v54 = v54 + 8;
    } while (v53 != 8192);
    *(uint8_t *)&g_14929df18 = 1;
    return;
}
