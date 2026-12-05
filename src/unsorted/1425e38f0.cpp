#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e38f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/140961290.h"
#include "unsorted/140bbf5f0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141c82b20.h"
#include "unsorted/141cd3390.h"
#include "unsorted/141d26950.h"
#include "unsorted/1423ca960.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/1425ca0c0.h"
#include "unsorted/1425e3670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145204e60.h"
#include "unsorted/14528d8a0.h"
#include "unsorted/14528d980.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456f7f50.h"
#include "unsorted/1457780a0.h"
#include "unsorted/14587a230.h"
#include "unsorted/1458867b0.h"
#include "unsorted/14598a7b0.h"
#include "unsorted/1459a42a0.h"
#include "unsorted/145b59840.h"

struct class_146520fd0 *class_146520fd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146520fd0_vtbl *)((void *)&g_146520fd0));
    this->vf6();
    if (this->f0x20a_16 != 0) {
        v1 = this->f0x200_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146520fd0::vf2(struct s_1400f9670_36 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct class_146520fd0 *self = this;
    uint128_t v1;
    struct s_14056eb30_0 *v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v8, v10, v12;
    void *v9;
    struct s_14047eb00_0 *v11;
    uint32_t v13;
    uint64_t local_198;
    uint8_t local_180[72];
    uint8_t local_130[10];
    uint8_t local_120[40];
    uint8_t local_f8[160];

    ((struct class_146202f98 *)((struct class_146202f98 *)&local_198))->ctor();
    local_198 = (uint64_t)&g_146202f88;
    *(uint32_u *)&local_120[24] = 0;
    *(uint64_u *)&local_120[32] = 0;
    ((struct class_146202f98 *)((struct class_146202f98 *)local_f8))->ctor();
    *(ptr_u *)local_f8 = (void *)&g_146202f88;
    *(uint32_u *)&local_f8[144] = 0;
    *(uint64_u *)&local_f8[152] = 0;
    ((struct class_146202f98 *)((struct class_146202f98 *)local_f8))->dtor();
    *(uint32_u *)&local_120[24] = a3;
    *(uint64_u *)&local_120[32] = 0;
    self->vt->vf1(self);
    if (a2 == NULL || a2->f0x90_32 == 682) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, a2, 0) == 0) {
            v1 = 0xbf800000;
        } else if ((uint8_t)sub_14598a7b0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, ((struct class_146202f88 *)(&local_198))) != 0) {
            v1 = a5;
        } else {
            v1 = 0xbf800000;
        }
    }
    self->f0xf0_64 = *(uint64_u *)&local_180[56];
    self->f0xfc_32 = *(uint32_u *)&local_180[64];
    *(uint128_t *)(((char *)((void *)self)) + 272) = *(uint128_t *)&local_180[40];
    if ((void *)&self->f0x58_64 != local_130) {
        v3 = self->f0x60_16;
        v4 = *(uint16_u *)&local_130[8];
        if (v3 == v4 || self->f0x62_16 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = self->f0x58_64;
            if (v7 == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = self->f0x60_16;
                v6 = *(uint16_u *)&local_130[8];
            }
        }
        if (v5 == v6) {
            v8 = self->f0x58_64;
        } else {
            self->f0x60_16 = v6;
            self->f0x62_16 = v6;
            if (v6 == 0) {
                self->f0x58_64 = 0;
                goto L_b16;
            }
            v8 = sub_144d9c140(4, (uint32_t)v6 << 2);
            self->f0x58_64 = v8;
            v6 = self->f0x60_16;
        }
        if (v6 != 0) {
            v9 = *(ptr_u *)local_130;
            v10 = 0;
            do {
                *(uint32_u *)(v8 + v10) = *(uint32_u *)(((char *)(v9)) + v10);
                v10 = v10 + 4;
            } while ((uint32_t)v6 << 2 != v10);
        }
    }
