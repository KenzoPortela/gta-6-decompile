#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583f9b0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140f2c320.h"
#include "unsorted/1412e5a10.h"
#include "unsorted/141619090.h"
#include "unsorted/1416190a0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b15200.h"
#include "unsorted/141b15210.h"
#include "unsorted/141b15220.h"
#include "unsorted/141b15230.h"
#include "unsorted/141b15240.h"
#include "unsorted/141b15250.h"
#include "unsorted/141b15260.h"
#include "unsorted/141b15270.h"
#include "unsorted/141d12a40.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/1422bd6b0.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/1422bf310.h"
#include "unsorted/1422bf3a0.h"
#include "unsorted/14235b900.h"
#include "unsorted/142a50af0.h"
#include "unsorted/142a536a0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/14571d090.h"
#include "unsorted/145791040.h"
#include "unsorted/14583ef70.h"

void class_14619e180::vf4(struct s_14583f9b0_1 *a2)
{
    uint32_t v1, v2, v3, v7, v10, v11, v13, v14, v16, v20, v22, v24, v27;
    struct s_14583f9b0_33 *v4;
    struct s_1422be830_0 *v5;
    struct s_14583f9b0_35 *v6;
    void *v8, *v18, *v26, *v29;
    struct s_1422be830_0 *v9;
    struct s_1422be6c0_0 *v12;
    struct class_14619e180 *v15, *v23;
    struct s_14583f9b0_34 *v17;
    uint8_t v19, v21;
    struct s_14583f9b0_32 *v25;
    uint64_t v28;
    uint8_t local_78;
    uint8_t local_70;
    uint32_t local_60;
    uint8_t local_5c[4];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_14571d300(((void *)(this->f0x10_64))) == 0) {
        ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
        return;
    }
    VCALL(a2, 1)(a2, &local_60);
    sub_141b15200(&local_34);
    v1 = local_60;
    if (v1 == local_34) {
        a2->f0x8_64 = (uint64_t)this;
    } else {
        sub_140f2c320(&local_38);
        if (v1 == local_38) {
            ((struct class_14619e180 *)(a2->f0x8_64))->sub_14235b900(this);
        } else {
            sub_141619090(&local_3c);
            if (v1 == local_3c) {
                v2 = this->f0x48_32;
                if (v2 == 0) {
                    ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                    return;
                }
                v3 = a2->f0x8_32;
                v4 = ((struct s_14583f9b0_33 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v3 % v2) << 3))));
                for (;;) {
                    if (v4 == NULL) break;
                    if (v3 != v4->f0x0_32) goto continue_14583fbe3;
                    v5 = (struct s_1422be830_0 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
                    if (v5 != NULL) {
                        sub_1422be830(v5, 1);
                    }
                    this->sub_1422bebe0(((char *)((void *)v4)) + 8);
                    v6 = (struct s_14583f9b0_35 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
                    if (v6 == NULL) break;
                    sub_14583fe50(v6->f0x2c_32, ((void *)(v6->f0x30_64)));
                    break;
                continue_14583fbe3:
                    v4 = (struct s_14583f9b0_33 *)v4->f0x40_64;
                }
            } else {
                sub_1416190a0(&local_40);
                if (v1 == local_40) {
                    v7 = this->f0x5c_32;
                    v8 = (void *)this->f0x60_64;
                    v9 = (struct s_1422be830_0 *)sub_14583f380(v7, v8);
                    if (v9 == NULL) {
                        v10 = v7;
                    } else {
                        sub_1422be830(v9, 0);
                        v11 = this->f0x5c_32 - 1;
                        this->f0x5c_32 = v11;
                        v10 = v11;
                        v8 = (void *)this->f0x60_64;
                    }
                    v12 = (struct s_1422be6c0_0 *)sub_14583f380(v10, v8);
                    if (v12 != NULL) {
                        sub_1422be6c0(v12, 1);
                    }
                } else {
                    sub_141b15210(&local_44);
                    if (v1 != local_44) {
                        sub_141b14fa0(local_5c);
                        if ((uint8_t)VCALL(a2, 0)(a2, local_5c)   != 0) {
                            v13 = this->f0x5c_32;
                            if (v13 == 0) {
                                ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                return;
                            }
                            v14 = this->f0x48_32;
                            if (v14 == 0) {
                                ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                return;
                            }
                            v15 = (struct class_14619e180 *)a2->f0x8_64;
                            v16 = *(uint32_u *)(((char *)((void *)v15)) + 308);
                            v17 = ((struct s_14583f9b0_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v16 % v14) << 3))));
                            if (v17 == NULL) {
                                ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                return;
                            }
                            v18 = (void *)this->f0x10_64;
                            while (v16 != v17->f0x0_32) {
                                v17 = (struct s_14583f9b0_34 *)v17->f0x40_64;
                                if (v17 == NULL) {
                                    ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                    return;
                                }
                            }
                            v19 = a2->f0x10_8;
                            if (v15 != v18) {
                                sub_1422bed20(v15, v19);
                            } else {
                                sub_1422bece0(v13, ((void *)(this->f0x60_64)), v19);
                            }
                            this->sub_1422be930();
                        } else {
                            sub_141b14f30(&local_48);
                            if (local_60 == local_48) {
                                ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                return;
                            }
                            sub_141b15260(local_5c);
                            if ((uint8_t)VCALL(a2, 0)(a2, local_5c)   != 0) {
                                this->sub_1422beda0(((struct s_140004ce0_1 *)(a2)));
                            } else {
                                sub_141b15220(&local_4c);
                                v20 = local_60;
                                if (v20 == local_4c) {
                                    v21 = a2->f0x19_8;
                                    local_70 = 0;
                                    local_78 = v21;
                                    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)this))->vf10();
                                } else {
                                    sub_141b15230(&local_50);
                                    if (v20 == local_50) {
                                        sub_1400273c0(this);
                                    } else {
                                        sub_141b15240(&local_54);
                                        if (v20 == local_54) {
                                            sub_142a53bc0(this);
                                        } else {
                                            sub_141b15250(&local_58);
                                            if (v20 == local_58) {
                                                sub_1412e5a10(this);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v22 = this->f0x48_32;
                        if (v22 == 0) {
                            ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            return;
                        }
                        v23 = (struct class_14619e180 *)a2->f0x8_64;
                        v24 = *(uint32_u *)(((char *)((void *)v23)) + 308);
                        v25 = ((struct s_14583f9b0_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v24 % v22) << 3))));
                        if (v25 == NULL) {
                            ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                            return;
                        }
                        v26 = (void *)this->f0x10_64;
                        while (v24 != v25->f0x0_32) {
                            v25 = (struct s_14583f9b0_32 *)v25->f0x40_64;
                            if (v25 == NULL) {
                                ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
                                return;
                            }
                        }
                        v27 = this->f0x5c_32;
                        if (v27 != this->f0x58_32) {
                            v28 = v27;
                        } else {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 88)), (v27 > 1 ? v27 >> 1 : 1) + v27);
                            v28 = this->f0x5c_32;
                        }
                        v29 = (void *)this->f0x60_64;
                        this->f0x5c_32 = v28 + 1;
                        *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = ((char *)((void *)v25)) + 8;
                        if (v23 != v26) {
                            sub_1422bec50(v23);
                        } else {
                            this->sub_14583fe00(a2->f0x10_8);
                        }
                    }
                }
            }
        }
    }
    ((struct class_14630d900 *)((struct class_14630d900 *)this))->vf4(((struct s_14583fda0_1 *)(a2)));
    return;
}

void class_14630d900::vf4(struct s_14583fda0_1 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)sub_14571d300(((void *)(this->f0x10_64))) != 0) {
        VCALL(a2, 1)(a2, &local_24);
        sub_141b15270(&local_28);
        if (local_24 == local_28) {
            ((struct class_14619e180 *)(a2->f0x8_64))->sub_142a50af0(this);
        }
    }
    return;
}

void class_14619e180::sub_14583fe00(uint8_t a2)
{
    struct s_14583fe00_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14583fe00_32 *)sub_14583f380(this->f0x5c_32, ((void *)(this->f0x60_64)));
    v2 = v1->f0x2c_32;
    v3 = (void *)v1->f0x30_64;
    if (a2 != 0) {
        sub_1422bf310(v2, v3);
    } else {
        sub_14583fe50(v2, v3);
    }
    if ((uint8_t)sub_144f862d0() == 0) {
        sub_14583f610(((struct class_1461bcce0 *)(this))); return;
    }
    return;
}

void sub_14583fe50(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            sub_1422bf3a0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(a2)) + v1))));
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) break;
        }
    }
    return;
}
