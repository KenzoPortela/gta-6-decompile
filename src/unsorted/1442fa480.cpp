#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fa480.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140a505e0.h"
#include "unsorted/143011790.h"
#include "unsorted/1442fa450.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f68b50.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450efd40.h"

uint64_t class_1465c9f80::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442fa480_32 *v1;
    uint32_t v2, v6, v9, v19, v21, v24, v25, v28, v29, v30, v31, v34, v35, v38, v39, v41, v45, v48, v49,
        v54, v55, v56, v60, v64;
    struct s_1442fa480_33 *v3;
    struct s_1442fa480_34 *v4;
    struct s_1442fa480_35 *v5;
    uint64_t v7, v8, v10, v12, v13, v16, v36, v37, v40, v43, v50, v51, v53, v58, v62;
    struct s_1442fa480_36 *v11;
    struct s_1442fa480_37 *v14;
    struct s_1442fa480_38 *v15;
    struct s_1442fa480_39 *v17;
    void *v18, *v22, *v26, *v52;
    struct s_1442fa480_40 *v20;
    uint128_t v23, v27;
    struct s_1442fa480_41 *v32;
    struct s_1442fa480_42 *v33;
    struct s_1442fa480_43 *v42;
    bool v44, v59;
    struct s_1442fa480_44 *v46;
    float v47;
    struct s_1442fa480_45 *v57;
    struct s_1442fa480_46 *v61;
    uint8_t v63;
    uint64_t local_80;
    uint8_t local_78[52];

    v1 = (struct s_1442fa480_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442fa480_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1442fa480_34 *)sub_144fa1860(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442fa480_35 *)v3->f0x580_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_144da28f0(v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = sub_144f68b50(v6);
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    if ((v4->f0xe42_8 & 0x10) != 0) {
        v9 = v2;
    } else {
        v10 = sub_140a505e0(v1, v5);
        if ((uint8_t)v10 == 0) {
            return v10;
        }
        v9 = v1->f0x9c_32;
    }
    v11 = (struct s_1442fa480_36 *)sub_1450f21c0(v9);
    if (v11 != NULL) {
        v12 = sub_144ead4e0(v11->f0x8_64, ((void *)(v11->f0x28_64)));
        if ((uint8_t)v12 != 0) {
            return v12;
        }
    }
    v13 = sub_144f8be40(v9, 0, 0);
    if ((uint8_t)v13 != 0) {
        return v13;
    }
    if (this->f0x10_8 != 1) {
        return sub_143011790(v5, v1);
    }
    v14 = (struct s_1442fa480_37 *)sub_144f96a30(a2->f0x80_64);
    if (v14 == NULL) {
        return (uint64_t)v14;
    }
    v15 = (struct s_1442fa480_38 *)v14->f0x18_64;
    if (v15 == NULL) {
        return (uint64_t)v14;
    }
    v16 = VCALL(v15, 0)(v15, 0xa2e57123);
    if ((uint8_t)v16 == 0) {
        return v16;
    }
    v17 = (struct s_1442fa480_39 *)sub_1401bcff0(v15);
    if (v17->f0x1d4_32 == 0) {
        return (uint64_t)v17;
    }
    v18 = (void *)v17->f0x1d8_64;
    v19 = *(uint32_u *)v18;
    if (v19 == 0) {
        return sub_143011790(v5, v1);
    }
    v20 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v21 = v20->f0x20_32;
    if (v21 == 0) {
        return sub_143011790(v5, v1);
    }
    v22 = (void *)v20->f0x28_64;
    v23 = (uint8_t)v19 & 0x7f;
    v24 = v19 >> 7;
    for (;;) {
        v25 = v24 & (v21 - 1);
        v26 = ((char *)(v22)) + (uint64_t)v25 * 272;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(((char *)(v26)) + 16 + (v30 << 4)) != v19) goto continue_1442fa622;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    return sub_143011790(v5, v1);
                }
                v32 = (struct s_1442fa480_41 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v22)) + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 20)), ((char *)(v18)) + 8);
                if (v32 == NULL) {
                    return sub_143011790(v5, v1);
                }
                v33 = (struct s_1442fa480_42 *)v32->f0x40_64;
                *(ptr_u *)local_78 = v33;
                *(uint64_u *)&local_78[32] = 0x3f80000000000000;
                *(uint64_u *)&local_78[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_78[48] = 0x44faf068;
                v34 = v33->f0x1c_32;
                *(uint64_u *)&local_78[24] = 0;
                *(uint64_u *)&local_78[8] = 0xffffffff;
                *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
                v35 = v34 & 0x7fffffff;
                local_80 = v35;
                if (v35 == 0) {
                    return sub_143011790(v5, v1);
                }
                v36 = local_80;
                v37 = 0;
                v38 = 0;
                v39 = 0;
                v40 = 0;
                for (;;) {
                    v41 = (int32_t)(v37 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v37 & 0x1f);
                    if ((v41 & v38) == 0) {
                        v42 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                        v43 = v42->f0x20_64;
                        v44 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((v43 != 1 ? v43 + (uint64_t)v42 + 32 : 0) + v40))) != 0;
                        if (v44) {
                            v45 = v41;
                        } else {
                            v45 = 0;
                        }
                        if (v44) break;
                        v38 = v38 | v41;
                        v39 = v39 | v45;
                    } else if ((v41 & v39) != 0) break;
                    v40 = v40 + 80;
                    if ((v36 << 4) + (v36 << 6) == v40) {
                        v37 = local_80;
                        break;
                    }
                    v37 = v37 + 1;
                }
                v46 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                v47 = *(float_u *)&local_78[32];
                v48 = v46->f0x1c_32;
                *(uint32_u *)&local_78[16] = v37;
                v49 = v48 & 0x7fffffff;
                if (!(v47 > 0.0f)) {
                    v50 = 0;
                } else {
                    if (v49 == 0) {
                        return sub_143011790(v5, v1);
                    }
                    v51 = v46->f0x20_64;
                    v52 = (void *)((v51 == 1 ? 0 : v51 + (uint64_t)v46 + 32) + 72);
                    v50 = 0;
                    while (!(*(float_u *)v52 >= v47)) {
                        v50 = v50 + 1;
                        if (v49 == v50) {
                            v50 = 0;
                            break;
                        }
                        v52 = ((char *)(v52)) + 80;
                    }
                }
                *(uint32_u *)&local_78[12] = v50;
                *(uint32_u *)&local_78[8] = 0xffffffff;
                *(uint32_u *)&local_78[28] = 0;
                *(uint64_u *)&local_78[20] = 0xffffffff;
                if (v49 == 0) {
                    return sub_143011790(v5, v1);
                }
                v53 = 0;
                v54 = 0;
                v55 = 0;
                for (;;) {
                    v56 = (int32_t)(v53 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v53 & 0x1f);
                    if ((v56 & v54) == 0) {
                        v57 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_78));
                        v58 = v57->f0x20_64;
                        v59 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v50 + v53) % v49) * 80 + (v58 != 1 ? v58 + (uint64_t)v57 + 32 : 0)))) != 0;
                        if (v59) break;
                        v54 = v54 | v56;
                        v55 = v55 | (v59 ? v56 : 0);
                    } else if ((v56 & v55) != 0) break;
                    v60 = (uint32_t)v53 + 1;
                    if (v49 == v60) {
                        v53 = v49;
                        break;
                    }
                    v53 = v60;
                }
                v61 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                if ((uint32_t)v53 >= (v61->f0x1c_32 & 0x7fffffff)) {
                    return sub_143011790(v5, v1);
                }
                v62 = v61->f0x20_64;
                v63 = v62 != 0xffffffffffffffe0 - (uint64_t)v61;
                if (((v62 != 1) & v63) != 0) {
                    return ((uint64_t)v61 & 0xffffffffffffff00) | v63;
                }
                return sub_143011790(v5, v1);
            continue_1442fa622:
                v64 = (v29 - 1) & v29;
                v29 = v64;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
        v24 = v25 + 1;
    }
    return sub_143011790(v5, v1);
}