L_b16:
    sub_1459a4930(((struct s_140123730_33 *)(((char *)((void *)self)) + 104)), ((struct s_140040120_33 *)(local_120)));
    sub_140f6d640(((struct s_140f6d4e0_0 *)(self)), v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&local_180[68], v1));
    self->f0x12c_8 = self->f0x12c_8 | 5;
    self->f0x218_8 = self->f0x218_8 & 0xfd;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)self)) + 120)), ((struct s_140008d40_0 *)(local_180)));
    v11 = (struct s_14047eb00_0 *)self->f0x78_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x87_8 < 0 ? (uint64_t)&self->f0x78_64 : (v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_14678d1bb),   &v12);
    self->f0x20_32 = v12;
    v13 = self->f0xfc_32;
    if (self->f0xf4_32 / v13 * (self->f0xf0_32 / v13) < 0xffff) {
        self->vt->vf30(self);
        sub_1425e4b00(self, *(uint64_u *)&local_120[32], *(uint32_u *)&local_120[24], a4);
        self->vt->vf5(self);
        sub_141d26950();
        sub_145b59840(self);
        ((struct class_146202f98 *)((struct class_146202f98 *)&local_198))->dtor();
        return;
    }
    __trap("bp");
}

void class_146520fd0::vf6()
{
    struct s_1425e4a80_0 *v1;
    struct s_144fb0380_0 *v2;
    uint32_t v3;
    uint64_t v4;

    sub_141d26950();
    sub_1425e4950(this);
    sub_1423ca960(0);
    v1 = (struct s_1425e4a80_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1425e4a80(v1);
    }
    v2 = (struct s_144fb0380_0 *)this->f0x150_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        this->f0x150_64 = 0;
    }
    sub_1425e4a80(((struct class_1461ecdb0 *)(this->f0x158_64)));
    this->vt->vf31(this, ((char *)((void *)this)) + ((uint32_t)this->f0xb8_8 << 4) + 136);
    this->vt->vf31(this, ((char *)((void *)this)) + ((uint32_t)this->f0xb9_8 << 4) + 136);
    v3 = this->f0x140_32;
    if ((~v3 & 0x3fffff) != 0) {
        sub_14528d980(*(uint32_u *)&g_14ab42e90, v3, 0);
    }
    this->f0x140_32 = 0x3fffff;
    this->f0x148_64 = 0;
    this->f0x18_64 = 0;
    this->f0x158_64 = 0;
    v4 = this->f0x200_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x12c_8 = this->f0x12c_8 & 0xfb;
    return;
}

