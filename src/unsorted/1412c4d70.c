#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/140052c00.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140095710.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401a33c0.h"
#include "unsorted/140458040.h"
#include "unsorted/14092db00.h"
#include "unsorted/140d660f0.h"
#include "unsorted/1412c54d0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/14505a200.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450e1670.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"
#include "unsorted/14574e270.h"

void sub_1412c4d70(struct s_1412c4d70_0 *a1, void *a2, uint32_t a3)
{
    struct s_1412c5350_0 *v1;
    uint32_t v2, v13, v14, v15, v22, v23, v25, v26, v28, v29, v39, v43, v49, v51, v57, v59, v60, v63,
        v65, v68;
    struct s_1412c4d70_32 *v3;
    struct s_1412c54d0_0 *v4;
    uint8_t v5, v7, v17, v30;
    uint64_t v6, v11, v12, v18, v24, v27, v34, v35, v38, v42, v44, v45, v52, v53, v58, v64, v67;
    bool v8;
    struct s_1412c4d70_37 *v9;
    float v10, v37, v41, v48, v50;
    int32_t v16, v31, v32, v33, v36, v40, v47, v61, v62;
    struct s_1412c4d70_34 *v19;
    struct s_1412c4d70_36 *v20;
    struct s_1412c4d70_35 *v21;
    void *v46, *v66, *v69;
    int64_t v54, v55, v56;
    uint8_t local_128[56];
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint8_t local_dc[12];
    uint32_t local_cc;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1412c5350_0 *)a1->f0x20_64;
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_14506c670(v1, v2) != 0) {
        sub_14574e270(v1, a2, a3); return;
    }
    v3 = (struct s_1412c4d70_32 *)sub_144dc1e80(v2);
    if (v3 == NULL || (v3->f0x10_8 & 8) == 0) {
        if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
            v4 = (struct s_1412c54d0_0 *)sub_1412c54d0(a1);
            if (a3 == 1) {
                if ((void *)v4 != a1) {
                    return;
                }
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
                return;
            }
            v5 = (void *)v4 == a1;
        } else {
            if (a3 == 1) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
                return;
            }
            v5 = 1;
        }
        if (*(uint16_u *)(*(uint64_u *)&g_14a9ec8e0 + 152) == 0) {
            return;
        }
        *(uint32_u *)a2 = v5;
        sub_144e523e0(local_f0, a1->f0xf8_16);
        v6 = sub_1412c5350(a1->f0x20_64, a1->f0x9c_32);
        v7 = a1->f0xfa_8;
        v8 = (uint8_t)v6 != 0;
        if (v8) {
            v9 = (struct s_1412c4d70_37 *)sub_14511b740();
            if (v9 == NULL) {
                v10 = 0.35f;
            } else {
                v10 = as_f32(v9->f0x10_32);
            }
            v11 = *(uint64_u *)local_f0;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)local_f0 = v12;
            if (!(v10 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f)) {
                return;
            }
        }
        v13 = (uint32_t)sub_140d660f0(a1, 0);
        if ((int32_t)v13 < 2) {
            return;
        }
        *(ptr_u *)&local_dc[4] = a2;
        v14 = (uint32_t)(uint8_t)v6 + 1;
        if (v14 >= v13) {
            return;
        }
        *(uint32_u *)&local_f0[12] = v13 - 1;
        *(uint64_u *)&local_128[48] = 0;
        *(uint32_u *)&local_128[44] = 0;
        v15 = v14;
        v16 = 0;
        v17 = 0;
        do {
            v18 = sub_1450e1670(a1, v15, 13);
            if ((uint8_t)sub_14092e5d0(a1, (uint32_t)v18) != 0) {
                v19 = (struct s_1412c4d70_34 *)sub_144ed5ad0(a1, (uint32_t)v18);
                if (v19 != NULL) {
                    if ((v19->f0x30_32 & 3) == 1) goto continue_b23;
                }
            }
            v20 = (struct s_1412c4d70_36 *)sub_145305070(a1, v15);
            v21 = (struct s_1412c4d70_35 *)sub_1451edd10(a1, v15);
            if (v20 == NULL || v21 == NULL) goto continue_b23;
            v22 = v20->f0x30_32;
            if ((v22 >> 11) & 1) goto continue_b23;
            if ((v21->f0x1f_8 & 2) != 0) goto continue_b23;
            if ((uint8_t)(v7 - 7) < 2) {
                v23 = *(uint32_u *)&local_128[44];
                *(uint32_u *)&local_128[44] = v23 + 1;
                v24 = (uint64_t)local_128 + ((uint64_t)v23 << 3);
                *(uint32_u *)(v24 + 104) = v15;
                *(uint8_t *)(v24 + 108) = 0;
                if ((int32_t)((uint32_t)*(uint64_u *)&local_128[48] + v16) >= *(int32_u *)&local_f0[12]) goto continue_b23;
            } else {
                if ((uint8_t)sub_14505a2b0(a1, v15) != 0) goto continue_b23;
                if (v15 == 1) {
                    v17 = 1;
                    goto continue_b23;
                }
                v25 = *(uint32_u *)&local_128[44];
                v26 = v22 & 0x20;
                *(uint32_u *)&local_128[44] = v25 + 1;
                v27 = (uint64_t)local_128 + ((uint64_t)v25 << 3);
                *(uint32_u *)(v27 + 104) = v15;
                *(uint8_t *)(v27 + 108) = (uint8_t)(v26 >> 5);
                if ((int32_t)((uint32_t)*(uint64_u *)&local_128[48] + v16) >= *(int32_u *)&local_f0[12]) goto continue_b23;
                if (v26 != 0) {
                    *(uint64_u *)&local_128[48] = (uint32_t)*(uint64_u *)&local_128[48] + 1;
                    goto continue_b23;
                }
            }
            v16 = v16 + 1;
        continue_b23:
            v28 = v15 + 1;
            v15 = v28;
        } while (v13 != v15);
        v29 = *(uint32_u *)&local_128[44];
        v30 = v29 != 0;
        if (((v30 | v17) & 1) == 0) {
            return;
        }
        if (v8) {
            v31 = v16 < 1 ? v16 : 1;
            v32 = 1 - v31;
            v33 = *(uint64_u *)&local_128[48];
            v34 = (uint32_t)v31;
            v35 = (uint32_t)(v32 >= v33 ? v33 : v32);
        } else {
            v34 = 0;
            v35 = 0;
        }
        local_cc = 0;
        *(uint32_u *)local_dc = 0;
        local_e0 = 0;
        sub_1412c53b0(a1, &local_cc, local_dc, &local_e0);
        if (((uint8_t)v6 | ((v17 ^ 1) & v30)) == 1) {
            if ((int32_t)v34 >= v16) {
                v36 = *(uint64_u *)&local_128[48];
            } else {
                v37 = *(float_u *)local_dc;
                v36 = *(uint64_u *)&local_128[48];
                v38 = *(uint64_u *)local_f0;
                v39 = v16 - (uint32_t)v34;
                do {
                    v38 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                    v34 = (uint32_t)v34 + (v37 > (float)(int32_t)((uint32_t)v38 & 0x7fffff) * 1.1920929e-7f);
                    v39 = v39 - 1;
                } while (v39 != 0);
                *(uint64_u *)local_f0 = v38;
            }
            if ((int32_t)v35 >= v36) {
                v40 = v29;
            } else {
                v41 = as_f32(local_e0);
                v42 = *(uint64_u *)local_f0;
                v43 = v36 - (uint32_t)v35;
                do {
                    v42 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
                    v35 = (uint32_t)v35 + (v41 > (float)(int32_t)((uint32_t)v42 & 0x7fffff) * 1.1920929e-7f);
                    v43 = v43 - 1;
                } while (v43 != 0);
                v40 = *(uint32_u *)&local_128[44];
            }
        } else {
            v44 = *(uint64_u *)local_f0;
            v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
            if (as_f32(local_cc) > (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f) {
                v46 = *(ptr_u *)&local_dc[4];
                v47 = *(uint64_u *)&local_128[48];
                *(uint8_t *)v46 = *(uint8_t *)v46 | 2;
                if ((int32_t)v34 < v16) {
                    v48 = *(float_u *)local_dc;
                    v49 = v16 - (uint32_t)v34;
                    for (;;) {
                        v45 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                        v34 = (uint32_t)v34 + (v48 > (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f);
                        if (v49 == 1) break;
                        v49 = v49 - 1;
                    }
                }
            } else {
                v47 = *(uint64_u *)&local_128[48];
            }
            if ((int32_t)v35 < v47) {
                v50 = as_f32(local_e0);
                v51 = v47 - (uint32_t)v35;
                for (;;) {
                    v45 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                    v35 = (uint32_t)v35 + (v50 > (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f);
                    if (v51 == 1) {
                        v40 = v29;
                        break;
                    }
                    v51 = v51 - 1;
                }
            } else {
                v40 = v29;
            }
        }
        if (v40 == 0) {
            return;
        }
        if ((int32_t)(v35 + v34) <= 0) {
            return;
        }
        v52 = *(uint64_u *)&g_146df5b88;
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        v54 = (uint32_t)v53 & 0x7fff;
        v55 = v40;
        v56 = v54 / v55;
        if ((int32_t)v56 != v56) __trap("de");
        v57 = v54 % v55;
        v58 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
        *(uint64_u *)&g_146df5b88 = v58;
        v59 = v57;
        v60 = v57 + v40;
        v61 = 0;
        v62 = 0;
        v63 = -v40;
        do {
            v64 = (uint64_t)local_128 + ((uint64_t)(uint32_t)((int32_t)(((uint8_t)v58 & 0x10) == 0 ? v60 : v59) % v40) << 3);
            v65 = *(uint32_u *)(v64 + 104);
            if (*(uint8_t *)(v64 + 108) == 1) {
                if (v62 >= (int32_t)v35) goto continue_b43;
                v66 = *(ptr_u *)&local_dc[4];
                v67 = v65 >> 5;
                v68 = (uint32_t)1 << ((uint8_t)v65 & 0x1f);
                v62 = v62 + 1;
            } else {
                if (v61 >= (int32_t)v34) goto continue_b43;
                v66 = *(ptr_u *)&local_dc[4];
                v67 = v65 >> 5;
                v68 = (uint32_t)1 << ((uint8_t)v65 & 0x1f);
                v61 = v61 + 1;
            }
            v69 = v66 + (v67 << 2);
            *(uint32_u *)v69 = *(uint32_u *)v69 | v68;
        continue_b43:
            v59 = v59 + 1;
            v60 = v60 - 1;
            v63 = v63 + 1;
        } while (v63 != 0);
    }
    return;
}

int8_t sub_1412c5350(struct s_1412c5350_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db6340(a2);
    if (v1 != 0) {
        if ((uint8_t)sub_1401a2a90(v1 + 1664, 0xc703db5f) != 0) {
            return 1;
        }
    }
    return sub_1412c5390(a1->f0x5c_32);
}

int8_t sub_1412c5390(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e929d0(a1) + 1029) & 0x20) >> 5;
    return v1;
}

