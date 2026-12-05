#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440cf850.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14020c490.h"
#include "unsorted/140651480.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/140890530.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1410ff3c0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141672d50.h"
#include "unsorted/1418eba70.h"
#include "unsorted/141a88f90.h"
#include "unsorted/141d45d40.h"
#include "unsorted/141ff0af0.h"
#include "unsorted/142f828a0.h"
#include "unsorted/143041730.h"
#include "unsorted/1440cf670.h"
#include "unsorted/1440cff20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7c470.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/145290580.h"
#include "unsorted/14530f020.h"
#include "unsorted/1455db8cc.h"

void sub_1440cf850(struct s_1440cf850_0 *a1, uint64_t a2, struct s_1406e2d90_0 *a3)
{
    uint32_t v1, v4, v5, v24, v25, v26, v28, v30, v31, v32, v37, v38;
    uint64_t v2, v11, v12, v13, v15, v19, v20, v27, v29, v34, v36, v39;
    struct s_1440cf850_33 *v3;
    void *v6, *v7, *v8, *v16, *v17, *v18, *v22, *v35, *v40;
    struct s_1440cf850_34 *v9, *v21;
    struct s_1440cf850_35 *v10;
    bool v14;
    struct s_1440cf850_40 *v23;
    struct s_1440cf850_39 *v33;
    uint32_t local_34;
    uint8_t local_30[8];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14099c860(a3, 0); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14099c860(a3, 0); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_14099c860(a3, 0); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 48;
    if (*(uint8_t *)v8 == 3) {
        if ((uint8_t)sub_141313a40(((struct s_1400016d0_33 *)(v7))) != 0) {
            if (a3 != NULL) {
                sub_1406e2d90(a3, 0);
                sub_14509ce30(a3, 1, 0, 0);
                if (a1->f0x0_64 == 0) {
                    sub_1409a12c0(a3, 1, 0, 1);
                } else {
                    v9 = (struct s_1440cf850_34 *)a1->f0x10_64;
                    if (v9 != NULL) {
                        if (v9->f0x28_16 != 0) {
                            *(uint32_u *)local_30 = 0;
                            if ((uint8_t)sub_1440cfd70(local_30, v9) != 0) {
                                sub_145290d30(a3, *(uint32_u *)local_30);
                            }
                        }
                        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v11 = v10->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v11 == 0x1fffe) break;
                            v12 = (uint64_t)(uint32_t)v11 << 2;
                            v13 = v10->f0x20_64;
                            v14 = v11 == v13;
                            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                            if (v11 == v13) {
                                v10->f0x10_32 = v10->f0x10_32 + 1;
                                v15 = v10->f0x28_64 + v12;
                                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                                v16 = (void *)v10->f0x0_64;
                                if (v16 == NULL) break;
                                v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
                                if (v10->f0x18_64 != 0) {
                                    sub_14004c030(v10, v17);
                                }
                                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v17))->ctor(((void *)(a1->f0x0_64)));
                                local_34 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    local_34 = 0;
                                }
                                sub_141675010(((struct s_1408fe640_0 *)(v17)), ((struct s_1400016d0_33 *)(v7)), a1->f0x18_32, 0, 0, 0, 1, ((uint64_t)(&local_34)), 1, 0);
                                v18 = ((char *)(v17)) + 2472;
                                v19 = *(uint64_u *)v18;
                                if (((uint32_t)v19 & 0x88000000) != 0x88000000) {
                                    *(uint64_u *)v18 = v19 | 0x88000000;
                                }
                                sub_143042900(((struct class_1463ba0c0 *)(v17)));
                                v20 = sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v17)));
                                if (*(uint8_t *)v8 == 3) {
                                    sub_142f85420(v7, a3, 0, 0, 1, a1->f0x18_32, 0xbf800000);
                                }
                                sub_14530f020(local_30, a3);
                                v21 = (struct s_1440cf850_34 *)a1->f0x10_64;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_141ff0af0(a3, *(uint64_u *)local_30 | v21->f0x18_64);
                                if ((uint8_t)v20 == 0) {
                                    sub_1409a12c0(a3, 1, 0, 1);
                                    goto L_b41;
                                }
                                goto L_b41;
                            }
                            v11 = v14 ? v11 : v13;
                        }
                        __trap("bp");
                    }
                    sub_1409a12c0(a3, 1, 0, 1);
                }
            }
        L_b41:
            v22 = ((char *)(v7)) + 156;
            v23 = (struct s_1440cf850_40 *)sub_140a0aa60(*(uint32_u *)v22);
            if (v23 != NULL) {
                v23->f0x2d0_32 = 0xffffffff;
                v24 = v23->f0x180_32;
                if (((uint8_t)v24 & 1) != 0) {
                    v25 = v24;
                } else {
                    v26 = v24 | 1;
                    v23->f0x180_32 = v26;
                    v27 = v23->f0x198_64 | v23->f0x188_64;
                    if (v27 == 0) {
                        v25 = v26;
                    } else {
                        ((fn_t)v23->f0x1a0_64)(((char *)((void *)v23)) + 392, 0, v27);
                        v25 = v23->f0x180_32;
                    }
                }
                if (((uint8_t)v25 & 2) != 0) {
                    v28 = v25 & 0xfffffffd;
                    v23->f0x180_32 = v28;
                    v29 = v23->f0x198_64 | v23->f0x188_64;
                    if (v29 == 0) {
                        v25 = v28;
                    } else {
                        ((fn_t)v23->f0x1a0_64)(((char *)((void *)v23)) + 392, 1, v29);
                        v25 = v23->f0x180_32;
                    }
                }
                if (!((v25 >> 19) & 1)) {
                    v23->f0x180_32 = v25 | 0x80000;
                    if ((v23->f0x198_64 | v23->f0x188_64) != 0) {
                        ((fn_t)v23->f0x1a0_64)(((char *)((void *)v23)) + 392, 19);
                    }
                }
            }
            v30 = *(uint32_u *)v22;
            v31 = a1->f0x18_32;
            if ((uint8_t)sub_144f7c470(v30) != 0) {
                v32 = v30;
                sub_1410ff3c0(sub_140890620(v32), v31, 1, 0); return;
            }
            v33 = (struct s_1440cf850_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), 14, 0, 1, 5);
            if (v33 == NULL) {
                return;
            }
            v34 = v33->f0x70_64;
            v35 = (void *)(((uint64_t)v33 + 31) & 0xfffffffffffffff0);
            if (v34 != 0) {
                ((fn_t)v34)(v35);
            }
            if (v35 != NULL) {
                *(uint32_u *)v35 = v31;
                *(ptr_u *)(((char *)(v35)) + 8) = v7;
            }
            v33->f0x60_64 = (uint64_t)sub_1440cff20;
            v33->f0x68_64 = (uint64_t)sub_1408d04c0;
            v36 = (uint64_t)sub_140004380;
            v33->f0x70_64 = v36;
            return;
        }
    }
    sub_14099c860(a3, 0);
    v37 = *(uint32_u *)(((char *)(v7)) + 156);
    v38 = a1->f0x18_32;
    if ((uint8_t)sub_144f7c470(v37) != 0) {
        v32 = v37;
        sub_1410ff3c0(sub_140890620(v32), v38, 1, 0); return;
    }
    v33 = (struct s_1440cf850_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), 14, 0, 1, 5);
    if (v33 == NULL) {
        return;
    }
    v39 = v33->f0x70_64;
    v40 = (void *)(((uint64_t)v33 + 31) & 0xfffffffffffffff0);
    if (v39 != 0) {
        ((fn_t)v39)(v40);
    }
    if (v40 != NULL) {
        *(uint32_u *)v40 = v38;
        *(ptr_u *)(((char *)(v40)) + 8) = v7;
    }
    v33->f0x60_64 = (uint64_t)sub_1440cff20;
    v33->f0x68_64 = (uint64_t)sub_1408d04c0;
    v36 = (uint64_t)sub_140004380;
    v33->f0x70_64 = v36;
    return;
}

