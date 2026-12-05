#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c08a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d35050.h"
#include "unsorted/141c02f00.h"
#include "unsorted/1432eaa10.h"
#include "unsorted/1432eaa60.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144ed5c20.h"
#include "unsorted/144f8dbc0.h"
#include "unsorted/145305070.h"

int32_t sub_144c08a50(struct s_144c08a50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v9, v15, v16, v22, v30, v32, v35, v36, v42, v43, v48, v49, v50, v51, v54, v55,
        v56, v57;
    struct s_144db62b0_0 *v3;
    struct s_144c08a50_32 *v5;
    uint32_t v6, v10, v17, v18, v19, v20, v21, v23, v26, v27, v31, v33, v45, v46, v52;
    void *v7, *v8, *v13, *v14, *v34, *v41;
    struct s_144c08a50_33 *v11;
    int32_t v12, v29, v38;
    struct s_144c08a50_34 *v24;
    struct s_144c08a50_35 *v25;
    struct s_144c08a50_36 *v28;
    struct s_144c08a50_39 *v37;
    struct s_144c08a50_40 *v39;
    struct s_144c08a50_41 *v40;
    struct s_144c08a50_42 *v44;
    struct s_141c03350_0 *v47;
    struct s_141c03350_0 *v53;
    uint8_t local_1a8[128];
    uint8_t local_128[84];
    uint8_t local_d0[40];
    uint8_t local_94[84];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_128 = v1;
    *(uint64_u *)&local_128[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_1a8[104] = a4;
    *(uint64_u *)&local_1a8[112] = a3;
    v3 = (struct s_144db62b0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_128)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144ed5c20(v3)));
    *(uint64_u *)&local_1a8[48] = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    *(uint32_u *)&local_128[80] = 0;
    *(uint32_u *)&local_94[80] = 0;
    if (((a2 == 0) | (v5 == NULL)) != 0) {
        return 0;
    }
    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
        v6 = v5->f0x14_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)v5->f0x18_64;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v7)) + v9);
            v11 = ((struct class_1463e2310 *)(((char *)(v8)) + v10));
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == a2) break;
            v9 = v9 + 4;
            if ((uint64_t)v6 << 2 == v9) {
                return 0;
            }
        }
    } else {
        v12 = v5->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v13 = (void *)v5->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
            v11 = ((struct class_1463e2310 *)(((char *)(v14)) + v18));
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == a2) break;
            if (v19 > a2) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                return 0;
            }
        }
    }
    if (v11 == NULL) {
        return 0;
    }
    if (v11->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_89();
    *(uint32_u *)&local_1a8[44] = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    for (;;) {
        if ((uint8_t)sub_144e682e0(v11, ((struct s_144e68240_1 *)(local_d0))) == 0) break;
        v24 = (struct s_144c08a50_34 *)sub_1432eaa60(((void *)(*(uint64_u *)&local_d0[32])));
        v25 = (struct s_144c08a50_35 *)sub_1432eaa10(((void *)(*(uint64_u *)&local_d0[32])));
        v26 = v25->f0x4_32;
        v27 = v24->f0x4_32;
        if ((v26 | v27) == 0) continue;
        *(ptr_u *)&local_1a8[88] = v25;
        v28 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_1a8[48]));
        *(ptr_u *)&local_1a8[96] = v24;
        *(ptr_u *)&local_1a8[72] = v11;
        *(uint32_u *)&local_1a8[60] = v27;
        *(uint64_u *)&local_1a8[80] = v26;
        v29 = v28->f0x2c_32;
        *(uint64_u *)&local_1a8[120] = v27 + (v27 == 0);
        v30 = 0;
        v31 = v27;
        v32 = v26;
        for (;;) {
            if ((int32_t)v30 >= v29) break;
            if (v20 == 20) break;
            if (v31 == 0) {
                v33 = 0;
            } else {
                v34 = *(ptr_u *)(*(uint64_u *)&local_1a8[96] + 8);
                v35 = *(uint64_u *)(*(uint64_u *)&local_1a8[48] + 48);
                v36 = 0;
                do {
                    v37 = (struct s_144c08a50_39 *)sub_145305190((uint32_t)v29, v35, (uint32_t)v30);
                    if (*(uint32_u *)(((char *)(v34)) + (v36 << 2)) == v37->f0x20_32) {
                        v38 = *(uint32_u *)&local_128[80];
                        *(uint32_u *)&local_128[80] = v38 + 1;
                        *(uint32_u *)(local_1a8 + ((int64_t)v38 << 2) + 128) = v30 - 1;
                    }
                    v36 = v36 + 1;
                } while (*(uint64_u *)&local_1a8[120] != v36);
                v33 = *(uint32_u *)&local_1a8[60];
                v32 = *(uint64_u *)&local_1a8[80];
            }
            *(uint32_u *)&local_1a8[64] = v33;
            if (v32 == 0 || (uint32_t)v22 == 20) {
                v21 = v22;
            } else {
                v39 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_1a8[88]));
                v40 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_1a8[48]));
                *(uint32_u *)&local_1a8[68] = v30 - 1;
                v41 = (void *)v39->f0x8_64;
                v42 = v40->f0x30_64;
                v43 = 1;
                do {
                    v44 = (struct s_144c08a50_42 *)sub_145305190((uint32_t)v29, v42, (uint32_t)v30);
                    if (*(uint32_u *)(((char *)(v41)) + (v43 << 2) - 4) == v44->f0x20_32) {
                        v45 = *(uint32_u *)&local_1a8[68];
                        *(uint32_u *)&local_94[80] = v22 + 1;
                        *(uint32_u *)(local_1a8 + ((int64_t)(int32_t)v22 << 2) + 276) = v45;
                        v46 = *(uint32_u *)&local_94[80];
                        *(uint32_u *)&local_1a8[44] = v46;
                        v23 = v46;
                    }
                    v32 = *(uint64_u *)&local_1a8[80];
                    if (v43 >= v32) {
                        v21 = v23;
                        goto continue_b44;
                    }
                    v22 = v23;
                    v43 = v43 + 1;
                } while (v23 != 20);
                v21 = v22;
            }
        continue_b44:
            v30 = (uint32_t)v30 + 1;
            v20 = *(uint32_u *)&local_128[80];
            v31 = *(uint32_u *)&local_1a8[64];
            v22 = v21;
        }
        v11 = ((struct class_1463e2310 *)(*(ptr_u *)&local_1a8[72]));
    }
    if ((int32_t)v20 >= 1) {
        v47 = (struct s_141c03350_0 *)sub_140aeb590(v20, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        v48 = *(uint64_u *)&local_1a8[104];
        *(ptr_u *)v48 = v47;
        v49 = *(uint64_u *)&g_14abce178;
        if (((v49 + 0x1fffff >= (uint64_t)v47) & (v49 <= (uint64_t)v47)) == 1) {
            v50 = *(uint64_u *)&g_14abce1e8;
            v51 = v48 - v50;
            if (((v51 > 0xffffff) | (v48 < v50)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v51 >> 9)) = 1;
                v47 = ((struct s_14014bac0_33 *)(*(ptr_u *)v48));
            }
        }
        sub_141c03350(v47, local_128);
    }
    if ((int32_t)v21 < 1) {
        v52 = v20 | v23;
        return ((uint64_t)v52 & 0xffffffffffffff00) | (uint8_t)(v52 != 0);
    }
    v53 = (struct s_141c03350_0 *)sub_140aeb590(v21, 0, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
    v54 = *(uint64_u *)&local_1a8[112];
    *(ptr_u *)v54 = v53;
    v55 = *(uint64_u *)&g_14abce178;
    if (((v55 + 0x1fffff >= (uint64_t)v53) & (v55 <= (uint64_t)v53)) == 1) {
        v56 = *(uint64_u *)&g_14abce1e8;
        v57 = v54 - v56;
        if (((v57 > 0xffffff) | (v54 < v56)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v57 >> 9)) = 1;
            v53 = ((struct s_14014bac0_33 *)(*(ptr_u *)v54));
        }
    }
    sub_141c03350(v53, local_94);
    v23 = *(uint32_u *)&local_1a8[44];
    v52 = v20 | v23;
    return ((uint64_t)v52 & 0xffffffffffffff00) | (uint8_t)(v52 != 0);
}
