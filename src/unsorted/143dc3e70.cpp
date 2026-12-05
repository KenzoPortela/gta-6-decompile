#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc3e70.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14044fdf0.h"
#include "unsorted/14044fe00.h"
#include "unsorted/140743a70.h"
#include "unsorted/140fea440.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/141a4f610.h"
#include "unsorted/141d275c0.h"
#include "unsorted/14405d320.h"
#include "unsorted/14405d370.h"
#include "unsorted/145647140.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145db21f0.h"

int8_t class_14654bc50::vf27(uint64_t a2, void *a3)
{
    struct s_143dc3e70_32 *v1, *v36;
    struct s_143dc3e70_33 *v2;
    struct s_14405d370_0 *v3;
    uint32_t v4, v8, v10, v12, v13, v15, v20, v24, v34, v37;
    uint64_t v5, v6, v9, v16, v17, v18, v21, v22, v23, v25, v26, v27, v28, v30, v31, v33, v35, v38;
    struct s_14405d320_0 *v7;
    struct s_143dc3e70_34 *v11;
    struct s_141d275c0_0 *v14;
    void *v19;
    uint16_t v29;
    struct s_14405d320_0 *v32;
    uint8_t local_11f8[60];
    uint8_t local_11b0[8];
    uint8_t local_11a8[160];
    uint8_t local_1108[128];
    uint8_t local_1088[4168];

    __chkstk();
    v1 = (struct s_143dc3e70_32 *)this->f0x2778_64;
    v1->f0x0_8 = 0;
    memset(((char *)((void *)v1)) + 4, 0, 4164);
    if (a3 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 75, 0x20574c26);
    } else {
        v2 = (struct s_143dc3e70_33 *)sub_14044fe00(a3, ((void *)("Result")), 0);
        if (v2 != NULL) {
            v3 = (struct s_14405d370_0 *)sub_14044fdf0(v2, ((void *)("Count")));
            if (v3 == NULL) {
                v4 = this->f0x110_32;
                v5 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 93, 0x80a9c95a, 51, (uint32_t)v5, v4);
                v6 = 0;
            } else {
                v6 = sub_14405d370(v3);
            }
            v7 = (struct s_14405d320_0 *)sub_14044fdf0(v2, ((void *)("IsSecure")));
            if (v7 == NULL) {
                v8 = this->f0x110_32;
                v9 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 102, 0xa4265b2d, 51, (uint32_t)v9, v8);
                v10 = 0;
            } else {
                v10 = (uint32_t)sub_14405d320(v7);
            }
            if ((uint32_t)v6 != 0) {
                v11 = (struct s_143dc3e70_34 *)v2->f0x48_64;
                memset(local_1088, 0, 4160);
                if (v11 != NULL) {
                    *(uint32_u *)&local_11b0[4] = v10;
                    v12 = 0;
                    v13 = 1;
                    do {
                        v14 = (struct s_141d275c0_0 *)sub_14044fdf0(v11, ((void *)("Host")));
                        if (v14 == NULL) {
                            v15 = this->f0x110_32;
                            v16 = this->vt->vf7(this);
                            this->vt->vf8(this,   &v17);
                            *(uint32_u *)&local_11f8[56] = v15;
                            *(uint32_u *)&local_11f8[48] = v16;
                            *(uint32_u *)&local_11f8[40] = 51;
                            *(uint32_u *)&local_11f8[32] = 0xb5aee417;
                            v18 = 130;
                            sub_1402675a0(v17, 4, __noarg, v18, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                        } else {
                            *(v256_u *)&local_11a8[128] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_11a8 = v256(0, 0, 0, 0);
                            sub_141d275c0(v14, local_11a8, 160, 1, 0);
                            v19 = (void *)strrchr(local_11a8, 58);
                            if (v19 == NULL) {
                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 139, 0xf68b9798);
                                v20 = this->f0x110_32;
                                v21 = this->vt->vf7(this);
                                this->vt->vf8(this,   &v22);
                                *(uint32_u *)&local_11f8[56] = v20;
                                *(uint32_u *)&local_11f8[48] = v21;
                                *(uint32_u *)&local_11f8[40] = 51;
                                *(uint32_u *)&local_11f8[32] = 0xc0aaa989;
                                v23 = 141;
                                sub_1402675a0(v22, 4, __noarg, v23, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                            } else {
                                *(uint32_u *)local_11b0 = 0;
                                if ((uint32_t)sub_1412da520(v19, ((void *)(":%u")), local_11b0)   != 1 || *(uint32_u *)local_11b0 > 0xffff) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 146, 0x48f1f837);
                                    v24 = this->f0x110_32;
                                    v25 = this->vt->vf7(this);
                                    this->vt->vf8(this,   &v26);
                                    *(uint32_u *)&local_11f8[56] = v24;
                                    *(uint32_u *)&local_11f8[48] = v25;
                                    *(uint32_u *)&local_11f8[40] = 51;
                                    *(uint32_u *)&local_11f8[32] = 0xca5e75b;
                                    v27 = 148;
                                    sub_1402675a0(v26, 4, __noarg, v27, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                                } else {
                                    *(uint8_t *)v19 = 0;
                                    *(v256_u *)&local_1108[96] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_1108[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_1108 = v256(0, 0, 0, 0);
                                    sub_143dc43a0(local_1108, local_11a8);
                                    v28 = v12;
                                    v29 = *(uint16_u *)local_11b0;
                                    v30 = (uint64_t)local_11f8 + ((v28 << 7) + (v28 << 1));
                                    v31 = v30 + 368;
                                    *(v256_u *)v31 = v256(0, 0, 0, 0);
                                    *(v256_u *)(v30 + 400) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v30 + 432) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v30 + 464) = v256(0, 0, 0, 0);
                                    sub_141a4f610(((void *)(v31)), local_1108, 128);
                                    *(uint16_u *)(v30 + 496) = v29;
                                    v32 = (struct s_14405d320_0 *)sub_14044fdf0(v11, ((void *)("IsXblSg")));
                                    if (v32 == NULL) {
                                        v33 = 0;
                                    } else {
                                        v33 = sub_14405d320(v32);
                                    }
                                    v12 = v12 + ((uint8_t)v33 ^ 1);
                                }
                            }
                        }
                        if (v13 >= ((uint32_t)v6 < 32 ? (uint32_t)v6 : 32)) break;
                        v11 = (struct s_143dc3e70_34 *)v11->f0x30_64;
                        v13 = v13 + 1;
                    } while (v11 != NULL);
                    v10 = *(uint32_u *)&local_11b0[4];
                    if (v12 != 0) {
                        sub_145db21f0(((struct s_1400feec0_32 *)(this->f0x2778_64)), (uint8_t)v10, local_1088, v12);
                        return 1;
                    }
                }
                v34 = this->f0x110_32;
                v35 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 174, 0x11abac5b, 51, (uint32_t)v35, v34);
                v12 = 0;
                sub_145db21f0(((struct s_1400feec0_32 *)(this->f0x2778_64)), (uint8_t)v10, local_1088, v12);
                return 1;
            }
            v36 = (struct s_143dc3e70_32 *)this->f0x2778_64;
            v36->f0x0_8 = 0;
            memset(((char *)((void *)v36)) + 4, 0, 4164);
            return 1;
        }
        v37 = this->f0x110_32;
        v38 = this->vt->vf7(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 79, 0x56d6c332, 51, (uint32_t)v38, v37);
    }
    return 0;
}

void *sub_143dc43a0(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(((char *)(a2)) + v1);
        if (v2 == 0) break;
        *(uint8_t *)(((char *)(a1)) + v1) = v2;
        v3 = v1 + 1;
        if (v1 == 126) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint8_t *)(((char *)(a1)) + v1) = 0;
    return a1;
}
