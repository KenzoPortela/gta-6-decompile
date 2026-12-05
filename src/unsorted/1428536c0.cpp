#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428536c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140013e80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400f0100.h"
#include "unsorted/140126950.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216210.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404b6960.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14053f610.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f650.h"
#include "unsorted/14053f6a0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/140676520.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140a78f00.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140dd72d0.h"
#include "unsorted/140dd7330.h"
#include "unsorted/140ecb270.h"
#include "unsorted/141154e20.h"
#include "unsorted/141157e30.h"
#include "unsorted/14152d830.h"
#include "unsorted/141691570.h"
#include "unsorted/141ac9120.h"
#include "unsorted/1421453e0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/142853610.h"
#include "unsorted/142a20df0.h"
#include "unsorted/142b78a20.h"
#include "unsorted/142b808e0.h"
#include "unsorted/1449e61a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc05e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145001f10.h"
#include "unsorted/145049640.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145c098b0.h"
#include "unsorted/145dafbd0.h"
#include "unsorted/145dafc30.h"
#include "unsorted/145ec3130.h"

void sub_1428536c0(void)
{
    struct s_1428536c0_32 *v1;
    uint64_t v2;
    uint64_t local_588;
    uint8_t local_580[8];
    uint8_t local_578[16];
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[1312];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
            sub_140ecb270(((struct s_14053f670_0 *)(local_548)));
            local_588 = 32;
            local_568 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_568, local_558);
            v2 = sub_144ef66b0(((struct class_1463e5de0 *)(v1->f0x20_64)));
            *(uint32_u *)local_580 = 0;
            *(uint32_u *)&local_580[4] = v2;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_578)), 0);
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_548)), 0, v1, ((struct s_140001830_35 *)(local_580)), 0x4cbebc20, ((uint64_t)(local_558)), 0, ((uint64_t)(&local_588)), 0, 0xffffffff00000000, 0, 0);
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_548)), 4, 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_548)));
        }
    }
    return;
}

void sub_1428537c0(void)
{
    ((struct class_1462f89a0 *)(*(uint64_u *)&g_1478b0b50))->sub_1428537d0(); return;
}

void class_1462f89a0::sub_1428537d0()
{
    void *v1, *v16, *v17, *v35;
    struct s_1428537d0_32 *v2;
    uint32_t v3, v8, v24, v25, v26, v30, v32, v33;
    struct s_1428537d0_33 *v4;
    bool v5, v14;
    struct s_145001f10_0 *v6;
    uint8_t v7;
    struct s_1428537d0_37 *v9;
    struct s_1428537d0_38 *v10;
    uint64_t v11, v12, v13, v15, v19, v22, v23, v31;
    struct s_1428537d0_34 *v18;
    struct s_1428537d0_39 *v20;
    struct s_1428537d0_36 *v21;
    struct s_1428537d0_40 *v27;
    float v28;
    struct s_1428537d0_41 *v29;
    struct s_1428537d0_42 *v34;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(*(uint64_u *)&g_1478b0b50 + 8);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1428537d0_33 *)sub_144dd7510(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = (struct s_145001f10_0 *)sub_144e63d10(v3);
        if (v6 == NULL) {
            v4 = (struct s_1428537d0_33 *)sub_144dc05e0(v3, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (v4 == NULL || v4->f0x30_8 != 2) goto L_142853a5f;
        } else {
            v4 = (struct s_1428537d0_33 *)sub_145001f10(v6, 0, 1);
            if (v4 == NULL) goto L_142853a5f;
        }
    }
    v7 = v4->f0xfa_8;
    if (v7 <= 11) {
        v8 = (uint32_t)v7 & 0x1f;
        if (lshr32(3741, v8) & 1) {
            if (this->f0x40_32 != 2) {
                this->sub_142854520(v4);
            } else {
                this->sub_142853de0(v4);
                this->sub_142854520(v4);
            }
        } else if (lshr32(34, v8) & 1) {
            if (this->f0x40_32 != 2) {
                this->sub_142854520(v4);
            } else {
                v9 = (struct s_1428537d0_37 *)this->sub_142853c60(v4);
                this->sub_142853de0(v4);
                if (v9->f0x1d_8 != 0) {
                    this->sub_142854520(v4);
                } else {
                    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_68, local_78);
                    if (!(*(float_u *)&local_78[8] > 5.0f)) {
                        this->sub_142854520(v4);
                    } else {
                        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x44_32) >= 5000) {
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
                                    ((struct class_1466aa040 *)((struct class_1466aa040 *)v17))->ctor_2(v2->f0x9c_32, 4, 0x27f25c0e);
                                    *(ptr_u *)local_78 = v17;
                                    sub_1428540b0(v4, local_78);
                                    v9->f0x1d_8 = 1;
                                    this->sub_142854520(v4);
                                    goto L_142853859;
                                }
                                v11 = v14 ? v11 : v13;
                            }
                            __trap("bp");
                        }
                        this->sub_142854520(v4);
                    }
                }
            }
        }
    }
