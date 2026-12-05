#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a372b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140747520.h"
#include "unsorted/140747fe0.h"
#include "unsorted/1412d82c0.h"
#include "unsorted/1413ef620.h"
#include "unsorted/144a40a70.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/145228fb0.h"
#include "unsorted/1453ed290.h"
#include "unsorted/1455db8cc.h"

struct class_1466cb1e0 *class_1466cb1e0::vf4()
{
    struct s_144a372b0_33 *v1;
    uint64_t v2, v3, v4, v6, v16, v40, v47, v49, v50, v51, v52, v54;
    bool v5;
    void *v7, *v10, *v19, *v20, *v21, *v24, *v25, *v30, *v31, *v36, *v38, *v41, *v45, *v46, *v48, *v56,
        *v62, *v65;
    struct class_1466cb1e0 *v8;
    struct s_144a372b0_34 *v9;
    struct s_144a372b0_35 *v11;
    struct s_144a372b0_36 *v12;
    struct s_144a372b0_37 *v13;
    uint32_t v14, v15, v23, v60, v61;
    struct s_140747520_1 *v17;
    uint8_t v18, v26, v27, v28, v29, v32, v33, v34, v35, v37, v39, v42, v43, v44, v53, v66, v67;
    v256_t v22;
    struct s_144a372b0_38 *v55;
    struct s_144a372b0_39 *v57;
    struct s_144a372b0_44 *v58;
    struct s_144a372b0_45 *v59;
    struct s_1403813a0_0 *v63;
    struct s_1403823f0_1 *v64;
    struct class_1466cc9a0 *v68;
    struct s_144a372b0_40 *v69;
    struct class_1466cc9a8 *v70;
    struct s_144a372b0_43 *v71;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466cb1e0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466cb1e0 *)(v8))->ctor_3();
            v9 = (struct s_144a372b0_34 *)this->f0x4c0_64;
            v10 = ((char *)((void *)v8)) + 1216;
            v11 = ((struct s_144a372b0_35 *)(*(ptr_u *)v10));
            if ((void *)v11 != v9) {
                if (v9 != NULL) {
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v12 = (struct s_144a372b0_36 *)v9->f0x18_64;
                    if (v12 != NULL) {
                        v12->f0x10_32 = v12->f0x10_32 + 1;
                    }
                    v11 = ((struct s_144a372b0_35 *)(*(ptr_u *)v10));
                }
                if (v11 != NULL) {
                    v13 = (struct s_144a372b0_37 *)v11->f0x18_64;
                    v14 = v11->f0x10_32;
                    v11->f0x10_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v11, 0)(v11, 1);
                    }
                    if (v13 != NULL) {
                        v15 = v13->f0x10_32;
                        v13->f0x10_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v13, 0)(v13, 1);
                        }
                    }
                }
                *(ptr_u *)v10 = v9;
            }
            sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)v8)) + 1224)), ((struct class_14667eb80 *)(v9)));
            *(uint64_u *)(((char *)((void *)v8)) + 1280) = this->f0x500_64;
            v16 = this->f0x520_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1320) = this->f0x528_32;
            *(uint64_u *)(((char *)((void *)v8)) + 1312) = v16;
            *(uint64_u *)(((char *)((void *)v8)) + 1332) = this->f0x534_64;
            *(uint64_u *)(((char *)((void *)v8)) + 1352) = this->f0x548_64;
            *(uint32_u *)(((char *)((void *)v8)) + 1348) = this->f0x544_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1340) = this->f0x53c_32;
            v17 = (struct s_140747520_1 *)this->f0x588_64;
            if (v17 != NULL) {
                sub_140747520(((struct s_140747520_0 *)(v10)), v17);
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2748) = this->f0xabc_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2756) = this->f0xac4_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2764) = this->f0xacc_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2760) = this->f0xac8_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2744) = this->f0xab8_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2708) = this->f0xa94_64;
            *(uint32_u *)(((char *)((void *)v8)) + 2716) = this->f0xa9c_32;
            *(uint64_u *)(((char *)((void *)v8)) + 2720) = this->f0xaa0_64;
            *(uint32_u *)(((char *)((void *)v8)) + 2700) = this->f0xa8c_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1852) = this->f0x73c_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1884) = this->f0x75c_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1916) = this->f0x77c_32;
            v18 = this->f0x798_8;
            v19 = ((char *)((void *)v8)) + 1944;
            if (v18 != *(uint8_t *)v19) {
                *(uint8_t *)v19 = v18;
            }
            v20 = ((char *)((void *)this)) + 2144;
            v21 = ((char *)((void *)v8)) + 2144;
            if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v20)), ((struct s_1453ed290_1 *)(v21))) == 0) {
                v22 = *(v256_u *)v20;
                *(v256_u *)(((char *)((void *)v8)) + 2160) = *(v256_u *)(((char *)((void *)this)) + 2160);
                *(v256_u *)v21 = v22;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v8)) + 2192)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 2192)));
                v23 = this->f0x8ab_32;
                *(uint32_u *)(((char *)((void *)v8)) + 2216) = this->f0x8a8_32;
                *(uint32_u *)(((char *)((void *)v8)) + 2219) = v23;
            }
            *(uint8_t *)(((char *)((void *)v8)) + 2856) = this->f0xb28_8;
            v24 = ((char *)((void *)v8)) + 2857;
            v25 = ((char *)((void *)v8)) + 2858;
            v26 = *(uint8_t *)v25 & 0xfb;
            v27 = (*(uint8_t *)v24 & 0xfe) | (this->f0xb29_8 & 1);
            *(uint8_t *)v24 = v27;
            v28 = (v27 & 0xfd) | (this->f0xb29_8 & 2);
            *(uint8_t *)v24 = v28;
            *(uint8_t *)v24 = (v28 & 0x7f) | (this->f0xb29_8 & 0x80);
            v29 = v26 | (this->f0xb2a_8 & 4);
            *(uint8_t *)v25 = v29;
            *(uint8_t *)v25 = (v29 & 0xbf) | (this->f0xb2a_8 & 0x40);
            v30 = ((char *)((void *)v8)) + 2860;
            *(uint8_t *)v30 = (*(uint8_t *)v30 & 0x7f) | (this->f0xb2c_8 & 0x80);
            *(uint32_u *)(((char *)((void *)v8)) + 2680) = this->f0xa78_32;
            v31 = ((char *)((void *)v8)) + 2861;
            v32 = (*(uint8_t *)v31 & 0xfe) | (this->f0xb2d_8 & 1);
            *(uint8_t *)v31 = v32;
            v33 = (v32 & 0xfd) | (this->f0xb2d_8 & 2);
            *(uint8_t *)v31 = v33;
            v34 = (v33 & 0xfb) | (this->f0xb2d_8 & 4);
            *(uint8_t *)v31 = v34;
            v35 = (v34 & 0xf7) | (this->f0xb2d_8 & 8);
            *(uint8_t *)v31 = v35;
            *(uint8_t *)v31 = (v35 & 0xef) | (this->f0xb2d_8 & 0x10);
            v36 = ((char *)((void *)v8)) + 2862;
            v37 = (*(uint8_t *)v36 & 0xbf) | (this->f0xb2e_8 & 0x40);
            *(uint8_t *)v36 = v37;
            *(uint8_t *)v36 = (v37 & 0x7f) | (this->f0xb2e_8 & 0x80);
            v38 = ((char *)((void *)v8)) + 2863;
            v39 = (*(uint8_t *)v38 & 0xef) | (this->f0xb2f_8 & 0x10);
            *(uint8_t *)v38 = v39;
            *(uint8_t *)v38 = (v39 & 0xdf) | (this->f0xb2f_8 & 0x20);
            sub_1413efe80(v8, this->f0xa70_64, this->f0xb14_32);
            v40 = this->f0xb04_64;
            *(uint64_u *)(((char *)((void *)v8)) + 2820) = v40;
            v41 = ((char *)((void *)v8)) + 2864;
            v42 = (*(uint8_t *)v41 & 0xfb) | (this->f0xb30_8 & 4);
            v43 = v42;
            *(uint8_t *)v41 = v42;
            *(uint32_u *)(((char *)((void *)v8)) + 2704) = this->f0xa90_32;
            v44 = this->f0x118_8;
            v45 = ((char *)((void *)v8)) + 280;
            if (v44 != *(uint8_t *)v45) {
                *(uint8_t *)v45 = v44;
            }
            if ((this->f0xc5_8 & 8) != 0) {
                v46 = ((char *)((void *)v8)) + 197;
                *(uint8_t *)v46 = *(uint8_t *)v46 | 8;
            }
            v47 = this->f0xa68_64;
            v48 = ((char *)((void *)v8)) + 2664;
            *(uint64_u *)v48 = v47;
            v49 = *(uint64_u *)&g_14abce178;
            v50 = v49 + 0x1fffff;
            if (((v50 >= v47) & (v49 <= v47)) == 1) {
                v51 = *(uint64_u *)&g_14abce1e8;
                v52 = (uint64_t)v48 - v51;
                v53 = (v52 > 0xffffff) | ((uint64_t)v48 < v51);
                v50 = (v50 & 0xffffffffffffff00) | v53;
                if (v53 == 0) {
                    v54 = *(uint64_u *)&g_14abce1f8;
                    *(uint8_t *)(v54 + (v52 >> 9)) = 1;
                    v43 = *(uint8_t *)v41;
                }
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2828) = this->f0xb0c_32;
            *(v256_u *)(((char *)((void *)v8)) + 2464) = *(v256_u *)(((char *)((void *)this)) + 2464);
            *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xbf) | (this->f0xb2f_8 & 0x40);
            *(uint8_t *)v41 = (v43 & 0xfe) | (this->f0xb30_8 & 1);
            v55 = (struct s_144a372b0_38 *)this->f0x960_64;
            v56 = ((char *)((void *)v8)) + 2400;
            v57 = ((struct s_144a372b0_39 *)(*(ptr_u *)v56));
            if ((void *)v57 != v55) {
                if (v55 != NULL) {
                    v55->f0x10_32 = v55->f0x10_32 + 1;
                    v58 = (struct s_144a372b0_44 *)v55->f0x18_64;
                    if (v58 != NULL) {
                        v58->f0x10_32 = v58->f0x10_32 + 1;
                    }
                    v57 = ((struct s_144a372b0_39 *)(*(ptr_u *)v56));
                }
                if (v57 != NULL) {
                    v59 = (struct s_144a372b0_45 *)v57->f0x18_64;
                    v60 = v57->f0x10_32;
                    v57->f0x10_32 = v60 - 1;
                    if (v60 == 1) {
                        VCALL(v57, 0)(v57, 1, v50);
                    }
                    if (v59 != NULL) {
                        v61 = v59->f0x10_32;
                        v59->f0x10_32 = v61 - 1;
                        if (v61 == 1) {
                            VCALL(v59, 0)(v59, 1);
                        }
                    }
                }
                *(ptr_u *)v56 = v55;
            }
            *(uint64_u *)(((char *)((void *)v8)) + 2684) = this->f0xa7c_64;
            v62 = (void *)this->f0xa10_64;
            if (v62 != NULL) {
                v63 = (struct s_1403813a0_0 *)sub_145228fb0(v8);
                v64 = (struct s_1403823f0_1 *)VCALL(v62, 22)(v62);
                sub_1403813a0(v63, v64);
            }
            v65 = ((char *)((void *)v8)) + 2859;
            v66 = *(uint8_t *)v65 & 0xfe;
            *(uint8_t *)v25 = (*(uint8_t *)v25 & 0x7f) | (this->f0xb2a_8 & 0x80);
            v67 = v66 | (this->f0xb2b_8 & 1);
            *(uint8_t *)v65 = v67;
            *(uint8_t *)v65 = (v67 & 0xef) | (this->f0xb2b_8 & 0x10);
            *(uint128_t *)(((char *)((void *)v8)) + 2528) = *(uint128_t *)(((char *)((void *)this)) + 2528);
            *(uint128_t *)(((char *)((void *)v8)) + 2544) = *(uint128_t *)(((char *)((void *)this)) + 2544);
            if (this->f0xb40_64 != 0) {
                v68 = (struct class_1466cc9a0 *)sub_144f97130(24);
                v68->vt = ((struct class_1466cc9a0_vtbl *)((void *)&g_1466cc9a0));
                v68->f0x8_64 = 0x3f800000bf800000;
                v68->f0x10_16 = 0;
                *(ptr_u *)(((char *)((void *)v8)) + 2880) = v68;
                v69 = (struct s_144a372b0_40 *)this->f0xb40_64;
                v68->f0x8_64 = v69->f0x8_64;
                v68->f0x10_16 = v69->f0x10_16;
            }
            if (this->f0xb38_64 != 0) {
                v70 = (struct class_1466cc9a8 *)sub_144f97130(88);
                v70->vt = ((struct class_1466cc9a8_vtbl *)((void *)&g_1466cc9a8));
                v70->f0x8_64 = 0x3f80000041200000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v70->f0x10_32 = 0;
                }
                v70->f0x14_64 = 0x3fa000003f000000;
                v70->f0x1c_64 = 0;
                v70->f0x38_64 = 0;
                *(uint128_u *)(((char *)((void *)v70)) + 40) = 0;
                v70->f0x40_64 = 0x20ffffffff;
                v70->f0x48_32 = 0;
                v70->f0x4c_8 = 0;
                v70->f0x50_16 = 0;
                v70->f0x52_8 = 0;
                *(ptr_u *)(((char *)((void *)v8)) + 2872) = v70;
                v71 = (struct s_144a372b0_43 *)this->f0xb38_64;
                v70->f0x14_64 = v71->f0x14_64;
                v70->f0x8_64 = v71->f0x8_64;
                v70->f0x52_8 = v71->f0x52_8;
                v70->f0x1c_64 = v71->f0x1c_64;
                v70->f0x50_8 = v71->f0x50_8;
                v70->f0x51_8 = v71->f0x51_8;
                v70->f0x10_32 = v71->f0x10_32;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2852) = this->f0xb24_32;
            *(uint32_u *)(((char *)((void *)v8)) + 2812) = this->f0xafc_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
