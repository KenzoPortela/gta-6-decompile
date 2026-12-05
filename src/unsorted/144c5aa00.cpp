#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5aa00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140264850.h"
#include "unsorted/1406578a0.h"
#include "unsorted/141191450.h"
#include "unsorted/1413fe190.h"
#include "unsorted/142bce660.h"
#include "unsorted/142bdc110.h"
#include "unsorted/1448c3960.h"
#include "unsorted/144c5a980.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/145227760.h"

void class_146713ce0::vf3(uint64_t a2, uint8_t a3)
{
    this->sub_144c5aa70((a2 & 0xffffffffffffff00) | 1, a3); return;
}

void class_146713ce0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd80e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146713ce0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_144c5ab90(); return;
    }
    return;
}

void class_146713ce0::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c5aa70(0, 0); return;
    }
    return;
}

void class_146713ce0::sub_144c5aa70(uint64_t a2, uint8_t a3)
{
    struct s_144c5aa70_33 *v1;
    uint64_t v2, v3, v6, v14;
    void *v4;
    uint8_t v5, v7, v8, v9, v10, v11;
    struct s_142be11d0_0 *v12;
    struct s_144c5aa70_34 *v13;
    uint64_t local_20;

    if (this->f0x98_8 != 1) {
        return;
    }
    if (a3 == 0) {
        if (*(uint64_u *)(this->f0x8_64 + 56) != 0) {
            v1 = (struct s_144c5aa70_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
            a2 = (uint32_t)a2;
            if (v1 != NULL) {
                v2 = sub_144d9fa40(v1->f0x9c_32);
                if (v2 != 0) {
                    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
                    v4 = (void *)(v2 + v3);
                    v5 = *(uint8_t *)(((char *)(v4)) + 24);
                    if (v5 != 30) {
                        v6 = (__clobbered_r8 & 0xffffffffffffff00) | v5;
                    } else {
                        v7 = *(uint8_t *)(((char *)(v4)) + 25);
                        if (v7 != 30) {
                            v6 = (v3 & 0xffffffffffffff00) | v7;
                        } else {
                            v8 = *(uint8_t *)(((char *)(v4)) + 26);
                            if (v8 != 30) {
                                v6 = (v3 & 0xffffffffffffff00) | v8;
                            } else {
                                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                                if (v9 != 30) {
                                    v6 = (v3 & 0xffffffffffffff00) | v9;
                                } else {
                                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                                    if (v10 != 30) {
                                        v6 = (v3 & 0xffffffffffffff00) | v10;
                                    } else {
                                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                                        if (v11 == 30) goto L_b14;
                                        v6 = (v3 & 0xffffffffffffff00) | v11;
                                    }
                                }
                            }
                        }
                    }
                    v12 = ((struct s_142be11d0_0 *)(*(ptr_u *)(v2 + ((uint64_t)(uint8_t)v6 << 3) + 160)));
                    if (v12 != NULL) {
                        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
                        v14 = VCALL(v13, 1)(v13, a2, v6);
                        if (v14 == *(uint64_u *)&g_146dd8100) {
                            sub_142be11d0(v12, *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8));
                        }
                    }
                }
            }
        }
    }
L_b14:
    if ((uint8_t)a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    this->f0x98_8 = 0;
    return;
}

void class_146713ce0::sub_144c5ab90()
{
    struct s_144c5ab90_33 *v1;
    uint64_t v2, v3, v6, v7;
    uint32_t v4;
    struct s_144c5ab90_34 *v5;
    void *v8;
    uint8_t v9, v10, v11, v12, v13, v14, v15;
    struct s_1413fe190_0 *v16;
    uint64_t local_18;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    if (v2 == *(uint64_u *)&g_146dd8100) {
        v3 = *(uint64_u *)(this->f0x8_64 + 56) + 8;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            if (sub_142bcfe90(v4) != 0) {
                v5 = (struct s_144c5ab90_34 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
                if (v5 != NULL) {
                    v6 = sub_144d9fa40(v5->f0x9c_32);
                    if (v6 != 0) {
                        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
                        v8 = (void *)(v6 + v7);
                        v9 = *(uint8_t *)(((char *)(v8)) + 24);
                        if (v9 != 30) {
                            v10 = v9;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v8)) + 25);
                            if (v11 != 30) {
                                v10 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v8)) + 26);
                                if (v12 != 30) {
                                    v10 = v12;
                                } else {
                                    v13 = *(uint8_t *)(((char *)(v8)) + 27);
                                    if (v13 != 30) {
                                        v10 = v13;
                                    } else {
                                        v14 = *(uint8_t *)(((char *)(v8)) + 28);
                                        if (v14 != 30) {
                                            v10 = v14;
                                        } else {
                                            v15 = *(uint8_t *)(((char *)(v8)) + 29);
                                            if (v15 == 30) goto L_b2;
                                            v10 = v15;
                                        }
                                    }
                                }
                            }
                        }
                        v16 = ((struct s_1413fe190_0 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
                        if (v16 != NULL) {
                            this->f0x98_8 = (uint8_t)sub_1413fe190(v16, *(uint32_u *)v3);
                        }
                    }
                }
            }
        }
    }
L_b2:
    if (this->f0x98_8 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        sub_14065de60(((struct s_14065de60_0 *)(local_18)), this); return;
    }
    return;
}
