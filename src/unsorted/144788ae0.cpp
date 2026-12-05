#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144788ae0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/1402a1d30.h"
#include "unsorted/140349430.h"
#include "unsorted/1403df120.h"
#include "unsorted/140472e80.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14055ec80.h"
#include "unsorted/1407656c0.h"
#include "unsorted/140823ba0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/140a20060.h"
#include "unsorted/141288090.h"
#include "unsorted/1412880a0.h"
#include "unsorted/1412880b0.h"
#include "unsorted/142130f60.h"
#include "unsorted/144785780.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144953350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed4a70.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3e40.h"
#include "unsorted/1450e4750.h"
#include "unsorted/145177280.h"

int32_t class_146677670::vf3(struct s_140006c10_32 *a2)
{
    uint64_t rbp;
    struct s_144788ae0_32 *rbx;
    struct s_144788ae0_33 *v1;
    struct s_144788ae0_34 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v24, *v36;
    uint64_t v9, v10, v23, v29, v35, v41;
    struct s_144788ae0_35 *v11, *v14;
    uint8_t v12;
    uint32_t v13, v16, v17, v19, v21, v22, v32, v44;
    struct s_144788ae0_36 *v15;
    uint16_t v18, v20, v34;
    struct s_144788ae0_43 *v25;
    struct s_144788ae0_40 *v26, *v38;
    struct s_144788ae0_44 *v27;
    struct s_144788ae0_45 *v28;
    struct s_144788ae0_47 *v30, *v31;
    struct s_144788ae0_48 *v33;
    struct s_144788ae0_39 *v37;
    struct s_144788ae0_41 *v39;
    struct s_144788ae0_42 *v40;
    struct s_144788ae0_46 *v42, *v43;
    uint64_t local_a50;
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = (struct s_144788ae0_33 *)this->f0x58_64;
    if (v1 != NULL) {
        if (this->f0x50_64 == 0) {
            if (v1->f0x20_8 == 0) {
                local_a50 = (uint64_t)a2;
                *(uint64_u *)&local_a48[16] = 0;
                *(ptr_u *)&local_a48[48] = local_a10;
                *(uint64_u *)&local_a48[40] = 4;
                *(ptr_u *)&local_a10[40] = local_9e0;
                *(uint64_u *)&local_a10[32] = 4;
                *(ptr_u *)&local_9e0[48] = local_9a8;
                *(uint64_u *)&local_9e0[40] = 128;
                *(ptr_u *)&local_9a8[2056] = local_198;
                *(uint64_u *)&local_9a8[2048] = 8;
                *(ptr_u *)&local_198[136] = local_108;
                *(uint64_u *)&local_198[128] = 8;
                *(ptr_u *)&local_108[72] = local_b8;
                *(uint64_u *)&local_108[64] = 2;
                *(ptr_u *)&local_b8[16] = local_a0;
                *(uint64_u *)&local_b8[8] = 2;
                *(ptr_u *)&local_a0[24] = local_80;
                *(uint64_u *)&local_a0[16] = 8;
                *(uint64_u *)local_a48 = this->f0x38_64;
                v2 = (struct s_144788ae0_34 *)this->f0x48_64;
                *(ptr_u *)&local_a48[8] = v2;
                *(uint64_u *)&local_a48[32] = this->f0x40_64;
                *(ptr_u *)&local_9e0[32] = ((char *)((void *)v2)) + (uint64_t)v2->f0x648_32 * 48 + 1616;
                sub_142130f60(((struct class_146677670 *)(v1->f0x8_64)), ((struct s_140014c20_0 *)(v1->f0x18_64)), ((struct s_140937e50_1 *)(local_a48)));
                this->f0x60_8 = this->f0x60_8 | 6;
                *(uint32_u *)&local_a0[20] = 0;
                v3 = *(ptr_u *)&local_a0[24];
                if ((void *)local_80 != v3) {
                    sub_140018ce0(v3);
                }
                *(uint32_u *)&local_a0[16] = 8;
                *(uint64_u *)&local_a0[24] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_a0[24] = 0;
                *(uint32_u *)&local_b8[12] = 0;
                v4 = *(ptr_u *)&local_b8[16];
                if ((void *)local_a0 != v4) {
                    sub_140018ce0(v4);
                }
                *(uint32_u *)&local_b8[8] = 2;
                *(uint64_u *)&local_b8[16] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_b8[16] = 0;
                *(uint32_u *)&local_108[68] = 0;
                v5 = *(ptr_u *)&local_108[72];
                if ((void *)local_b8 != v5) {
                    sub_140018ce0(v5);
                }
                *(uint32_u *)&local_108[64] = 2;
                *(uint64_u *)&local_108[72] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_108[72] = 0;
                *(uint32_u *)&local_198[132] = 0;
                v6 = *(ptr_u *)&local_198[136];
                if ((void *)local_108 != v6) {
                    sub_140018ce0(v6);
                }
                *(uint32_u *)&local_198[128] = 8;
                *(uint64_u *)&local_198[136] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_198[136] = 0;
                *(uint32_u *)&local_9a8[2052] = 0;
                v7 = *(ptr_u *)&local_9a8[2056];
                if ((void *)local_198 != v7) {
                    sub_140018ce0(v7);
                }
                *(uint32_u *)&local_9a8[2048] = 8;
                *(uint64_u *)&local_9a8[2056] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9a8[2056] = 0;
                *(uint32_u *)&local_9e0[44] = 0;
                v8 = *(ptr_u *)&local_9e0[48];
                if ((void *)local_9a8 != v8) {
                    sub_140018ce0(v8);
                }
                *(uint32_u *)&local_9e0[40] = 128;
                *(uint64_u *)&local_9e0[48] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9e0[48] = 0;
                *(uint32_u *)&local_a10[36] = 0;
                v9 = *(uint64_u *)&local_a10[40];
                if ((uint64_t)local_9e0 != v9 && v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)&local_a10[32] = 4;
                *(uint64_u *)&local_a10[40] = 0;
                *(uint32_u *)&local_a48[44] = 0;
                a2 = (struct s_1450e4750_1 *)local_a50;
                v10 = *(uint64_u *)&local_a48[48];
                if ((uint64_t)local_a10 != v10 && v10 != 0) {
                    sub_144d9c130(v10);
                    a2 = (struct s_1450e4750_1 *)local_a50;
                    rbp = (uint64_t)local_b8;
                    rbx = NULL;
                } else {
                    rbp = (uint64_t)local_b8;
                    rbx = NULL;
                }
            }
        } else if (v1->f0x21_8 == 1) {
            sub_1404c2f90(this, 0);
            *(uint8_t *)(this->f0x58_64 + 33) = 0;
        }
    }
    v11 = (struct s_144788ae0_35 *)this->f0x50_64;
    if (v11 == NULL) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v12 = this->f0x60_8;
    if ((v12 & 4) == 0) {
        v13 = (uint32_t)((struct class_14668b620 *)((struct class_14668b620 *)this))->vf3(a2);
        return v13;
    }
    if ((v12 & 8) == 0) {
        sub_1449534c0(v11);
        this->f0x60_8 = this->f0x60_8 | 8;
    }
    if ((uint8_t)((struct class_14668b620 *)((struct class_14668b620 *)this))->vf3(a2) == 0) {
        return 0;
    }
    v14 = (struct s_144788ae0_35 *)this->f0x50_64;
    v15 = (struct s_144788ae0_36 *)VCALL(v14, 16)(v14);
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = v15->f0x18_16;
        v19 = v15->f0x5c_32;
        if (v16 >= (uint32_t)sub_144ed4b00(v18, v19)) break;
        if (*(uint32_u *)(((char *)(sub_140937cd0(v15, v16))) + 4) <= 1) {
            rbx = (struct s_144788ae0_32 *)this->vt->vf10(this, v17);
            v17 = v17 + 1;
        }
        v16 = v16 + 1;
    }
    v20 = v18;
    v21 = v19;
    rbp = 0;
    for (;;) {
        if ((uint32_t)rbp >= (uint32_t)sub_144ed4b00(v20, v21)) break;
        v22 = *(uint32_u *)(((char *)(sub_140937cd0(v15, (uint32_t)rbp))) + 4);
        if (v22 == 1) {
            v23 = this->f0x50_64 + ((int64_t)(int32_t)rbp << 4);
            v24 = (void *)(v23 + 16);
            v25 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
            if (v25 == NULL) goto continue_b59;
            if (v25->f0x8_64 == 0) goto continue_b59;
            *(ptr_u *)local_a48 = rbx;
            rbx->f0xa_16 = rbx->f0xa_16 + 1;
            sub_145177280(this, rbx, 0);
            v26 = (struct s_144788ae0_40 *)this->f0x38_64;
            v27 = (struct s_144788ae0_44 *)sub_140a201f0(((struct s_140062d40_0 *)(v26->f0xa0_64)));
            if (v27 != NULL) {
                ((struct class_1466756e0 *)((struct class_1466756e0 *)v27))->ctor(v26);
            }
            sub_144ff2000(((struct class_146676580 *)(v27)), ((void *)(this->f0x48_64)));
            v28 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
            if (v28 == NULL) {
                v29 = 0;
            } else {
                v29 = v28->f0x8_64;
            }
            sub_1447891d0(v27, this->f0x40_64, ((struct class_14633ce90 *)(this->f0x48_64)), *(uint32_u *)(v23 + 24), v29, ((uint64_t)(local_a48)), 1);
            v27->f0x24_32 = 0x9b0e6fd1;
            v30 = (struct s_144788ae0_47 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0x857c2b1e, this->f0x48_64);
            v31 = (struct s_144788ae0_47 *)v27->f0xe8_64;
            if (v31 != v30) {
                if (v30 != NULL) {
                    v30->f0x10_32 = v30->f0x10_32 + 1;
                    v31 = (struct s_144788ae0_47 *)v27->f0xe8_64;
                }
                if (v31 != NULL) {
                    v32 = v31->f0x10_32;
                    v31->f0x10_32 = v32 - 1;
                    if (v32 == 1) {
                        VCALL(v31, 0)(v31, 1);
                    }
                }
                v27->f0xe8_64 = (uint64_t)v30;
            }
            sub_144ff2930(((struct class_146676680 *)(this)), ((struct class_146676680 *)(v27)), 1);
            v33 = ((struct s_140145b90_0 *)(*(ptr_u *)local_a48));
            v34 = v33->f0xa_16;
            v33->f0xa_16 = v34 - 1;
            if (v34 == 1) {
                VCALL(v33, 0)(v33, 1);
            }
        } else {
            if (v22 != 2) goto continue_b59;
            v35 = this->f0x50_64 + ((int64_t)(int32_t)rbp << 4);
            v36 = (void *)(v35 + 16);
            v37 = ((struct s_140007210_32 *)(*(ptr_u *)v36));
            if (v37 == NULL) goto continue_b59;
            if (v37->f0x8_64 == 0) goto continue_b59;
            v38 = (struct s_144788ae0_40 *)this->f0x38_64;
            v39 = (struct s_144788ae0_41 *)sub_140472f80(((struct s_140062d40_0 *)(v38->f0xa0_64)));
            if (v39 != NULL) {
                ((struct class_146675620 *)((struct class_146675620 *)v39))->ctor(v38);
            }
            sub_144ff2000(((struct class_146676580 *)(v39)), ((void *)(this->f0x48_64)));
            v40 = ((struct s_140007210_32 *)(*(ptr_u *)v36));
            if (v40 == NULL) {
                v41 = 0;
            } else {
                v41 = v40->f0x8_64;
            }
            ((void (*)(FD_ANYARGS))sub_1447891a0)(v39, this->f0x40_64, this->f0x48_64, *(uint32_u *)(v35 + 24), v41, 0, 0);
            v39->f0x24_32 = 0x9b0e6fd1;
            v42 = (struct s_144788ae0_46 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0x857c2b1e, this->f0x48_64);
            v43 = (struct s_144788ae0_46 *)v39->f0x70_64;
            if (v43 != v42) {
                if (v42 != NULL) {
                    v42->f0x10_32 = v42->f0x10_32 + 1;
                    v43 = (struct s_144788ae0_46 *)v39->f0x70_64;
                }
                if (v43 != NULL) {
                    v44 = v43->f0x10_32;
                    v43->f0x10_32 = v44 - 1;
                    if (v44 == 1) {
                        VCALL(v43, 0)(v43, 1);
                    }
                }
                v39->f0x70_64 = (uint64_t)v42;
            }
            sub_144ff2930(((struct class_146676680 *)(this)), v39, 1);
        }
    continue_b59:
        v20 = v15->f0x18_16;
        v21 = v15->f0x5c_32;
        rbp = (uint32_t)rbp + 1;
    }
    this->f0x60_8 = this->f0x60_8 & 0xfb;
    return (rbp & 0xffffffffffffff00) | 1;
}