void sub_1412c53b0(struct s_1412c53b0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1412c53b0_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v4;
    struct s_1412c53b0_33 *v5;
    struct s_1412c53b0_34 *v6;
    void *v8;
    int32_t v9;
    struct s_1412c53b0_36 *v10;

    *(uint32_u *)a2 = 0x3e99999a;
    *(uint32_u *)a3 = 0x3e4ccccd;
    v1 = (struct s_1412c53b0_32 *)sub_14511b740();
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0xd_8;
        v3 = v4;
        if (v4 != 0) {
            v2 = 0x3e4ccccd;
        } else {
            v2 = 0;
        }
    }
    *(uint32_u *)a4 = v2;
    v5 = (struct s_1412c53b0_33 *)sub_144f855e0(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1412c53b0_34 *)sub_1412c54b0(v5);
    if (v6 != NULL) {
        *(uint32_u *)a2 = v6->f0x8c_32;
        *(uint32_u *)a3 = v6->f0x90_32;
        if (v3 == 0) {
            v7 = 0;
            *(uint32_u *)a4 = v7;
            return;
        }
        v8 = (void *)v6 + 148;
    } else {
        v9 = v5->f0x24_32;
        if (v9 < 0) {
            return;
        }
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v9 << 3));
        if (v10 == NULL) {
            return;
        }
        *(uint32_u *)a2 = v10->f0x6c_32;
        *(uint32_u *)a3 = v10->f0x70_32;
        if (v3 == 0) {
            v7 = 0;
            *(uint32_u *)a4 = v7;
            return;
        }
        v8 = (void *)v10 + 116;
    }
    v7 = *(uint32_u *)v8;
    *(uint32_u *)a4 = v7;
    return;
}

uint64_t sub_1412c54b0(struct s_1412c54b0_0 *a1)
{
    return sub_1401a33c0(a1->f0x24_32, *(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 92), a1->f0x28_32);
}
