#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e4a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140007980.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140077e40.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403d5cf0.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141a5dbf0.h"
#include "unsorted/141cc8010.h"
#include "unsorted/141e3ca80.h"
#include "unsorted/142011280.h"
#include "unsorted/1420112e0.h"
#include "unsorted/1420551b0.h"
#include "unsorted/1437600f0.h"
#include "unsorted/1437706a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e89be0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/145247960.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d50280.h"
#include "unsorted/1402af120.h"

uint64_t class_1463df640::vf4()
{
    struct class_1463df690 *v1;
    uint64_t v2, v5, v6, v7, v9, v12, v13;
    uint32_t v3;
    struct s_1432e4a80_33 *v4;
    bool v8;
    void *v10, *v11;
    struct class_1463df690 *v14;
    uint64_t local_368;
    uint32_t local_35c;
    uint8_t local_358[824];

    v1 = (struct class_1463df690 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1463df690 *)(v1))->ctor(this);
    }
    local_368 = (uint64_t)v1;
    sub_1437600f0(((struct s_1437600f0_0 *)(local_358)));
    this->sub_1420112e0(((struct s_1420112e0_1 *)(local_358)));
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, this->f0x8_64,   &v2);
    local_35c = 0x3fffff;
    sub_1400bf810(v2, &local_35c, 0);
    v3 = local_35c;
    if ((~v3 & 0x3fffff) == 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                ((struct class_146501de0 *)((struct class_146501de0 *)v11))->ctor_2();
                *(ptr_u *)v11 = (void *)&g_1463e5de0;
                *(uint32_u *)(((char *)(v11)) + 212) = 0;
                *(uint64_u *)(((char *)(v11)) + 224) = 127;
                *(uint64_u *)(((char *)(v11)) + 216) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v11)) + 232) = 0;
                *(uint32_u *)(((char *)(v11)) + 244) = 1000;
                *(uint64_u *)(((char *)(v11)) + 192) = 0x4348000043480000;
                *(uint64_u *)(((char *)(v11)) + 200) = 0x4348000043480000;
                *(uint32_u *)(((char *)(v11)) + 208) = 0x43480000;
                *(uint64_u *)(((char *)(v11)) + 248) = 0;
                *(uint64_u *)(((char *)(v11)) + 280) = 0;
                *(uint32_u *)(((char *)(v11)) + 288) = 0;
                *(uint64_u *)(((char *)(v11)) + 296) = 0;
                *(uint32_u *)(((char *)(v11)) + 304) = 0;
                *(uint128_u *)(((char *)(v11)) + 312) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                if (*(uint64_u *)v12 == 0) {
                    *(uint32_u *)(((char *)(v11)) + 328) = 0;
                }
                *(uint64_u *)(((char *)(v11)) + 336) = 0;
                *(uint32_u *)(((char *)(v11)) + 344) = 0;
                *(uint64_u *)(((char *)(v11)) + 352) = 0;
                *(uint32_u *)(((char *)(v11)) + 360) = 0;
                *(uint64_u *)(((char *)(v11)) + 368) = 0;
                *(uint32_u *)(((char *)(v11)) + 376) = 0;
                *(uint64_u *)(((char *)(v11)) + 384) = 0;
                *(uint32_u *)(((char *)(v11)) + 392) = 0;
                *(uint32_u *)(((char *)(v11)) + 400) = 0;
                *(uint32_u *)(((char *)(v11)) + 488) = 0;
                *(uint64_u *)(((char *)(v11)) + 568) = 0x3fffff003fffff;
                *(uint32_u *)(((char *)(v11)) + 576) = 0x3fffff;
                *(uint64_u *)(((char *)(v11)) + 608) = 0;
                *(uint32_u *)(((char *)(v11)) + 616) = 0;
                *(uint32_u *)(((char *)(v11)) + 876) = 0;
                *(uint32_u *)(((char *)(v11)) + 928) = 0;
                *(uint32_u *)(((char *)(v11)) + 944) = 0;
                *(uint64_u *)(((char *)(v11)) + 952) = 0;
                *(v256_u *)(((char *)(v11)) + 660) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 640) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 760) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 696) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 728) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 776) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v11)) + 960) = 0x80000000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v12 == 0) {
                    *(uint128_u *)(((char *)(v11)) + 1040) = 0;
                    *(uint128_u *)(((char *)(v11)) + 1028) = 0;
                }
                *(uint64_u *)(((char *)(v11)) + 96) = v2;
                sub_1437711b0(((struct class_146501de0 *)(v11)), ((struct s_1437711b0_1 *)(local_358)));
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, this->f0x8_64,   &v13);
                ((struct class_146208150 *)(v11))->sub_141cc8010(v13, 0xfffffff);
                if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v11))) != 0) {
                    sub_1432e4fc0(&local_368);
                    v1 = (struct class_1463df690 *)local_368;
                    sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
                    return (uint64_t)v1;
                }
                VCALL(v11, 11)(v11);
                VCALL(v11, 0)(v11, 1);
                v14 = (struct class_1463df690 *)local_368;
                if (v14 != NULL) {
                    v14->vt->vf0_deleting_dtor(v14, 1);
                }
                v1 = NULL;
                sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
                return (uint64_t)v1;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
    sub_143773790(((struct s_143773790_0 *)(sub_144e929d0(v3))), ((struct s_143773790_1 *)(local_358)));
    sub_1432e4fc0(&local_368);
    sub_1420551b0(((struct s_1420551b0_0 *)(local_358)));
    return (uint64_t)v1;
}

