#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141827630.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fc330.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1405b6590.h"
#include "unsorted/142080b40.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/145461e90.h"
#include "unsorted/145485740.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1455cea70.h"

uint64_t class_1462e68f0::vf40(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1, v26;
    struct s_141827630_44 *v2;
    struct s_141827630_32 *v3;
    uint64_t v4, v10, v16, v18, v19, v20, v21, v22, v23, v25, v30, v31, v34;
    struct s_141827630_39 *v5;
    struct s_141827630_40 *v6;
    void *v7, *v9, *v11, *v12, *v29, *v33;
    uint16_t v8, v15;
    struct s_141827630_33 *v13;
    struct s_141827630_34 *v14;
    uint32_t v17, v24, v28, v36, v37, v38;
    struct s_141827630_41 *v27;
    struct s_141827630_43 *v32;
    struct s_141827630_42 *v35;

    v1 = this->f0x30_8;
    this->f0x31_8 = (this->f0x31_8 & 0xf9) | 2;
    if (v1 == 3) {
        v2 = (struct s_141827630_44 *)((rax & 0xffffffffffffff00) | v1);
        this->f0xb9_8 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_141827630_32 *)this->f0x38_64;
    if (v3 != NULL) {
        if (v3->f0x10_32 != 0) {
            if (a2 != 0) {
                v4 = a2;
            } else {
                v4 = sub_142080b40(((struct s_1400016d0_33 *)(this)), v3, 0);
                a4 = (uint32_t)a4;
            }
            v3->f0x19_8 = v3->f0x19_8 & 0xef;
            v3->f0x100_64 = v4;
            if ((uint8_t)a4 != 0) {
                if ((uint8_t)VCALL(v3, 22)(v3)   == 0) {
                    v5 = ((struct s_141827630_39 *)(*(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 32)));
                    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                    if ((void *)v6 != v5) {
                        if (v5->f0x10_8 == 6 && v6->f0x10_8 == 6) {
                            v7 = (void *)v6->f0x88_64;
                            if (v7 != NULL && (v6->f0x9c_8 & 1) != 0) {
                                v8 = v5->f0x9a_16;
                                if (v8 != 0) {
                                    v9 = (void *)v5->f0x88_64;
                                    v10 = 0;
                                    do {
                                        v11 = ((char *)(v9)) + v10;
                                        v12 = ((char *)(v7)) + v10;
                                        *(uint64_u *)v12 = *(uint64_u *)v11;
                                        *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)(((char *)(v11)) + 8);
                                        v10 = v10 + 16;
                                    } while ((uint32_t)v8 << 4 != v10);
                                }
                            }
                        }
                    }
                } else {
                    v13 = (struct s_141827630_33 *)v3->f0x170_64;
                    if (v13 != NULL) {
                        v14 = (struct s_141827630_34 *)v13->f0x108_64;
                        if (v14->f0x88_64 != 0 && (v14->f0x9c_8 & 1) != 0) {
                            v15 = *(uint16_u *)(v3->f0x1a8_64 + 54);
                            if (v15 == 0) {
                                v16 = 0;
                            } else {
                                v16 = 0;
                                for (;;) {
                                    if ((uint16_t)VCALL(v3, 129)(v3, (uint32_t)v16)   != 0xffff) break;
                                    v17 = (uint32_t)v16 + 1;
                                    if (v15 == (uint16_t)v17) goto L_b28;
                                    v16 = v17;
                                }
                            }
                            if ((uint16_t)v16 < v15) {
                                for (;;) {
                                    v18 = (uint64_t)((uint32_t)(uint16_t)v16 << 4) * 5;
                                    v19 = (uint16_t)v16;
                                    v20 = *(uint64_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + v18 + 56);
                                    v21 = VCALL(v3, 129)(v3, v19);
                                    sub_1455cea70(((struct s_140038650_32 *)(v3->f0x8_64)), (uint16_t)v21, v20);
                                    v22 = *(uint64_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + v18 + 64);
                                    v23 = VCALL(v3, 129)(v3, v19, v20);
                                    sub_1454b6460(((struct s_140038650_32 *)(v3->f0x8_64)), (uint16_t)v23, v22);
                                    do {
                                        v24 = v16 + 1;
                                        if ((uint16_t)v24 >= v15) goto L_b28;
                                        v25 = VCALL(v3, 129)(v3, v24);
                                        v16 = (uint32_t)v16 + 1;
                                    } while ((uint16_t)v25 == 0xffff);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b28:
    v26 = this->f0x30_8;
    if (v26 != 4 && v26 != 2) {
        v2 = (struct s_141827630_44 *)(uint64_t)v26;
        this->f0xb9_8 = 0;
        return (uint64_t)v2;
    }
    v27 = (struct s_141827630_41 *)sub_144e525d0(this->f0x9c_32);
    if (v27 != NULL && v27->f0x92_8 == 1) {
        v28 = v27->f0x1c_32;
        if (v28 != 0) {
            v29 = (void *)v27->f0x20_64;
            v30 = (uint64_t)v28 << 3;
            if (a2 == 0) {
                v31 = 0;
                do {
                    v32 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v29)) + v31)));
                    v33 = (void *)v32->f0x0_64;
                    if (v33 != NULL) {
                        sub_1405b6590(v32, 0, sub_142080b40(((struct s_1400016d0_33 *)(this)), v33, ((struct class_146622850 *)(v32))));
                    }
                    v31 = v31 + 8;
                } while (v30 != v31);
            } else {
                v34 = 0;
                do {
                    v35 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v29)) + v34)));
                    if (v35->f0x0_64 != 0) {
                        sub_1405b6590(v35, 0, a2);
                    }
                    v34 = v34 + 8;
                } while (v30 != v34);
            }
        }
    }
    v36 = this->f0x9c_32;
    if ((uint32_t)sub_145485740(v36) != 0) {
        v37 = v36;
    } else {
        sub_145461e90(((struct s_1400016d0_33 *)(this)), 1, 0);
        v37 = this->f0x9c_32;
    }
    v2 = (struct s_141827630_44 *)sub_144da0df0(v37);
    if (v2 != NULL) {
        v38 = v2->f0x28_32;
        v2 = (struct s_141827630_44 *)VCALL(this, 125)(this, ((uint8_t)v38 & 2) == 0 ? ((v38 & 4) >> 1) + 1 : 2);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_141827630_44 *)sub_1401e0ae0(this->f0x9c_32);
        }
    }
    this->f0xb9_8 = 0;
    return (uint64_t)v2;
}