uint64_t class_146520fd0::vf19(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v15, v31, v43, v47, v48, v49, v53, v56, v57, v59, v71, v73, v74, v75,
        v79;
    struct s_1425e3d20_33 *v6, *v42, *v61, *v64;
    struct s_1425e3d20_45 *v7;
    struct s_1425e3d20_46 *v8, *v17;
    uint8_t v9, v10, v12, v28, v38;
    uint32_t v11, v19, v20, v22, v34, v35, v36, v39, v45, v52, v62, v65;
    uint16_t v13, v14, v24, v27, v55, v58, v67, v70, v72;
    struct s_1425e3d20_37 *v16, *v40, *v46, *v54, *v63, *v66;
    struct s_1425e3d20_49 *v18, *v23;
    struct s_1425e3d20_50 *v21;
    void *v25, *v26, *v29, *v30, *v32, *v33, *v68, *v69, *v76, *v77, *v78, *v80, *v81;
    struct s_1425e3d20_34 *v37, *v60;
    bool v41;
    struct s_1425e3d20_36 *v44;
    struct s_1425e3d20_39 *v50;
    struct s_1425e3d20_41 *v51;
    uint8_t local_5a[26];

    if (a2 == 0) {
        v1 = 504;
        v2 = 184;
    } else if (a2 != 1) {
        v1 = 506;
        v2 = 186;
    } else {
        v1 = 505;
        v2 = 185;
    }
    v3 = (uint32_t)*(uint8_t *)(((char *)((void *)this)) + v2) << 4;
    v4 = (uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)this)) + v1) * 3) << 4;
    if (this->f0x210_64 == -1) {
        v2 = sub_144de8620();
        this->f0x210_64 = v2;
    }
    this->f0x160_64 = 0;
    v5 = (uint64_t)this + 360 + v4;
    v6 = (struct s_1425e3d20_33 *)this->f0x18_64;
    if (v6 == NULL) {
        v7 = (struct s_1425e3d20_45 *)this->f0x158_64;
        if (v7 != NULL) {
            v8 = (struct s_1425e3d20_46 *)this->f0x148_64;
            if (v8 != NULL) {
                v9 = this->f0x218_8;
                if ((v9 & 1) != 0) {
                    v10 = v9;
                } else {
                    v11 = v7->f0x3e_8 != 3 ? (uint32_t)v7->f0x3c_16 : 1;
                    v12 = v7->f0x42_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v7 = (struct s_1425e3d20_45 *)this->f0x158_64;
                        v13 = (uint32_t)v12 << 12;
                        v14 = (v11 << 5) | ((uint32_t)v12 & 0xf);
                        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                        if (v7 == NULL) goto L_b70;
                        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                    } else {
                        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                        v14 = (v11 << 5) | ((uint32_t)v12 & 0xf);
                        v13 = (uint32_t)v12 << 12;
                    }
                    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v16->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = v14;
                        *(uint16_u *)&local_5a[4] = v13;
                        sub_144dbce00(v16, 0, v7, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                L_b70:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v17 = (struct s_1425e3d20_46 *)this->f0x148_64;
                    if (v17 != NULL) {
                        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v18 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                            v18->f0x121a4_8 = 1;
                            *(uint32_u *)local_5a = 0xffffffff;
                            *(uint16_u *)&local_5a[4] = 0xffff;
                            sub_144dbce00(v18, 0, v17, ((struct s_140037f30_1 *)(local_5a)), 280);
                        }
                    }
                    v19 = 0;
                    while (v11 != v19) {
                        sub_1425e4800(((struct s_140032520_39 *)(this->f0x158_64)), v19, ((struct s_140032520_39 *)(this->f0x148_64)));
                        v20 = v19 + 1;
                        v19 = v20;
                    }
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    if (v21->f0x8_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v21);
                    }
                    v7 = (struct s_1425e3d20_45 *)this->f0x158_64;
                    if (v7 != NULL) {
                        v22 = (uint32_t)v7->f0x12_16 - 1;
                        if ((uint16_t)v22 >= *(uint16_u *)&g_14a943ab8) {
                            v21 = (struct s_1425e3d20_50 *)(uint64_t)v22;
                        } else {
                            v23 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
                            v23->f0x121a4_8 = 1;
                            *(uint16_u *)local_5a = 0;
                            *(uint16_u *)&local_5a[2] = v14;
                            *(uint16_u *)&local_5a[4] = v13;
                            ((void (*)(FD_ANYARGS))sub_144dbce00)(v23, 0, v7, local_5a, 257,   &v21);
                            v7 = (struct s_1425e3d20_45 *)this->f0x158_64;
                        }
                    }
                    v10 = this->f0x218_8;
                    v8 = (struct s_1425e3d20_46 *)this->f0x148_64;
                }
                this->f0x160_64 = (uint64_t)v7;
                *(uint16_u *)(v5 + 28) = v8->f0x38_16;
                this->f0x218_8 = (v10 & 0xfc) + 1;
            }
        }
    } else {
        v24 = this->f0x208_16;
        v25 = ((char *)((void *)this)) + v3;
        v26 = ((char *)(v25)) + 144;
        v27 = *(uint16_u *)v26;
        v28 = 1;
        if (v24 == v27) {
            if (v24 == 0) {
                v28 = 0;
            } else {
                v29 = (void *)this->f0x200_64;
                v30 = *(ptr_u *)(((char *)(v25)) + 136);
                v31 = 0;
                for (;;) {
                    v32 = ((char *)(v30)) + v31;
                    v33 = ((char *)(v29)) + v31;
                    v34 = *(uint32_u *)v32 & 0x3fffff;
                    v35 = *(uint32_u *)v33 & 0x3fffff;
                    if ((uint8_t)(v35 != 0x3fffff ? (uint32_t)((v34 == v35) & (v34 != 0x3fffff)) : (uint32_t)(v34 == 0x3fffff)) != 1 || ((*(uint32_u *)(((char *)(v32)) + 52) ^ *(uint32_u *)(((char *)(v33)) + 52)) >> 30) & 1) break;
                    v31 = v31 + 64;
                    if ((uint32_t)v24 << 6 == v31) {
                        v28 = 0;
                        break;
                    }
                }
            }
        }
        v36 = this->f0x140_32;
        v37 = (struct s_1425e3d20_34 *)sub_1425e4780(v36, this->f0x150_64, v36);
        if (v37 != NULL) {
            v38 = this->f0x218_8 & 2;
            if (((v38 == 0) | v28) == 1) {
                *(uint32_u *)&local_5a[6] = v6->f0x42_8;
                if (v38 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v6 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    }
                    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v39 = *(uint32_u *)&local_5a[6];
                        v40 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                        v40->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = ((uint32_t)v27 << 5) - 32;
                        *(uint16_u *)&local_5a[2] = (v39 & 0xf) | 0x20;
                        *(uint16_u *)&local_5a[4] = v39 << 12;
                        sub_144dbce00(v40, 0, v6, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                }
                *(uint64_u *)&local_5a[10] = v27;
                v41 = v28 == 0;
                if (!v41) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v42 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    v43 = *(uint64_u *)&local_5a[10];
                    v44 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    if (v42 != NULL && (uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v45 = *(uint32_u *)&local_5a[6];
                        v46 = (struct s_1425e3d20_37 *)v44->f0x12a8_64;
                        v46->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = ((uint32_t)v43 << 5) | (v45 & 0xf);
                        *(uint16_u *)&local_5a[4] = v45 << 12;
                        sub_144dbce00(v46, 0, v42, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                    if (v43 != 0) {
                        v47 = (uint32_t)*(uint64_u *)&local_5a[10] << 6;
                        *(ptr_u *)&local_5a[18] = ((char *)((void *)v44)) + 4776;
                        v48 = 0;
                        do {
                            v49 = *(uint64_u *)(((char *)(v25)) + 136) + v48;
                            if ((*(uint8_t *)(v49 + 55) & 0x40) == 0) goto continue_b37;
                            v50 = (struct s_1425e3d20_39 *)sub_1425e4780(this->f0x140_32, this->f0x150_64, *(uint32_u *)v49);
                            if (v50 == NULL) goto continue_b37;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if ((uint16_t)(v50->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                                v51 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_5a[18]));
                                v51->f0x121a4_8 = 1;
                                *(uint32_u *)local_5a = 0xffffffff;
                                *(uint16_u *)&local_5a[4] = 0xffff;
                                sub_144dbce00(v51, 0, v50, ((struct s_140037f30_1 *)(local_5a)), 280);
                            }
                        continue_b37:
                            v48 = v48 + 64;
                        } while (v47 != v48);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v52 = *(uint64_u *)&local_5a[10];
                v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v54 = ((struct s_140004430_0 *)(*(ptr_u *)v53));
                    v54->f0x121a4_8 = 1;
                    *(uint32_u *)local_5a = 0xffffffff;
                    *(uint16_u *)&local_5a[4] = 0xffff;
                    sub_144dbce00(v54, 0, v37, ((struct s_140037f30_1 *)(local_5a)), 280);
                }
                if (!v41) {
                    v55 = *(uint16_u *)v26;
                    if (v55 != 0) {
                        v56 = 0;
                        v57 = 0;
                        v58 = v55;
                        do {
                            v59 = *(uint64_u *)(((char *)(v25)) + 136) + v56;
                            if ((*(uint8_t *)(v59 + 55) & 0x40) == 0) {
                                v60 = v37;
                            } else {
                                v60 = (struct s_1425e3d20_34 *)sub_1425e4780(this->f0x140_32, this->f0x150_64, *(uint32_u *)v59);
                                if (v60 == NULL) goto continue_b48;
                            }
                            sub_1425e4800(((struct s_140032520_39 *)(this->f0x18_64)), (uint32_t)v57, v60);
                            v58 = *(uint16_u *)v26;
                        continue_b48:
                            v57 = v57 + 1;
                            v56 = v56 + 64;
                        } while (v57 < v58);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v61 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    v52 = *(uint64_u *)&local_5a[10];
                    if (v61 != NULL && (uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v62 = *(uint32_u *)&local_5a[6];
                        v63 = ((struct s_140004430_0 *)(*(ptr_u *)v53));
                        v63->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = 0;
                        *(uint16_u *)&local_5a[2] = (v52 << 5) | (v62 & 0xf);
                        *(uint16_u *)&local_5a[4] = v62 << 12;
                        sub_144dbce00(v63, 0, v61, ((struct s_140037f30_1 *)(local_5a)), 257);
                    }
                }
                if ((this->f0x218_8 & 2) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v64 = (struct s_1425e3d20_33 *)this->f0x18_64;
                    if (v64 != NULL && (uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v65 = *(uint32_u *)&local_5a[6];
                        v66 = ((struct s_140004430_0 *)(*(ptr_u *)v53));
                        v66->f0x121a4_8 = 1;
                        *(uint16_u *)local_5a = (v52 << 5) - 32;
                        *(uint16_u *)&local_5a[2] = (v65 & 0xf) | 0x20;
                        *(uint16_u *)&local_5a[4] = v65 << 12;
                        sub_144dbce00(v66, 0, v64, ((struct s_140037f30_1 *)(local_5a)), 281);
                    }
                }
            }
            this->f0x160_64 = this->f0x18_64;
            *(uint16_u *)(v5 + 28) = v37->f0x38_16;
        }
    }
    v67 = this->f0x208_16;
    v68 = ((char *)((void *)this)) + v3;
    v69 = ((char *)(v68)) + 144;
    v70 = *(uint16_u *)v69;
    if (v67 == v70 || this->f0x20a_16 == 0) {
        v71 = v67;
        v72 = v70;
    } else {
        v73 = this->f0x200_64;
        if (v73 == 0) {
            v71 = v67;
            v72 = v70;
        } else {
            sub_144d9c130(v73);
            v71 = this->f0x208_16;
            v72 = *(uint16_u *)v69;
        }
    }
    if ((uint16_t)v71 != v72) {
        this->f0x208_16 = v72;
        this->f0x20a_16 = v72;
        if (v72 == 0) {
            this->f0x200_64 = 0;
            return v71;
        }
        v74 = (uint32_t)v72 << 6;
        v71 = sub_144d9c140(16, v74);
        v75 = 0;
        do {
            v76 = (void *)(v71 + v75);
            if (v76 != NULL) {
                *(uint32_u *)v76 = 0x3fffff;
                *(uint64_u *)(((char *)(v76)) + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v76)) + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v76)) + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v76)) + 40) = 0xff7fffffff7fffff;
                v77 = ((char *)(v76)) + 56;
                *(uint8_t *)v77 = (*(uint8_t *)v77 & 0xfc) + 1;
                *(uint64_u *)(((char *)(v76)) + 48) = 0x2ffffffffffff;
            }
            v75 = v75 + 64;
        } while (v74 != v75);
        this->f0x200_64 = v71;
        v72 = this->f0x208_16;
    } else {
        v71 = this->f0x200_64;
    }
    if (v72 == 0) {
        return v71;
    }
    v78 = *(ptr_u *)(((char *)(v68)) + 136);
    v79 = 0;
    do {
        v80 = ((char *)(v78)) + v79;
        v81 = (void *)(v71 + v79);
        *(uint32_u *)v81 = *(uint32_u *)v80;
        *(uint128_t *)(((char *)(v81)) + 16) = *(uint128_t *)(((char *)(v80)) + 16);
        *(uint128_t *)(((char *)(v81)) + 32) = *(uint128_t *)(((char *)(v80)) + 32);
        *(uint8_t *)(((char *)(v81)) + 56) = *(uint8_t *)(((char *)(v80)) + 56);
        *(uint64_u *)(((char *)(v81)) + 48) = *(uint64_u *)(((char *)(v80)) + 48);
        v79 = v79 + 64;
    } while ((uint64_t)v80 + 64 != ((uint32_t)v72 << 6) + (uint64_t)v78);
    return v71;
}