void class_1463df640::vf6()
{
    uint64_t v1, v5, v10, v11, v14, v21, v22;
    struct s_1432e4e20_32 *v2;
    void *v3, *v4, *v8, *v9, *v19, *v20, *v23;
    uint32_t v6, v12, v13, v18, v24, v25;
    struct s_1432e4e20_33 *v7, *v15;
    struct s_1432e4e20_35 *v16;
    struct s_1432e4e20_36 *v17;
    uint64_t local_20;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, this->f0x8_64,   &v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = (void *)v2->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct s_1432e4e20_33 *)(((char *)(v4)) + v6));
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == v1) break;
            v5 = v5 + 4;
        }
    } else {
        v8 = (void *)v2->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = v2->f0x14_32 - 1;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2));
            v7 = ((struct s_1432e4e20_33 *)(((char *)(v9)) + v13));
            v14 = *(uint64_u *)((v13 != 0 ? (uint64_t)v7 : (uint64_t)v13) + 32);
            if (v14 == v1) break;
            if (v14 > v1) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
        }
    }
    v15 = v7->f0x19_8 == 0 ? NULL : v7;
    sub_1432e4fa0(((void *)(*(uint64_u *)(v15->f0x10_64 + 8))), &local_20);
    v16 = (struct s_1432e4e20_35 *)sub_1400bf810(local_20, 0, 0);
    if (v16 != NULL) {
        sub_144e89be0(v16->f0x5c_32);
    }
    v17 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f30));
    if (v17 == NULL) {
        VCALL(v15, 0)(v15, 1); return;
    }
    v18 = v17->f0x14_32;
    if (v18 == 0) {
        VCALL(v15, 0)(v15, 1); return;
    }
    v19 = (void *)v17->f0x18_64;
    v20 = *(ptr_u *)&g_14ab83ec0;
    v21 = (uint64_t)v18 << 2;
    v22 = 0;
    for (;;) {
        v23 = ((char *)(v19)) + v22;
        v24 = *(uint32_u *)v23;
        if ((v24 == 0 ? (uint64_t)v24 : (uint64_t)v20 + v24) == (uint64_t)v15) break;
        v22 = v22 + 4;
        if (v21 == v22) {
            VCALL(v15, 0)(v15, 1); return;
        }
    }
    if (v21 - 4 == v22) {
        v25 = v18;
    } else {
        memmove(v23, ((char *)(v23)) + 4, v21 - v22 - 4);
        v25 = v17->f0x14_32;
    }
    v17->f0x14_32 = v25 - 1;
    v17->f0x22_8 = 1;
    v17->f0x21_8 = v17->f0x20_8;
    VCALL(v15, 0)(v15, 1); return;
}

struct class_14659e650 *class_1463df640__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1690));
}

void *sub_1432e4fa0(void *a1, void *a2)
{
    void *v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a1,   &v1);
    *(ptr_u *)a2 = v1;
    return v1;
}

int8_t sub_1432e4fc0(void *a1)
{
    struct s_1432e4fc0_32 *v1;
    uint64_t v2, v6, v9, v11;
    uint32_t v3, v4, v5, v7;
    void *v8, *v10;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14a922f30));
    if (v1 == NULL) {
        v1 = (struct s_1432e4fc0_32 *)sub_145d50280();
    }
    v2 = *(uint64_u *)a1;
    v3 = v1->f0x14_32;
    v4 = v2 != 0 ? (uint32_t)v2 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v1->f0x10_32) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v1->f0x14_32;
        v8 = (void *)v1->f0x18_64;
        if (v7 != 0) {
            v9 = 0;
            do {
                v10 = (void *)(v6 + v9);
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v8)) + v9);
                }
                v9 = v9 + 4;
            } while ((uint64_t)v7 << 2 != v9);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v1->f0x18_64 = v6;
        v1->f0x10_32 = v5;
        v11 = v1->f0x14_32;
    } else {
        v11 = v3;
        v6 = v1->f0x18_64;
    }
    v1->f0x14_32 = v11 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v11 << 2)) = v4;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 1;
}