int32_t sub_1440cfd70(void *a1, struct s_1440cfd70_1 *a2)
{
    struct s_1440cfd70_1 *rbx;
    uint16_t v1;
    uint64_t v2, v7, v8, v10, v11, v12, v13, v14;
    float v3, v6, v15, v17;
    void *v4, *v9;
    struct s_1440cfd70_32 *v5;
    struct s_1440cfd70_33 *v16;
    uint64_t local_60;

    v1 = a2->f0x28_16;
    if (v1 == 0) {
        v2 = 0;
        a2 = rbx;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        if (a2->f0x28_16 == 0) {
            v2 = 0;
            v3 = 0.0f;
        } else {
            *(uint64_u *)v4 = a2->f0x20_64;
            v5 = (struct s_1440cfd70_32 *)a2->f0x20_64;
            v6 = as_f32(v5->f0x4_32);
            if (a2->f0x28_16 < 2) {
                v2 = 1;
            } else {
                local_60 = (uint64_t)a1;
                v7 = v1;
                v2 = 1;
                v8 = 8;
                do {
                    if (v2 == (uint32_t)v7) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v9 = (void *)sub_144d9c140(8, v7 << 3);
                        memcpy(v9, v4, v8);
                        sub_144d9c130(((uint64_t)(v4)));
                        v4 = v9;
                    }
                    v2 = v2 + 1;
                    *(ptr_u *)(((char *)(v4)) + v8) = ((char *)((void *)v5)) + v8;
                    v5 = (struct s_1440cfd70_32 *)a2->f0x20_64;
                    v6 = v6 + *(float_u *)(((char *)((void *)v5)) + v8 + 4);
                    v8 = v8 + 8;
                } while (v2 < a2->f0x28_16);
            }
            v3 = v6 * 3.051851e-5f;
        }
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    if ((uint32_t)v2 == 0) {
        if (v4 == NULL) {
            v12 = 0;
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v12 = 0;
    } else {
        v13 = (uint32_t)v2;
        v14 = 1;
        v15 = v3 * (float)(int32_t)((uint32_t)v11 & 0x7fff);
        v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v16 = ((struct s_140088c80_1 *)(*(ptr_u *)(((char *)(v4)) + (v14 << 3) - 8)));
            if (v16 == NULL) goto continue_b15;
            v17 = v16->f0x4_f32;
            if (v17 >= v15) {
                *(uint32_u *)a1 = v16->f0x0_8;
                sub_144d9c130(((uint64_t)(v4)));
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
            }
            v15 = v15 - v17;
        continue_b15:
            v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(v14 < v13);
            if (v14 != v13) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
    }
    sub_144d9c130(((uint64_t)(v4)));
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