void class_146520fd0::vf32(uint16_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v7, v8;
    struct s_1425e4610_35 *v3, *v4;
    struct s_1425e4610_37 *v5;

    if (this->f0x210_64 == -1) {
        return;
    }
    v1 = *(uint8_t *)(((char *)((void *)this)) + (a4 != 0 ? (uint64_t)(a4 != 1) + 505 : 504));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (a3 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        sub_144da8e20(v3, a3, sub_144e3d460(v3, a3, ((char *)((void *)this)) + ((uint32_t)(v1 * 3) << 4) + 360, 48));
        *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)a3 >> 2) << 1) + 0x70c0) = 0;
    }
    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v5 = (struct s_1425e4610_37 *)this->f0x160_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x28_64;
    }
    v7 = (uint32_t)a2 >> 2;
    v8 = (uint64_t)v4 + (v7 << 3) + 64;
    if (*(uint64_u *)v8 != v6) {
        *(uint64_u *)v8 = v6;
        v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
        sub_144d9dcb0(v4, a2, 0);
        *(uint16_u *)(((char *)((void *)v4)) + (v7 << 1) + 0x6200) = 0;
    }
    return;
}

void class_146520fd0::vf33()
{
    this->f0x210_64 = 0xffffffffffffffff;
    this->f0x160_64 = 0;
    return;
}

