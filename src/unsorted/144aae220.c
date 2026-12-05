#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aae220.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14038b000.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1418b7760.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"

void sub_144aae220(uint32_t a1, struct s_144aae220_1 *a2, uint64_t a3)
{
    struct s_144aae220_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v16, v19, v23, v25, v29, v30, v32, v34, v35, v36, v39, v50, v53;
    void *v3, *v4, *v9, *v10, *v18, *v20, *v21, *v24, *v31, *v33, *v41, *v42;
    uint64_t v5, v11, v12, v17, v22, v27, v37, v38, v40, v44, v45, v46, v47, v48, v51;
    struct s_144aae220_33 *v7;
    int32_t v8;
    struct s_144aae220_34 *v26;
    struct s_144aae220_35 *v28;
    struct s_144aae220_38 *v43, *v49;
    float v52;
    uint8_t local_6c[44];

    v1 = *(ptr_u *)&g_14a922f20;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return;
    }
    v16 = v7->f0x2c_32;
    *(uint64_u *)&local_6c[20] = a3;
    if (v16 == 0) {
        v17 = 0;
        v18 = NULL;
    } else {
        v18 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v19 = v7->f0x2c_32;
        v20 = (void *)v7->f0x30_64;
        *(ptr_u *)&local_6c[4] = v20 + ((uint64_t)v19 << 3);
        if (a2 == NULL) {
            if (v19 == 0) {
                v17 = 0;
            } else {
                *(uint32_u *)v18 = *(uint32_u *)(*(uint64_u *)v20 + 32);
                if (v19 == 1) {
                    v17 = 1;
                } else {
                    v21 = v20 + 8;
                    v22 = v16;
                    v17 = 1;
                    do {
                        v23 = *(uint32_u *)(*(uint64_u *)v21 + 32);
                        if (v17 == (uint32_t)v22) {
                            v22 = ((uint32_t)v22 < 2 ? 1 : (uint32_t)v22 >> 1) + (uint32_t)v22;
                            v24 = (void *)sub_144d9c140(4, v22 << 2);
                            memcpy(v24, v18, v17 << 2);
                            sub_144d9c130(v18);
                            v18 = v24;
                        }
                        *(uint32_u *)(v18 + (v17 << 2)) = v23;
                        v17 = v17 + 1;
                        v21 = v21 + 8;
                    } while ((uint64_t)v21 != *(uint64_u *)&local_6c[4]);
                }
            }
        } else if (v19 == 0) {
            v17 = 0;
        } else {
            v17 = 0;
            v25 = v16;
            do {
                v26 = *(ptr_u *)v20;
                v27 = v26->f0x10_64;
                *(ptr_u *)&local_6c[36] = v26;
                v28 = (struct s_144aae220_35 *)sub_1401ec990(v27);
                v29 = v28->f0x4_32;
                if (v29 != 0) {
                    v30 = a2->f0x8_32;
                    if (v30 != 0) {
                        v31 = (void *)v28->f0x8_64;
                        *(ptr_u *)&local_6c[28] = v20;
                        v32 = v30;
                        v33 = v31;
                        for (;;) {
                            if (v32 != 0) {
                                v34 = *(uint32_u *)v33;
                                v35 = a2->f0x10_32;
                                v36 = 0;
                                v37 = v32;
                                for (;;) {
                                    if (*(uint32_u *)((void *)a2 + v36 + 40) == v34) break;
                                    if (v37 == 1) goto L_b38;
                                    v36 = v36 + v35;
                                    v37 = v37 - 1;
                                }
                                v38 = (uint32_t)v17;
                                v39 = *(uint32_u *)(*(uint64_u *)&local_6c[36] + 32);
                                if ((uint32_t)v17 != v25) {
                                    *(uint32_u *)(v18 + (v38 << 2)) = v39;
                                    v17 = (uint32_t)v17 + 1;
                                } else {
                                    v40 = ((uint32_t)v17 < 2 ? 1 : (uint32_t)v17 >> 1) + (uint32_t)v17;
                                    *(uint64_u *)&local_6c[12] = v40;
                                    v41 = (void *)sub_144d9c140(4, v40 << 2);
                                    if ((uint32_t)v17 != 0) {
                                        memcpy(v41, v18, v38 << 2);
                                    }
                                    if (v18 != NULL) {
                                        sub_144d9c130(v18);
                                    }
                                    v25 = *(uint64_u *)&local_6c[12];
                                    *(uint32_u *)(v41 + (v38 << 2)) = v39;
                                    v18 = v41;
                                    v17 = (uint32_t)v17 + 1;
                                }
                            }
                        L_b38:
                            v33 = v33 + 4;
                            if ((uint64_t)v33 == (uint64_t)v31 + ((uint64_t)v29 << 2)) break;
                            v32 = a2->f0x8_32;
                        }
                        v20 = *(ptr_u *)&local_6c[28];
                        goto continue_b42;
                    }
                }
            continue_b42:
                v20 = v20 + 8;
            } while ((uint64_t)v20 != *(uint64_u *)&local_6c[4]);
        }
    }
    v42 = *(ptr_u *)&local_6c[20];
    v43 = *(ptr_u *)v42;
    if (v43 == NULL) {
        v44 = sub_140aeb590(0, (uint32_t)v17, &g_14abc4288);
        *(uint64_u *)v42 = v44;
        v45 = *(uint64_u *)&g_14abce178;
        if (((v45 + 0x1fffff >= v44) & (v45 <= v44)) == 1) {
            v46 = *(uint64_u *)&g_14abce1e8;
            v47 = (uint64_t)v42 - v46;
            if (((v47 > 0xffffff) | ((uint64_t)v42 < v46)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v47 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v43);
    }
    if ((uint32_t)v17 == 0) {
        if (v18 == NULL) {
            return;
        }
    } else {
        v48 = 0;
        do {
            v49 = *(ptr_u *)v42;
            v50 = v49->f0x8_32;
            if (v50 != v49->f0xc_32) goto continue_b64;
            if (v50 < 32) {
                v51 = 32;
            } else {
                v52 = (float)(int64_t)(uint64_t)v50;
                v53 = f32_to_i64_trunc(v52 + v52);
                v51 = (v50 == v53) + v53;
            }
            v49 = (struct s_144aae220_38 *)sub_140aeb590(v50, v51, v49->f0x20_64);
            sub_1410752f0(v49, *(uint64_u *)v42);
        continue_b64:
            *(uint32_u *)local_6c = *(uint32_u *)(v18 + (v48 << 2));
            sub_140e5eee0(v49, local_6c);
            sub_1414a2360(v42, v49);
            v48 = v48 + 1;
        } while ((uint32_t)v17 != v48);
    }
    sub_144d9c130(v18);
    return;
}