L_142853859:
    if (this->f0x40_32 == 2) {
        v18 = (struct s_1428537d0_34 *)sub_144dd1230(v4->f0x9c_32);
        if (v18 != NULL) {
            if ((v18->f0x10_8 & 1) != 0) {
                v19 = ((uint64_t)(((char *)(this->sub_142853c60(v4))) + 30));
                if (*(uint8_t *)v19 == 0) {
                    v20 = (struct s_1428537d0_39 *)sub_1416934b0(v4->f0x9c_32);
                    if (v20 != NULL) {
                        local_58 = 0;
                        *(uint128_t *)local_78 = 0;
                        sub_145c098b0(((struct s_1402cbb80_0 *)(v20)), v4, 1000.0f, 0, ((uint64_t)(local_78)), ((uint64_t)(&local_58)));
                        v20->f0x380_32 = 0x3ca3d70a;
                        *(uint8_t *)v19 = 1;
                    } else {
                        *(uint8_t *)v19 = 1;
                    }
                } else if (!v5) {
                    v21 = (struct s_1428537d0_36 *)sub_1416934b0(v4->f0x9c_32);
                    if (v21 != NULL) {
                        if (v21->f0x444_f32 > 0.5f) {
                            sub_142854580(v2->f0x9c_32);
                        }
                    }
                }
            }
        }
    }