void *sub_1425e4780(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    struct s_1425e4780_32 *v4;
    void *v5;

    v1 = a1 & 0x3fffff;
    v2 = a3 & 0x3fffff;
    v3 = v2 != 0x3fffff ? (uint32_t)((v1 == v2) & (v1 != 0x3fffff)) : (uint32_t)(v1 == 0x3fffff);
    if ((((a2 != 0) & v3) | (v2 == 0x3fffff)) != 0) {
        return (void *)(v3 != 0 ? a2 : 0);
    }
    v4 = ((struct s_140961290_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), a3)));
    if (v4 == NULL || v4->f0x28_16 == 0) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4->f0x30_64;
    }
    return v5;
}

int8_t sub_1425e4800(struct s_1425e4800_0 *a1, uint32_t a2, struct s_1425e4800_2 *a3)
{
    uint8_t v1, v2, v3, v8;
    uint64_t v4;
    uint32_t v5, v6, v9;
    struct s_1425e4800_35 *v7;
    uint32_t local_dc;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    v1 = a1->f0x42_8;
    v2 = v1;
    local_dc = a2;
    if (v1 != a3->f0x42_8 || a1->f0x38_16 != a3->f0x38_16) {
        return v2;
    }
    v3 = (v1 == 0) | (a1->f0x3a_16 != a3->f0x3a_16);
    if (v3 != 0) {
        return v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = a1->f0x42_8 * local_dc;
        v7 = ((struct s_1400364b0_32 *)(*(ptr_u *)v4));
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = a3;
        *(uint32_u *)&local_98[56] = v5;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
        *(ptr_u *)&local_d8[8] = a1;
        *(uint32_u *)&local_d8[56] = v6 + v5;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
        sub_1452dd400(v7, ((struct s_1404f4210_1 *)(local_d8)), ((struct s_1404f4210_2 *)(local_98)));
        v8 = a3->f0x42_8;
        v9 = v5 + 1;
        v5 = v9;
    } while (v5 < v8);
    return v8;
}

