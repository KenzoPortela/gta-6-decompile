#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144419c00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/140874510.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141b3d080.h"
#include "unsorted/1420e8640.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142f7fdb0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144da2350.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14537e320.h"

int32_t class_14660a2b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144419c00_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v11, v12, v15, v16, v21, v24, v25, v26, v29, v30, v34;
    struct s_144419c00_35 *v3;
    uint64_t v7, v9, v17, v23, v27, v28;
    struct s_144419c00_36 *v10;
    void *v13, *v18, *v22, *v31;
    struct s_144419c00_39 *v14;
    struct s_144419c00_37 *v19;
    struct s_144419c00_38 *v20;
    struct s_144fa4cb0_1 *v32;
    struct s_144419c00_33 *v33;
    struct s_144419c00_34 *v35;
    struct s_142f80350_1 *v36;
    uint32_t local_44;

    v1 = (struct s_144419c00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    if (this->f0x28_8 != 1) {
        v3 = (struct s_144419c00_35 *)sub_1450a16e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v4 = this->f0x20_32;
        v5 = this->f0x24_32;
        if ((v4 | v5) != 0) {
            v6 = v3->f0x160_32;
            if (v6 == 0) {
                v2 = 0;
                return (uint64_t)v2;
            }
            v7 = 0;
            for (;;) {
                v8 = (uint32_t)sub_144da2350(((void *)(v7)));
                v9 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
                v10 = ((struct s_14278cff0_50 *)(*(ptr_u *)v9));
                if (v10 != NULL && (v4 == 0 || v10->f0x54_32 == v4) && (v5 == 0 || v10->f0x3c_32 == v5)) break;
                v7 = v7 + 1;
                if (v6 == v7) {
                    v2 = 0;
                    return (uint64_t)v2;
                }
            }
            v11 = this->f0x1c_32;
            if (v11 == 0) {
                v12 = this->f0x18_32;
                v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                if (v12 == 0) {
                    return (uint64_t)v2;
                }
                v13 = *(ptr_u *)(v9 + 24);
                if (v13 != NULL) {
                    v14 = ((struct s_1400dd220_36 *)(*(ptr_u *)v13));
                    if (v14 != NULL) {
                        if ((uint8_t)sub_142f80540(v14->f0x1c_16, v12) != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v15 = v10->f0x3c_32;
                v16 = v10->f0x50_32;
                v17 = sub_14537e320(v3->f0x154_32, ((void *)(v3->f0x158_64)));
                return sub_143e49080((uint8_t)v17, v16, v15, v12);
            }
            v18 = *(ptr_u *)(v9 + 24);
            if (v18 != NULL) {
                v19 = ((struct s_1400dd220_36 *)(*(ptr_u *)v18));
                if (v19 != NULL) {
                    v20 = (struct s_144419c00_38 *)sub_140874510(v19->f0x1c_16, this->f0x18_32);
                    if (v20 != NULL) {
                        v21 = v20->f0x4_32;
                        if (v21 != 0) {
                            v22 = (void *)v20->f0x8_64;
                            v23 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v22)) + v23) == v11) {
                                    v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                                    return (uint64_t)v2;
                                }
                                v23 = v23 + 4;
                            } while ((uint64_t)v21 << 2 != v23);
                        }
                    }
                }
            }
            v24 = this->f0x18_32;
            v25 = v10->f0x3c_32;
            v26 = v10->f0x50_32;
            v27 = sub_14537e320(v3->f0x154_32, ((void *)(v3->f0x158_64)));
            v28 = sub_143e49210((uint8_t)v27, v26, v25, v24, v11);
            return v28;
        }
        v29 = this->f0x18_32;
        v30 = this->f0x1c_32;
        v31 = ((char *)((void *)v3)) + 200;
        if (v30 != 0) {
            return sub_1427a8b60(((struct s_140864e20_0 *)(v31)), v29, 7, v30);
        }
        if (v29 != 0) {
            return sub_1427a8890(((struct s_140864e20_0 *)(v31)), v29);
        }
    } else {
        v32 = (struct s_144fa4cb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v32 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v33 = (struct s_144419c00_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v32, 0);
        if (v33 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v34 = v33->f0x78_32;
        if (v34 != 0) {
            v35 = ((struct s_141b3d080_38 *)(*(ptr_u *)&g_14ab7f650));
            v36 = (struct s_142f80350_1 *)sub_1400ff260(((struct s_1400ff260_0 *)(v35->f0x1d8_64)), v35->f0x1e0_16, v34);
            if (v36 != NULL) {
                sub_142f80350(&local_44, v36, v1);
                v2 = ((uint64_t)&local_44 & 0xffffffffffffff00) | (uint8_t)(local_44 != 0);
                return (uint64_t)v2;
            }
        }
    }
    v2 = 0;
    return (uint64_t)v2;
}