uint64_t class_14668b620__vf18(void)
{
    return (uint64_t)&g_149fe6098;
}

void sub_1447891a0(struct class_146675620 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5)
{
    sub_144789230(a1, a2, a3, a4, a5, 0, 0);
    return;
}

void sub_1447891d0(struct class_1466756e0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a7;
    v2 = a6;
    sub_144785780(a1, a2, a3, a4, a5, v2, v1, v2, v1, 0, 0, 0);
    return;
}

void sub_144789230(struct class_146675620 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144789230_32 *v1, *v7;
    struct s_144789230_33 *v2, *v3;
    uint32_t v4, v5, v8;
    struct s_144789230_34 *v6;
    struct s_144789230_35 *v9;
    struct s_144789230_36 *v10;
    struct s_144ff1d80_0 *v11;
    struct class_146678340 *v12;
    void *v13, *v16, *v17, *v18, *v19, *v20;
    int32_t v14;
    uint64_t v15, v21, v22;
    uint8_t local_a60[12];
    uint8_t local_a50[16];
    uint8_t local_a40[56];
    uint8_t local_a08[48];
    uint8_t local_9d8[56];
    uint8_t local_9a0[2064];
    uint8_t local_190[144];
    uint8_t local_100[80];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = (struct s_144789230_32 *)a6;
    a1->f0x48_64 = (uint64_t)a3;
    sub_144ff22e0(a3);
    a1->f0x50_64 = a2;
    a1->f0x68_32 = a4;
    a1->f0x6c_16 = 256;
    *(uint128_u *)&a1->f0x58_64 = 0;
    v2 = (struct s_144789230_33 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0xe4df46d5, a3);
    v3 = (struct s_144789230_33 *)a1->f0x78_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v3 = (struct s_144789230_33 *)a1->f0x78_64;
        }
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            v3->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x78_64 = (uint64_t)v2;
    }
    v5 = a7;
    v6 = (struct s_144789230_34 *)a5;
    v7 = (struct s_144789230_32 *)a1->f0x70_64;
    if (v7 != v1) {
        if (v1 != NULL) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = (struct s_144789230_32 *)a1->f0x70_64;
        }
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            v7->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        a1->f0x70_64 = (uint64_t)v1;
    }
    a1->f0x80_32 = v5;
    v9 = (struct s_144789230_35 *)a1->f0x38_64;
    if (v6 != NULL) {
        v10 = (struct s_144789230_36 *)v6->f0x6e8_64;
        if (v10->f0x34_32 == 0) {
            sub_141288090(local_a40);
            if (*(uint32_u *)&local_a40[8] == 0) {
                v11 = (struct s_144ff1d80_0 *)v10->f0x48_64;
                a1->f0x58_64 = (uint64_t)v6;
                sub_144ff22e0(((struct class_14633ce90 *)(v6)));
                sub_1412880a0(((struct s_1412880a0_0 *)(a1->f0x58_64)), a1);
                sub_141288090(local_a50);
                sub_141288090(local_a60);
                sub_1412880b0(((struct s_1412880b0_0 *)(local_a40)), v9, a1->f0x50_64, ((struct s_140473000_2 *)(a1->f0x58_64)), *(uint64_u *)local_a60, *(uint32_u *)&local_a60[8], ((uint64_t)(local_a50)));
                v12 = (struct class_146678340 *)sub_144ff1d80(v11, ((struct s_144ff1d80_1 *)(local_a40)));
                sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a40)));
                v13 = *(ptr_u *)&local_98[24];
                v14 = *(uint32_u *)&local_98[20];
                if (v14 != 0) {
                    v15 = 0;
                    do {
                        sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0x58_64)), ((struct s_14145c9d0_34 *)(*(uint64_u *)(((char *)(v13)) + v15))));
                        v15 = v15 + 8;
                    } while ((uint64_t)((int64_t)v14 << 3) != v15);
                    v13 = *(ptr_u *)&local_98[24];
                }
                *(uint32_u *)&local_98[20] = 0;
                if ((void *)local_78 != v13) {
                    sub_140018ce0(v13);
                }
                *(uint32_u *)&local_98[16] = 8;
                *(uint64_u *)&local_98[24] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_98[24] = 0;
                *(uint32_u *)&local_b0[12] = 0;
                v16 = *(ptr_u *)&local_b0[16];
                if ((void *)local_98 != v16) {
                    sub_140018ce0(v16);
                }
                *(uint32_u *)&local_b0[8] = 2;
                *(uint64_u *)&local_b0[16] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_100[68] = 0;
                v17 = *(ptr_u *)&local_100[72];
                if ((void *)local_b0 != v17) {
                    sub_140018ce0(v17);
                }
                *(uint32_u *)&local_100[64] = 2;
                *(uint64_u *)&local_100[72] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_100[72] = 0;
                *(uint32_u *)&local_190[132] = 0;
                v18 = *(ptr_u *)&local_190[136];
                if ((void *)local_100 != v18) {
                    sub_140018ce0(v18);
                }
                *(uint32_u *)&local_190[128] = 8;
                *(uint64_u *)&local_190[136] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_190[136] = 0;
                *(uint32_u *)&local_9a0[2052] = 0;
                v19 = *(ptr_u *)&local_9a0[2056];
                if ((void *)local_190 != v19) {
                    sub_140018ce0(v19);
                }
                *(uint32_u *)&local_9a0[2048] = 8;
                *(uint64_u *)&local_9a0[2056] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9a0[2056] = 0;
                *(uint32_u *)&local_9d8[44] = 0;
                v20 = *(ptr_u *)&local_9d8[48];
                if ((void *)local_9a0 != v20) {
                    sub_140018ce0(v20);
                }
                *(uint32_u *)&local_9d8[40] = 128;
                *(uint64_u *)&local_9d8[48] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9d8[48] = 0;
                *(uint32_u *)&local_a08[36] = 0;
                v21 = *(uint64_u *)&local_a08[40];
                if ((uint64_t)local_9d8 != v21 && v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)&local_a08[32] = 4;
                *(uint64_u *)&local_a08[40] = 0;
                *(uint32_u *)&local_a40[44] = 0;
                v22 = *(uint64_u *)&local_a40[48];
                if ((uint64_t)local_a08 != v22 && v22 != 0) {
                    sub_144d9c130(v22);
                }
                if (v12 != NULL) {
                    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v12)), 0);
                    return;
                }
            }
        }
    }
    v12 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v9->f0xa0_64)));
    if (v12 != NULL) {
        ((struct class_146678340 *)(v12))->ctor_2(v9);
    }
    sub_144ff2000(((struct class_146676580 *)(v12)), ((void *)(a1->f0x48_64)));
    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v12)), 0);
    return;
}