void sub_1425e4950(struct class_146520fd0 *a1)
{
    int32_t v1, v8, v14;
    uint64_t v2, v6, v11;
    void *v3, *v4, *v9;
    uint32_t v5, v7, v12;
    int64_t v10, v15;
    struct s_1425c5220_0 *v13;

    v1 = *(uint32_u *)&g_147651378;
    v2 = (int64_t)v1 << 2;
    v3 = ((char *)((void *)g_147651338)) + v2;
    if (v1 == 0) {
        v4 = (void *)g_147651338;
    } else {
        v5 = a1->f0x20_32;
        v6 = 0;
        for (;;) {
            v4 = ((char *)((void *)g_147651338)) + v6;
            if (*(uint32_u *)v4 == v5) break;
            v6 = v6 + 4;
            if (v2 == v6) {
                v4 = v3;
                goto L_b6;
            }
        }
        for (; v2 - 4 != v6; v6 = v6 + 4) {
            v7 = *(uint32_u *)(g_14765133c + v6);
            if (v7 != v5) {
                *(uint32_u *)v4 = v7;
                v4 = ((char *)(v4)) + 4;
            }
        }
    }
L_b6:
    sub_1425e4aa0(v4, v3);
    v8 = *(uint32_u *)&g_1476514c0;
    if (v8 < 1) {
        return;
    }
    v9 = (void *)&g_1476513d0;
    v10 = 0;
    for (;;) {
        if (((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(*(uint64_u *)(((char *)(v9)) - 16)))))) == (uint64_t)a1) break;
        v10 = v10 + 1;
        if (v8 == v10) {
            return;
        }
        v9 = ((char *)(v9)) + 16;
    }
    v11 = (uint64_t)(uint32_t)v10 << 4;
    if (*(uint8_t *)(g_1476513cd + v11) != 1) {
        v12 = v8;
    } else {
        v13 = ((struct s_140495970_32 *)(*(ptr_u *)(g_1476513c0 + v11)));
        if (v13 == NULL) {
            v12 = v8;
        } else {
            sub_1425c5210(v13);
            sub_144d9c130(((uint64_t)(v13)));
            v12 = *(uint32_u *)&g_1476514c0;
        }
    }
    v14 = v12 - 1;
    if (v14 <= (int32_t)v10) {
        v15 = (uint32_t)v14;
    } else {
        do {
            v10 = v10 + 1;
            *(uint128_u *)(((char *)(v9)) - 16) = *(uint128_u *)v9;
            v15 = (int64_t)*(int32_u *)&g_1476514c0 - 1;
            v9 = ((char *)(v9)) + 16;
        } while (v10 < v15);
    }
    *(uint32_u *)&g_1476514c0 = v15;
    return;
}