L_142853a5f:
    v22 = sub_142a20df0(0xe04e86d5);
    if (this->f0x40_32 != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v23 = sub_140dcf180(v2->f0x9c_32);
    if (this->f0x28_8 == 0) {
        if ((uint8_t)v22 == 0 && (int32_t)(*(uint32_u *)&g_14a943768 - this->f0x44_32) >= 60000) {
            this->f0x28_8 = 1;
        }
    } else if ((uint8_t)v22 == 0) {
        v24 = *(uint32_u *)&g_14a943768;
        if ((uint8_t)v23 != 0) {
            this->f0x4c_32 = v24 + (v24 == 0);
            goto L_142853ac6;
        }
        if ((int32_t)(v24 - this->f0x4c_32) < 5000) goto L_b53;
        sub_1428536c0();
        v25 = *(uint32_u *)&g_14a943768;
        this->f0x4c_32 = v25 + (v25 == 0);
        if (this->f0x40_32 == 2) goto L_b53;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((uint8_t)v23 != 0) {
    L_142853ac6:
        v26 = v2->f0x9c_32;
        v27 = (struct s_1428537d0_40 *)sub_144dd1230(v26);
        if (v27 != NULL) {
            v28 = v27->f0x44_f32;
            if (v28 == 1.0f) {
                v29 = (struct s_1428537d0_41 *)sub_144fdf400(v26);
                if (v29 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v29->f0x5f14_32 = (uint32_t)sub_140a78f00(v2);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        if ((int32_t)(*(uint32_u *)&g_14a943768 - this->f0x54_32) >= 1000) {
            sub_142b836f0(v2, 0, 10.0f, 0, 0, 1);
            v30 = *(uint32_u *)&g_14a943768;
            this->f0x54_32 = v30 + (v30 == 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
L_b53:
    v31 = sub_140213500(v2);
    v32 = *(uint32_u *)&g_14a943768;
    if ((uint8_t)v31 == 0) {
        v33 = v32;
        this->f0x50_32 = v33 + (v33 == 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((int32_t)(v32 - this->f0x50_32) < 5000) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v34 = (struct s_1428537d0_42 *)sub_144da10f0(v2->f0x9c_32);
    if (v34 == NULL) {
        v33 = v32;
    } else {
        v35 = (void *)sub_144eb7510(((struct s_14019bd30_0 *)(v34->f0x660_64)), 68);
        if (v35 == NULL) {
            v33 = v32;
        } else {
            VCALL(v35, 159)(v35);
            v33 = *(uint32_u *)&g_14a943768;
        }
    }
    this->f0x50_32 = v33 + (v33 == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *class_1462f89a0::sub_142853c60(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v12, v13, v18, v21;
    struct s_142853c60_32 *v2;
    void *v3, *v14, *v16, *v17, *v20;
    uint64_t v4, v6, v10, v11, v15, v19;
    uint8_t local_38[31];

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (void *)this->f0x38_64;
        v4 = (uint64_t)v1 << 5;
        do {
            v5 = *(uint32_u *)v3;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v2->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v7 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    sub_1428545c0(((struct s_1428545c0_0 *)(local_38)), a2);
    v9 = this->f0x34_32;
    if (v9 != this->f0x30_32) {
        v10 = v9;
        v11 = this->f0x38_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = sub_144d9c140(8, (uint64_t)v12 << 5);
        v13 = this->f0x34_32;
        v14 = (void *)this->f0x38_64;
        if (v13 != 0) {
            v15 = 0;
            do {
                v16 = (void *)(v11 + v15);
                if (v16 != NULL) {
                    v17 = ((char *)(v14)) + v15;
                    *(uint32_u *)v16 = *(uint32_u *)v17;
                    *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v17)) + 4);
                    *(uint32_u *)(((char *)(v16)) + 16) = *(uint32_u *)(((char *)(v17)) + 16);
                    v18 = *(uint32_u *)(((char *)(v17)) + 27);
                    *(uint32_u *)(((char *)(v16)) + 24) = *(uint32_u *)(((char *)(v17)) + 24);
                    *(uint32_u *)(((char *)(v16)) + 27) = v18;
                }
                v15 = v15 + 32;
            } while ((uint64_t)v13 << 5 != v15);
            v14 = (void *)this->f0x38_64;
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        this->f0x38_64 = v11;
        this->f0x30_32 = v12;
        v10 = this->f0x34_32;
    }
    this->f0x34_32 = v10 + 1;
    if (v11 == 0) {
        v19 = 0;
    } else {
        v20 = (void *)(v11 + ((uint64_t)(uint32_t)v10 << 5));
        *(uint32_u *)v20 = *(uint32_u *)local_38;
        *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)&local_38[4];
        *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)&local_38[16];
        v21 = *(uint32_u *)&local_38[24];
        *(uint32_u *)(((char *)(v20)) + 27) = *(uint32_u *)&local_38[27];
        *(uint32_u *)(((char *)(v20)) + 24) = v21;
        v10 = this->f0x34_32 - 1;
        v19 = this->f0x38_64;
    }
    return (void *)(((uint64_t)(uint32_t)v10 << 5) + v19);
}

void class_1462f89a0::sub_142853de0(struct s_1400016d0_33 *a2)
{
    struct s_142853de0_33 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v7, v8;
    void *v6;
    uint8_t local_1a88[12];
    uint8_t local_1a78[16];
    uint8_t local_1a68[512];
    uint8_t local_1868[5632];
    uint8_t local_268[548];

    __chkstk();
    v1 = (struct s_142853de0_33 *)sub_145049640(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142853de0_33 *)sub_145049640(a2->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint32_u *)(((char *)(this->sub_142853c60(a2))) + 16);
    if (sub_14053f6a0(v1->f0x13c_32, ((struct s_14053f6a0_1 *)(v1->f0x140_64)), v2) != 0) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_145ec3130(((struct s_14053f630_0 *)(local_268)), 200.0f);
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), 8);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), 0);
    *(ptr_u *)&local_1a78[8] = local_1a68;
    *(uint64_u *)local_1a78 = 64;
    sub_1400f0100(v1, 0xc647b0e0, ((struct s_140003fc0_0 *)(local_1a78)));
    v5 = *(uint32_u *)&local_1a78[4];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_1a78[8];
        v7 = 0;
        do {
            sub_14053f650(((struct s_14053f610_0 *)(local_268)), ((void *)(*(uint64_u *)*(uint64_u *)(((char *)(v6)) + v7))));
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    }
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_268)), 0);
    *(uint32_u *)&local_1a88[8] = 0xffffffff;
    sub_140dd76f0(v1, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_1a88)), 0);
    *(uint32_u *)&local_1a78[4] = 0;
    v8 = *(uint64_u *)&local_1a78[8];
    if ((uint64_t)local_1a68 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

void sub_1428540b0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v10, v11, v16, v17, v18, v23, v24, v25, v30, v31, v32, v37, v38, v39;
    struct s_141154e20_0 *v2;
    struct s_1428540b0_32 *v3;
    uint8_t v4;
    struct s_1428540b0_33 *v5;
    uint32_t v6, v7, v8, v13, v14, v15, v20, v21, v22, v27, v28, v29, v34, v35, v36;
    bool v12, v19, v26, v33, v40;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v10 = v8 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
                    v11 = v5->f0x20_64;
                    v12 = v9 == v11;
                    v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) + 0x100000000) | v10 : v11;
                    if (v12) goto L_b13;
                    v9 = v12 ? v9 : v11;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v14 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v17 = v15 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
                    v18 = v5->f0x20_64;
                    v19 = v16 == v18;
                    v5->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v17 : v18;
                    if (v19) goto L_b13;
                    v16 = v19 ? v16 : v18;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v20 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v21 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                v23 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v24 = v22 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                    v25 = v5->f0x20_64;
                    v26 = v23 == v25;
                    v5->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                    if (v26) goto L_b13;
                    v23 = v26 ? v23 : v25;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_140216210(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v28 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v5->f0x20_64;
                v5->f0x10_32 = v5->f0x10_32 - 1;
                v31 = v29 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v31 << 2)) = ((uint32_t)v30 & 0x1ffff) | (v29 & 0xfffe0000);
                    v32 = v5->f0x20_64;
                    v33 = v30 == v32;
                    v5->f0x20_64 = v33 ? ((v30 & 0xffffffff00000000) + 0x100000000) | v31 : v32;
                    if (v33) goto L_b13;
                    v30 = v33 ? v30 : v32;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    sub_140216210(((struct class_1466c1a00 *)(v3)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v35 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
    v37 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v38 = v36 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v37 & 0x1ffff) | (v36 & 0xfffe0000);
        v39 = v5->f0x20_64;
        v40 = v37 == v39;
        v5->f0x20_64 = v40 ? ((v37 & 0xffffffff00000000) + 0x100000000) | v38 : v39;
        if (v37 != v39) {
            v37 = v40 ? v37 : v39;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}

void class_1462f89a0::sub_142854520(struct s_1400016d0_33 *a2)
{
    struct s_142854520_32 *v1;
    struct s_142854520_33 *v2;
    struct s_142854520_34 *v3;
    float v4;

    v1 = (struct s_142854520_32 *)this->sub_142853c60(a2);
    if (v1->f0x1c_8 == 0) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (struct s_142854520_34 *)sub_1450572a0(*(uint32_u *)(v2->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v2->f0x8_32 + 156));
        if (v3 != NULL) {
            v4 = v3->f0x94_f32;
            v1->f0x18_f32 = v4;
            v3->f0x94_f32 = v4 * 10.0f;
            v1->f0x1c_8 = 1;
        }
    }
    return;
}

void sub_142854580(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 156);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 132)(v1, 1); return;
}

struct s_1428545c0_0 *sub_1428545c0(struct s_1428545c0_0 *a1, struct s_1428545c0_1 *a2)
{
    struct s_1428545c0_32 *v1;
    uint32_t v2, v4;
    struct s_1428545c0_33 *v3;

    a1->f0x0_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4_32 = a2->f0xfa_8;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_16 = 0;
    a1->f0x1e_8 = 0;
    v3 = (struct s_1428545c0_33 *)sub_1450572a0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x94_32;
    }
    a1->f0x18_32 = v4;
    return a1;
}