struct class_1463e5de0 *class_1463e5de0::vf0(uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v10, *v11, *v14, *v17, *v18, *v20, *v22, *v25, *v26, *v28, *v31, *v34, *v35;
    uint32_t v2, v8, v15, v23, v32, v45, v46, v47;
    uint64_t v3, v6, v9, v12, v13, v16, v19, v21, v24, v27, v29, v30, v33, v36, v37, v38, v39, v40, v41,
        v42, v43, v48, v49, v50;
    struct s_1432e50a0_32 *v44;
    bool v51;

    this->vt = ((struct class_1463e5de0_vtbl *)((void *)&g_1463e5de0));
    v1 = (void *)this->f0x320_64;
    v2 = this->f0x31c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)this->f0x320_64;
    }
    this->f0x31c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    v7 = (void *)this->f0x310_64;
    v8 = this->f0x30c_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v9);
        v7 = (void *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2fc_32 = 0;
    v13 = this->f0x300_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    v14 = (void *)this->f0x2f0_64;
    v15 = this->f0x2ec_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            *(uint32_u *)(((char *)(v17)) + 28) = 0;
            v18 = ((char *)(v17)) + 32;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v17)) + 24) = 0;
            *(uint64_u *)v18 = 0;
            *(uint32_u *)(((char *)(v17)) + 12) = 0;
            v20 = ((char *)(v17)) + 16;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v17)) + 8) = 0;
            *(uint64_u *)v20 = 0;
            v16 = v16 + 40;
        } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 5) != v16);
        v14 = (void *)this->f0x2f0_64;
    }
    this->f0x2ec_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    v22 = (void *)this->f0x2e0_64;
    v23 = this->f0x2dc_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            *(uint32_u *)(((char *)(v25)) + 28) = 0;
            v26 = ((char *)(v25)) + 32;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v25)) + 24) = 0;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(((char *)(v25)) + 12) = 0;
            v28 = ((char *)(v25)) + 16;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v25)) + 8) = 0;
            *(uint64_u *)v28 = 0;
            v24 = v24 + 40;
        } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 5) != v24);
        v22 = (void *)this->f0x2e0_64;
    }
    this->f0x2dc_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2cc_32 = 0;
    v30 = this->f0x2d0_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    v31 = (void *)this->f0x2c0_64;
    v32 = this->f0x2bc_32;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = ((char *)(v31)) + v33;
            *(uint32_u *)(((char *)(v34)) + 12) = 0;
            v35 = ((char *)(v34)) + 16;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(((char *)(v34)) + 8) = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 24;
        } while (((uint64_t)v32 << 3) + ((uint64_t)v32 << 4) != v33);
        v31 = (void *)this->f0x2c0_64;
    }
    this->f0x2bc_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    if (this->f0x2b2_16 != 0) {
        v37 = this->f0x2a8_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (this->f0x26a_16 != 0) {
        v38 = this->f0x260_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (this->f0x18a_16 != 0) {
        v39 = this->f0x180_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (this->f0x17a_16 != 0) {
        v40 = this->f0x170_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (this->f0x16a_16 != 0) {
        v41 = this->f0x160_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (this->f0x15a_16 != 0) {
        v42 = this->f0x150_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (this->f0x132_16 != 0) {
        v43 = this->f0x128_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
    v45 = ((uint64_t)this - v44->f0x0_64) / v44->f0x8_32;
    v46 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
    v47 = v46 < 0xfffe0000 ? v46 + 0x20000 : (v45 & 0x1ffff) | 0x20000;
    v48 = v44->f0x20_64;
    v44->f0x10_32 = v44->f0x10_32 - 1;
    v49 = v47 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v44->f0x28_64 + (v49 << 2)) = ((uint32_t)v48 & 0x1ffff) | (v47 & 0xfffe0000);
        v50 = v44->f0x20_64;
        v51 = v48 == v50;
        v44->f0x20_64 = v51 ? ((v48 & 0xffffffff00000000) | v49) + 0x100000000 : v50;
        if (v48 != v50) {
            v48 = v51 ? v48 : v50;
        } else {
            break;
        }
    }
    if (v44->f0x18_64 != 0) {
        sub_140189080(v44, this);
    }
    return this;
}
