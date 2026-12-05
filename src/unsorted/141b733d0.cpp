#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b733d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8100.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140b0b380.h"
#include "unsorted/140b7bb80.h"
#include "unsorted/141150440.h"
#include "unsorted/1447c1590.h"
#include "unsorted/1447c1800.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145022f60.h"
#include "unsorted/145022fb0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/14540eb20.h"
#include "unsorted/145647140.h"

void sub_141b733d0(struct s_141b733d0_0 *a1)
{
    struct s_141b733d0_32 *v1, *v3;
    uint64_t v2, v4, v5, v6, v7, v10, v12, v21, v23, v31;
    uint8_t v8, v9, v13, v15, v17, v25;
    struct s_141b733d0_45 *v11;
    struct s_1447c1590_0 *v14;
    struct s_1447c1800_0 *v16;
    struct s_14536cad0_1 *v18;
    struct s_141b733d0_34 *v19;
    struct s_141b733d0_35 *v20;
    struct s_141b733d0_40 *v22;
    uint32_t v24;
    void *v26, *v28;
    struct s_141b733d0_38 *v27, *v29;
    struct s_141b733d0_44 *v30;
    struct class_1463ce850 *v32;
    uint8_t local_4231;
    uint64_t local_4230;
    uint64_t local_4228;
    uint64_t local_4220;
    uint8_t local_4218[45];
    uint8_t local_41e8[12];
    uint8_t local_41d8[32];
    uint8_t local_41b8[1536];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = (struct s_141b733d0_32 *)a1->f0x1e0_64;
    a1->f0x218_32 = 0;
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v1)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    v2 = sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 16))));
    ((struct class_1465e2200 *)((struct class_1465e2200 *)local_41d8))->ctor((uint16_t)v2);
    v3 = (struct s_141b733d0_32 *)a1->f0x1e0_64;
    local_4228 = (uint64_t)a1;
    sub_140b7bb80(((struct s_1404b09f0_33 *)(v3)), ((uint64_t)(local_41d8)), 0);
    if ((int16_t)v2 >= 1) {
        v4 = 0;
        v5 = (uint64_t)local_41b8;
        do {
            sub_14540f110(((struct class_146696f80 *)(&local_3bb8)), ((struct s_14001cf40_32 *)(local_41e8)), (uint16_t)v4);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_41e8)), *(uint32_u *)&local_41e8[8], ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_1451e9320(*(uint64_u *)&local_4218[8], &local_4220);
            v6 = local_4220;
            v7 = v5 - 16;
            v8 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
            v9 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
            if (v8 == 7 || v9 == 7) {
                v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
                if (*(uint16_u *)(v10 + 8) == (uint16_t)(v6 >> 16)) {
                    v11 = ((struct s_141150770_36 *)(*(ptr_u *)v10));
                    if (v11 != NULL) {
                        v12 = v11->f0x20_64;
                        local_4230 = v12;
                        if (v12 != 0 && (*(uint8_t *)(local_4230 + 622) & 2) != 0) {
                            v13 = (uint8_t)sub_145022fb0(((struct class_14667ad00 *)(local_4230)), v6);
                            local_4231 = v13;
                            if (v13 != 255) {
                                if (v8 == 7) {
                                    v14 = (struct s_1447c1590_0 *)local_4230;
                                    v15 = local_4231;
                                    *(uint128_t *)local_4218 = *(uint128_t *)v7;
                                    sub_1447c1590(v14, v15, local_4218);
                                }
                                if (v9 == 7) {
                                    v16 = (struct s_1447c1800_0 *)local_4230;
                                    v17 = local_4231;
                                    *(uint128_t *)local_4218 = *(uint128_t *)v5;
                                    sub_1447c1800(v16, v17, local_4218);
                                }
                            }
                        }
                    }
                }
            }
            v18 = (struct s_14536cad0_1 *)sub_1451e9570(((struct class_146208640 *)(sub_14036f1a0(((void *)(v1->f0x30_64))))), v6);
            if (v18 == NULL) goto continue_b11;
            sub_1406a2ab0(((struct s_1406a2840_0 *)(local_4218)), v6);
            if (*(uint64_u *)local_4218 == 0) {
                sub_1406a2840(((struct s_1406a2840_0 *)(local_4218)));
            } else {
                sub_14536cad0(((struct s_14536cad0_0 *)(local_4218)), v18);
                v19 = ((struct s_141b733d0_34 *)(*(ptr_u *)local_4218));
                v20 = (struct s_141b733d0_35 *)v19->f0x20_64;
                if (v20 != NULL && (v20->f0x26e_8 & 2) != 0) {
                    v21 = sub_1401c0010(v19, *(uint16_u *)(*(uint64_u *)(v19->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_4218[8] * 432 + 386));
                    v22 = ((struct s_140003340_34 *)(*(ptr_u *)local_4218));
                    if (v22 == NULL) {
                        v23 = 0;
                    } else {
                        v24 = v22->f0x10_32;
                        v23 = v24 + (v24 == 0);
                    }
                    v25 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v20)), ((uint64_t)(uint16_t)v21 << 32) | v23 | 0xffff000000000000);
                    if (v25 != 255) {
                        v26 = *(ptr_u *)(((char *)((void *)v20)) + ((uint64_t)v25 << 3) + 1048);
                        if (v26 != NULL) {
                            v27 = ((struct s_1405d5480_32 *)(((char *)(v26)) + 16));
                            v27->f0x1ad_8 = v27->f0x1ad_8 & 0xfe;
                            sub_1406a2840(((struct s_1406a2840_0 *)(local_4218)));
                            goto continue_b11;
                        }
                    }
                }
                v28 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_4218 + 48) + 24);
                if (v28 == NULL) {
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_4218)));
                } else {
                    v29 = ((struct s_1405d5480_32 *)(((char *)(v28)) + (uint64_t)*(uint8_t *)&local_4218[8] * 432));
                    v29->f0x1ad_8 = v29->f0x1ad_8 & 0xfe;
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_4218)));
                }
            }
        continue_b11:
            v4 = v4 + 1;
            v5 = v5 + 48;
        } while ((uint16_t)v2 != v4);
    }
    v30 = ((struct s_140086830_34 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(local_4228 + 480) + 40)))) + 144)));
    if (v30 != NULL) {
        if (v30->f0x900_32 != 3) {
            v31 = v1->f0x30_64;
            v32 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            *(ptr_u *)local_4218 = (void *)&g_1465c1168;
            *(uint64_u *)&local_4218[8] = v31;
            *(uint32_u *)&local_4218[16] = 3;
            *(uint64_u *)&local_4218[20] = 0x3f40000000000000;
            *(uint64_u *)&local_4218[32] = 0;
            *(uint32_u *)&local_4218[40] = 0x10000;
            *(uint8_t *)&local_4218[44] = 1;
            v32->vt->vf3(v32, local_4218, &g_1465c1168);
        }
    }
    local_3bb8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3ba8);
    return;
}