void sub_1425e4a80(struct s_1425e4a80_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x46_16 == 1) {
            sub_144fb0380(a1); return;
        }
    }
    return;
}

void *sub_1425e4aa0(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(int32_u *)&g_147651378;
    v2 = (v1 << 2) + (uint64_t)&g_147651338;
    if (v2 != (uint64_t)a2) {
        v3 = a2;
        v4 = a1;
        do {
            v5 = ((char *)(v3)) + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 4;
        } while ((uint64_t)v3 != v2);
        v1 = *(uint32_u *)&g_147651378;
    }
    *(uint32_u *)&g_147651378 = (uint32_t)v1 - (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 2);
    return a1;
}

void sub_1425e4b00(struct class_146520fd0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v12, v14, v15, v21;
    void *v3, *v5;
    struct s_1425e4b00_32 *v8, *v9;
    float v10, v11, v19, v20;
    uint64_t v13, v22;
    struct s_1425e4b00_33 *v16;
    uint16_t v17, v18;
    uint128_t v23;
    uint8_t local_30[14];

    if ((~a1->f0x140_32 & 0x3fffff) != 0) {
        return;
    }
    if (a1->f0x148_64 != 0) {
        return;
    }
    if (a2 != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 == -1) {
            v2 = 0x3fffff;
        } else {
            v3 = *(ptr_u *)&g_14ab42f08;
            v4 = v1;
            for (;;) {
                v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
                if (*(uint64_u *)v5 == a2) break;
                v6 = *(uint32_u *)(((char *)(v5)) + 12);
                if (v6 == -1) {
                    v2 = 0x3fffff;
                    goto L_b10;
                }
                v4 = v6;
            }
            v7 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v7 == -1) {
                v2 = 0x3fffff;
            } else {
                v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
            }
        }
    L_b10:
        a1->f0x140_32 = v2;
    }
    if ((uint16_t)a4 == 36) {
        v8 = (struct s_1425e4b00_32 *)sub_145779ed0(a3);
    } else {
        v8 = (struct s_1425e4b00_32 *)sub_1450cd090(a3);
    }
    a1->f0x148_64 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1456f7f50(((struct class_1461ecdb0 *)(v8)));
        if (a1->f0x158_64 == 0) {
            v9 = (struct s_1425e4b00_32 *)a1->f0x148_64;
            v10 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
            v11 = f32_fma(v10, 0.5f, a1->f0x124_f32) / v10;
            v12 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v11) + f32_round_floor(v11)));
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_30)), v9->f0x3f_8, v9->f0x38_16, v9->f0x3a_16, 1, 0, 255, v12 * v12 + 1, 1);
            v13 = *(uint64_u *)local_30;
            a1->f0x136_64 = *(uint64_u *)&local_30[6];
            a1->f0x130_64 = v13;
            a1->vt->vf29(a1, ((char *)((void *)a1)) + 344, ((char *)((void *)a1)) + 304);
        }
    }
    v14 = a1->f0x140_32;
    if ((~v14 & 0x3fffff) == 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_30, v14);
    sub_14044a6e0(*(uint32_u *)local_30, a4, 0);
    sub_141c82b20(0xffff);
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, a1->f0x140_32, 0);
    v15 = a1->f0x140_32;
    v16 = (struct s_1425e4b00_33 *)sub_1425e4780(v15, a1->f0x150_64, v15);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x38_16;
    if (v17 != 4) {
        v18 = v17;
    } else if (v16->f0x3a_16 != 4) {
        v18 = 4;
    } else {
        v16 = (struct s_1425e4b00_33 *)sub_1425e4e00(a1, v16->f0x3f_8);
        v18 = v16->f0x38_16;
    }
    v19 = (float)(int64_t)(uint64_t)a1->f0xfc_32;
    v20 = f32_fma(v19, 0.5f, a1->f0x124_f32) / v19;
    v21 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v20) + f32_round_floor(v20)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_30)), v16->f0x3f_8, v18, v16->f0x3a_16, 1, 0, 255, v21 * v21 + 1, 1);
    v22 = *(uint64_u *)local_30;
    a1->f0xe_64 = *(uint64_u *)&local_30[6];
    a1->f0x8_64 = v22;
    a1->vt->vf29(a1, ((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 8);
    v23 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0xfc_32);
    a1->f0xc0_64 = v_fdiv32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4((uint64_t)v16->f0x38_32)));
    return;
}

void *sub_1425e4e00(struct class_146520fd0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_88[16];
    uint8_t local_76[14];
    uint128_t local_68;
    uint8_t local_58[37];

    v1 = a1->f0xfc_32;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), a2, (uint16_t)v1, (uint16_t)v1, 1, 0, 255, 1, 1);
    v2 = ((uint32_t)sub_144d9f3c0(a2) >> 3) * (v1 * v1);
    v3 = (void *)sub_144f97130(v2);
    memset(v3, 0, v2);
    *(ptr_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = v2;
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[29] = 0;
    local_68 = 0;
    *(uint128_u *)local_88 = 0;
    v4 = (void *)sub_145204e60(0, ((struct s_140164db0_1 *)(local_76)), 0, 2, ((uint64_t)(local_58)), 8, 0, ((uint64_t)(&local_68)), *(uint64_u *)local_88, __unset(stack_50));
    a1->f0x150_64 = (uint64_t)v4;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
        v4 = (void *)a1->f0x150_64;
    }
    return v4;
}