struct class_1465e2200 *class_1465e2200::ctor(int16_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1465e2200_vtbl *)((void *)&g_1465e2200));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x7fc000007fc00000;
    this->f0x30_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7fc000007fc00000;
    this->f0x60_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x7fc000007fc00000;
    this->f0x90_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x7fc000007fc00000;
    this->f0xc0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x7fc000007fc00000;
    this->f0xf0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x7fc000007fc00000;
    this->f0x120_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x7fc000007fc00000;
    this->f0x150_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x7fc000007fc00000;
    this->f0x180_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x7fc000007fc00000;
    this->f0x1b0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0x7fc000007fc00000;
    this->f0x1e0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0x7fc000007fc00000;
    this->f0x210_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x7fc000007fc00000;
    this->f0x240_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0x7fc000007fc00000;
    this->f0x270_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x7fc000007fc00000;
    this->f0x2a0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0x7fc000007fc00000;
    this->f0x2d0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x7fc000007fc00000;
    this->f0x300_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x7fc000007fc00000;
    this->f0x330_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x7fc000007fc00000;
    this->f0x360_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0x7fc000007fc00000;
    this->f0x390_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x7fc000007fc00000;
    this->f0x3c0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 976) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 984) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 992) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0x7fc000007fc00000;
    this->f0x3f0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x7fc000007fc00000;
    this->f0x420_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1072) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1080) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x7fc000007fc00000;
    this->f0x450_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x7fc000007fc00000;
    this->f0x480_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1168) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1176) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0x7fc000007fc00000;
    this->f0x4b0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1216) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1224) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1232) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1240) = 0x7fc000007fc00000;
    this->f0x4e0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1264) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1280) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0x7fc000007fc00000;
    this->f0x510_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1320) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1328) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1336) = 0x7fc000007fc00000;
    this->f0x540_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1360) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1368) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x7fc000007fc00000;
    this->f0x570_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x7fc000007fc00000;
    this->f0x5a0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1472) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1480) = 0x7fc000007fc00000;
    this->f0x5d0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1504) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 1528) = 0x7fc000007fc00000;
    this->f0x600_64 = 0;
    this->f0x610_32 = a2;
    if (a2 >= 1) {
        v1 = 0;
        do {
            v2 = ((char *)((void *)this)) + v1;
            *(uint64_u *)(((char *)(v2)) + 16) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)(v2)) + 24) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)(v2)) + 32) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)(v2)) + 40) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)(v2)) + 48) = 0;
            v1 = v1 + 48;
        } while ((uint64_t)((uint32_t)(uint16_t)a2 << 4) * 3 != v1);
    }
    return this;
}
