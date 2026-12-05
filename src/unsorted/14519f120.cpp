#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14519f120.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1402169a0.h"
#include "unsorted/1402d69f0.h"
#include "unsorted/1402d6a00.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1402d9e60.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14080b2a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/14519ead0.h"
#include "unsorted/14519fd90.h"

int32_t class_146480500::vf6()
{
    struct s_14519f120_32 *v1;
    uint32_t v2, v16, v19;
    void *v3;
    uint64_t v4, v8, v12, v13, v15, v17, v18;
    struct s_14519f120_33 *v5;
    struct s_14519f120_34 *v6;
    struct s_14519f120_35 *v7;
    struct s_14519f120_36 *v9;
    uint16_t v10;
    struct s_14519f430_1 *v11;
    struct s_14519f120_37 *v14;
    struct s_14519f120_38 *v20;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14519f120_32 *)this->f0x10_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b29;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_14020cfc0_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b28;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b28;
            v6 = (struct s_14519f120_34 *)v5->f0x20_64;
            v7 = (struct s_14519f120_35 *)sub_144f96a30(v6->f0x80_64);
            if (v7 == NULL) {
                v8 = 0;
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
            v9 = (struct s_14519f120_36 *)this->f0x18_64;
            v10 = v9->f0x30_16;
            if (v10 == 0) {
                v8 = 0;
            } else {
                v11 = (struct s_14519f430_1 *)v9->f0x28_64;
                v8 = 0;
                v12 = (uint64_t)v10 * 88;
                do {
                    if ((uint8_t)sub_14519f370(this->f0x2c_32, ((void *)(this->f0x30_64)), v11) == 0) {
                        v7->f0x10_64 = this->f0x8_64;
                        v7->f0x18_64 = 0;
                        v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_14519f430(this, v11, v6));
                    }
                    v11 = ((struct s_1402d71c0_1 *)(((char *)((void *)v11)) + 88));
                    v12 = v12 - 88;
                } while (v12 != 0);
            }
            if (this->f0x2c_32 != 0) {
                v13 = 0;
                for (;;) {
                    v14 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(this->f0x30_64 + (v13 << 3))));
                    if (v14 != NULL) {
                        v7->f0x10_64 = this->f0x8_64;
                        v15 = v14->f0x10_64;
                        v7->f0x18_64 = v15;
                        v16 = this->f0x3c_32;
                        if (v16 != 0) {
                            v17 = 0;
                            v18 = 0;
                            v19 = v16;
                            do {
                                *(v256_u *)local_68 = *(v256_u *)(this->f0x40_64 + v17);
                                if (*(uint64_u *)local_68 != (uint64_t)v14) goto continue_b24;
                                v20 = ((struct s_14012e780_1 *)(*(ptr_u *)&local_68[24]));
                                if (v20->f0x50_8 != 1) goto continue_b24;
                                local_70 = (uint64_t)v14;
                                if ((uint8_t)sub_1402d6f60(v14, ((struct s_1402d6f60_1 *)(&local_68[8])), v6, v20) != 0) {
                                    sub_1402d69f0(((void *)(*(uint64_u *)(local_70 + 16))));
                                }
                                sub_1402d6a00(((void *)(*(uint64_u *)(local_70 + 24))));
                                sub_1402d6bc0(((struct s_1402d6bc0_0 *)(local_70)));
                                v19 = this->f0x3c_32;
                                v14 = (struct s_14519f120_37 *)local_70;
                            continue_b24:
                                v18 = v18 + 1;
                                v17 = v17 + 32;
                            } while (v18 < v19);
                            v15 = v14->f0x10_64;
                        }
                        if (v15 == 0) {
                            if (v14->f0x18_64 != 0) {
                                sub_1402d7120(v14);
                                sub_14519ee90(v14);
                                if (v14->f0x18_64 == 0) {
                                    sub_1402d9270(v14);
                                }
                            }
                        } else {
                            v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_14519faf0(this, v14, v6));
                        }
                    }
                    v13 = v13 + 1;
                    if (v13 >= this->f0x2c_32) break;
                }
            }
            this->f0x3c_32 = 0;
            sub_14519f660(((struct class_14647c8f0 *)(this->f0x20_64)), 0);
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        continue_b28:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b29:
        v1 = (struct s_14519f120_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            v8 = 0;
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
    }
}

int8_t sub_14519f370(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_14519f370_32 *v2;
    uint8_t v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = ((struct s_14519f370_32 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if ((uint8_t)sub_14519f3f0(v2->f0x28_64, v2->f0x30_64, ((uint64_t)(a3))) == 0) goto continue_b3;
        v3 = sub_14519f400(((struct s_1400199d0_0 *)(v2->f0x98_64)), v2->f0xb0_8);
        v4 = 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        if (v2->f0x10_64 != 0) {
            return v4;
        }
    continue_b3:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return 0;
}

int8_t sub_14519f3f0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return (a2 == a3) | (a1 == a3);
}

int8_t sub_14519f400(struct s_14519f410_0 *a1, uint8_t a2)
{
    return sub_14519f410(a1, a2);
}

int8_t sub_14519f410(struct s_14519f410_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (a1->f0x22c_8 & 4) >> 2;
    }
    return v1;
}

int8_t sub_14519f430(struct class_146480500 *a1, struct s_14519f430_1 *a2, struct s_1402d73c0_2 *a3)
{
    struct s_14519f430_32 *v1;
    struct class_14647c8f0 *v2;
    uint64_t v3, v14;
    struct class_14647c950 *v4;
    uint32_t v5, v6, v11, v16;
    uint8_t v7, v9;
    void *v8, *v12, *v13, *v17, *v18;
    struct s_1402d6c80_0 *v10;
    struct s_14519f430_33 *v15;
    uint8_t local_59;
    uint8_t local_58[32];

    v1 = (struct s_14519f430_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14519f660(((struct class_14647c8f0 *)(a1->f0x20_64)), v1->f0x8_64);
    v2 = (struct class_14647c8f0 *)a1->f0x20_64;
    v3 = (uint64_t)v2->vt->vf4__purecall;
    if (v3 != (uint64_t)class_14647c8f0__vf4) {
        ((fn_t)v3)(v2, local_58);
    } else {
        class_14647c8f0__vf4(v2, ((struct s_14519f7c0_1 *)(local_58)));
    }
    v4 = ((struct class_14647c950 *)(*(ptr_u *)local_58));
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)v4->vt->vf9(v4, a3)   != 0) {
        return 0;
    }
    local_59 = 0;
    v5 = (uint32_t)sub_1402d71c0(a1, a2, a3, &local_59);
    if (v5 == -1) {
        return 0;
    }
    v6 = a1->f0x2c_32;
    v7 = local_59;
    if (v6 == a1->f0x28_32) {
        if ((v7 & 1) == 0) {
            return 0;
        }
        v8 = (void *)(((uint64_t)v5 << 3) + a1->f0x30_64);
        v9 = 1;
    } else if ((v7 & 1) != 0) {
        v8 = (void *)(((uint64_t)v5 << 3) + a1->f0x30_64);
        v9 = 1;
    } else {
        v10 = (struct s_1402d6c80_0 *)sub_144f97130(216);
        if (v10 == NULL) {
            v11 = v6;
            v10 = NULL;
        } else {
            sub_1402d6c80(v10, a1, a1->f0x18_64 + 8);
            v11 = a1->f0x2c_32;
        }
        v12 = (void *)a1->f0x30_64;
        v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
        if (v11 != v5) {
            v8 = ((char *)(v12)) + ((uint64_t)v5 << 3);
            v14 = (uint64_t)v13 - (uint64_t)v8 - 8;
            *(uint64_u *)v13 = *(uint64_u *)(((char *)(v12)) + ((uint64_t)(v11 - 1) << 3));
            memmove(((char *)(v13)) - v14, v8, v14);
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            *(ptr_u *)v8 = v10;
        } else {
            a1->f0x2c_32 = v5 + 1;
            *(ptr_u *)v13 = v10;
            v8 = (void *)(a1->f0x30_64 + ((uint64_t)a1->f0x2c_32 << 3) - 8);
        }
        v9 = 0;
    }
    v15 = ((struct s_1402d6bc0_0 *)(*(ptr_u *)v8));
    if (a2->f0x50_8 == 0) {
        if ((uint8_t)sub_1402d6f60(((struct s_14020cfc0_34 *)(v15)), ((struct s_1402d6f60_1 *)(local_58)), a3, a2) != 0) {
            sub_1402d69f0(((void *)(v15->f0x10_64)));
        }
        if (v9 != 0) {
            v15->f0xd0_8 = 1;
        }
        sub_1402d6a00(((void *)(v15->f0x18_64)));
        sub_1402d6bc0(v15);
    }
    *(uint128_t *)&local_58[16] = *(uint128_u *)local_58;
    v16 = a1->f0x3c_32;
    v17 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v16 + 1;
    if (v17 != NULL) {
        v18 = ((char *)(v17)) + ((uint64_t)v16 << 5);
        *(ptr_u *)v18 = v15;
        *(uint128_u *)(((char *)(v18)) + 8) = *(uint128_t *)&local_58[16];
        *(ptr_u *)(((char *)(v18)) + 24) = a2;
    }
    return 1;
}

struct s_14519f7c0_1 *class_14647c8f0__vf4(struct class_14647c8f0 *self, struct s_14519f7c0_1 *a2)
{
    void *v1;

    v1 = (void *)self->f0x48_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
    } else {
        sub_14519f7c0(self, a2, ((struct s_1400095e0_32 *)(*(uint64_u *)v1)));
    }
    return a2;
}

void *sub_14519f660(struct s_14519f660_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v10, *v16;
    uint32_t v2, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v25;
    uint128_t v6, v7, v11, v17;
    bool v23;
    uint64_t v24;

    if (a2 == 0) {
        v1 = NULL;
        a1->f0x48_64 = (uint64_t)v1;
        return v1;
    }
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        v1 = NULL;
        a1->f0x48_64 = (uint64_t)v1;
        return v1;
    }
    v3 = (void *)a1->f0x40_64;
    v4 = v2 - 1;
    v5 = (uint32_t)a2 >> 7;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + 16 + v14 * 48) != a2) goto continue_14519f76a;
                if ((v14 | (v9 << 4)) == -1) {
                    v1 = NULL;
                    a1->f0x48_64 = (uint64_t)v1;
                    return v1;
                }
                for (;;) {
                    v15 = v5 & v4;
                    v16 = ((char *)(v3)) + (uint64_t)v15 * 784;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v7));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(((char *)(v16)) + 16 + v20 * 48) == a2) {
                                v21 = v20 | (v15 << 4);
                                goto break_b11;
                            }
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v21 = 0xffffffff;
                        break;
                    }
                    v5 = v15 + 1;
                }
            break_b11:
                v23 = v21 == -1;
                if (v23) {
                    v24 = 0;
                } else {
                    v24 = (v21 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v21 >> 4) * 784) + 16;
                }
                if (v23) {
                    v1 = NULL;
                    a1->f0x48_64 = (uint64_t)v1;
                    return v1;
                }
                v1 = (void *)(v24 + 8);
                a1->f0x48_64 = (uint64_t)v1;
                return v1;
            continue_14519f76a:
                v25 = (v13 - 1) & v13;
                v13 = v25;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v1 = NULL;
    a1->f0x48_64 = (uint64_t)v1;
    return v1;
}

void sub_14519f7c0(struct class_14647c8f0 *a1, struct s_14519f7c0_1 *a2, struct s_14519f7c0_2 *a3)
{
    struct s_14519f7c0_32 *v1, *v6, *v11, *v17;
    uint32_t v2, v7, v12, v16, v18, v22, v23, v27;
    void *v3, *v8, *v13, *v19, *v24, *v28;
    uint64_t v4, v9, v14, v20, v25;
    struct s_14519f7c0_33 *v5;
    struct s_14519f7c0_34 *v10;
    struct s_14519f7c0_35 *v15;
    struct s_14519f7c0_36 *v21;
    struct class_14647c950 *v26;
    uint32_t local_5c;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_14519f7c0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b39;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b38;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b38;
            v6 = (struct s_14519f7c0_32 *)a1->f0x8_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                for (;;) {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xa89cbb7d)   != 0) break;
                    }
                    v9 = v9 + 8;
                    if ((uint64_t)v7 << 3 == v9) goto continue_b11;
                }
            L_b13:
                v11 = (struct s_14519f7c0_32 *)a1->f0x8_64;
                for (;;) {
                    v12 = v11->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v11->f0x10_64;
                        v14 = 0;
                        do {
                            v15 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                            if (v15 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v15, 0)(v15, 0x645ca269)   != 0) {
                                v16 = v15->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v14 = v14 + 8;
                        } while ((uint64_t)v12 << 3 != v14);
                    }
                    v11 = (struct s_14519f7c0_32 *)v11->f0x28_64;
                    local_5c = 0;
                    if (v11 == NULL) {
                        v16 = 0;
                        break;
                    }
                }
            break_b22:
                v17 = (struct s_14519f7c0_32 *)a1->f0x8_64;
                for (;;) {
                    v18 = v17->f0xc_32;
                    if (v18 != 0) {
                        v19 = (void *)v17->f0x10_64;
                        v20 = 0;
                        do {
                            v21 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v19)) + v20)));
                            if (v21 == NULL) goto continue_b27;
                            if ((uint8_t)VCALL(v21, 0)(v21, 0x40b0f13b)   != 0) {
                                v22 = v21->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v20 = v20 + 8;
                        } while ((uint64_t)v18 << 3 != v20);
                    }
                    v17 = (struct s_14519f7c0_32 *)v17->f0x28_64;
                    if (v17 == NULL) {
                        v22 = 0;
                        break;
                    }
                }
            break_b31:
                v23 = a3->f0x4_32;
                if (v23 == 0) {
                    return;
                }
                v24 = (void *)a3->f0x8_64;
                v25 = 0;
                for (;;) {
                    v26 = ((struct class_14647c950 *)(*(ptr_u *)(((char *)(v24)) + v25 + 16)));
                    if (v26 == NULL) goto continue_b36;
                    v27 = (uint32_t)sub_14519fa20(((struct s_1400095e0_32 *)(a1->f0x10_64)), v26);
                    if (!((*(uint32_u *)(a1->f0x48_64 + ((uint64_t)(v27 >> 5) << 2) + 8) >> (v27 & 0x1f)) & 1)) goto continue_b36;
                    if ((uint8_t)sub_14519fa60(v26, ((struct s_1400704c0_1 *)(v5->f0x20_64)), v16, v22) == 0) goto continue_b36;
                    v28 = (void *)v26->vt->vf4(v26);
                    if (v28 == NULL) {
                        if ((uint8_t)v26->vt->vf9(v26)   != 0) {
                            v28 = NULL;
                            break;
                        }
                    } else {
                        if (v10 == NULL) break;
                        if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v10)), v28) == 0) break;
                    }
                continue_b36:
                    v25 = v25 + 32;
                    if ((uint64_t)v23 << 5 == v25) {
                        return;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_64 = (uint64_t)v28;
                return;
            continue_b11:
                v6 = (struct s_14519f7c0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v10 = NULL;
                    goto L_b13;
                }
            }
        continue_b38:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b39:
        v1 = (struct s_14519f7c0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}

int32_t sub_14519fa20(struct s_14519fa20_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

uint64_t sub_14519fa60(struct class_14647c950 *a1, struct s_144e6e530_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 >> 5) << 2) + 28) >> (a3 & 0x1f)) & 1) || (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a4 >> 5) << 2) + 32) >> (a4 & 0x1f)) & 1) {
        return 0;
    }
    v1 = (uint64_t)a1->vt->vf6__purecall;
    if (v1 == (uint64_t)class_14647cc90__vf6) {
        return class_14647cc90__vf6((struct class_14647cc90 *)a1, a2);
    }
    if (v1 == (uint64_t)class_14647c950__vf6) {
        return class_14647c950__vf6(a1, a2);
    }
    return ((fn_t)v1)(a1, a2, class_14647c950__vf6);
}

int8_t class_14647cc90__vf6(struct class_14647cc90 *self, struct s_144e6e530_1 *a2)
{
    uint64_t rax;
    struct class_146600350 *v1;

    v1 = (struct class_146600350 *)self->f0x60_64;
    if (v1 != NULL) {
        rax = sub_14519fae0(v1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_14519fae0(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    return sub_144e6e530(a1, a2);
}

int32_t sub_14519faf0(struct class_146480500 *a1, struct s_14519faf0_1 *a2, struct s_1402d73c0_2 *a3)
{
    struct s_14519faf0_33 *v1;
    struct class_14647c8f0 *v2;
    void *v3, *v8, *v13, *v15, *v16;
    uint32_t v4, v7, v11, v19;
    struct s_14519faf0_34 *v5;
    struct s_14519faf0_35 *v6;
    uint64_t v9, v14, v17;
    struct s_14519faf0_36 *v10;
    struct s_1402d73c0_2 *v12;
    struct s_1402d6bf0_0 *v18;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = ((struct s_14020d1b0_33 *)(*(ptr_u *)(a2->f0x28_64 + 16)));
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x30_64 == 0 || (a2->f0xd0_8 & 1) == 0) {
        sub_14519f660(((struct class_14647c8f0 *)(a1->f0x20_64)), v1->f0x8_64);
        v2 = (struct class_14647c8f0 *)a1->f0x20_64;
        v2->vt->vf4__purecall(v2, local_50);
        if (*(uint64_u *)local_50 != 0) {
            if ((uint8_t)sub_1402d6f60(a2, ((struct s_1402d6f60_1 *)(local_50)), a3, ((struct class_146480630 *)(a1->f0x18_64))->sub_1402d6c50(*(uint64_u *)&local_50[8])) != 0) {
                sub_1402d69f0(((void *)(a2->f0x10_64)));
            }
            v3 = *(ptr_u *)local_50;
            if ((uint8_t)VCALL(v3, 9)(v3, a3)   != 0) {
                v4 = 1;
            } else {
                sub_1402d6a00(((void *)(a2->f0x18_64)));
                sub_1402d6bc0(((struct s_1402d6bc0_0 *)(a2)));
                v4 = 0;
            }
        } else {
            v5 = (struct s_14519faf0_34 *)a2->f0x10_64;
            local_68 = (uint64_t)a3;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_14519faf0_35 *)a1->f0x10_64;
                for (;;) {
                    v7 = v6->f0xc_32;
                    if (v7 == 0) goto continue_b11;
                    v8 = (void *)v6->f0x10_64;
                    v9 = 0;
                    do {
                        v10 = ((struct s_14020cfc0_32 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                        if (v10 == NULL) goto continue_b10;
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xa89cbb7d)   == 0) goto continue_b10;
                        if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v10)), ((void *)(VCALL(v5, 16)(v5)))) == 0) {
                            if ((uint8_t)sub_14519fd90(((struct s_14519fd90_0 *)(v10)), ((void *)(v5->f0x8_64))) == 0) goto break_b15;
                        }
                        *(uint64_u *)&local_60[8] = 0;
                        v11 = v1->f0x2c_32;
                        if (v11 == 0) {
                            v4 = 0;
                            goto L_b19;
                        }
                        v12 = (struct s_1402d73c0_2 *)local_68;
                        v13 = (void *)v1->f0x30_64;
                        v14 = (uint64_t)v11 << 5;
                        do {
                            v15 = ((char *)(v13)) + 16;
                            v16 = *(ptr_u *)v15;
                            if (v16 == NULL) goto continue_b32;
                            if ((uint8_t)VCALL(v16, 9)(v16, v12)   == 0) goto continue_b32;
                            v17 = *(uint64_u *)v15;
                            *(uint64_u *)local_60 = v17;
                            if (v17 == 0) {
                                v4 = 0;
                                goto L_b19;
                            }
                            if ((uint8_t)sub_1402d6f60(a2, ((struct s_1402d6f60_1 *)(local_60)), v12, 0) == 0) {
                                v4 = 1;
                                goto L_b19;
                            }
                            sub_1402d69f0(((void *)(a2->f0x10_64)));
                            v4 = 1;
                            goto L_b19;
                        continue_b32:
                            v13 = ((char *)(v13)) + 32;
                            v14 = v14 - 32;
                        } while (v14 != 0);
                        v4 = 0;
                        goto L_b19;
                    continue_b10:
                        v9 = v9 + 8;
                    } while ((uint64_t)v7 << 3 != v9);
                continue_b11:
                    v6 = (struct s_14519faf0_35 *)v6->f0x28_64;
                    if (v6 == NULL) break;
                }
            break_b15:
                if ((uint8_t)VCALL(v5, 0)(v5, 0x64156488)   == 0) {
                    v4 = 0;
                } else {
                    v18 = (struct s_1402d6bf0_0 *)a2->f0x98_64;
                    if ((uint8_t)sub_1402d6bf0(v18) != 0) {
                        if ((uint8_t)sub_14519f400(v18, a2->f0xb0_8) != 0) {
                            v4 = 0;
                            goto L_b19;
                        }
                    }
                    if ((uint8_t)sub_14519ead0(v5) != 0) {
                        if (VCALL(v5, 47)(v5)   != 0) {
                            v4 = 1;
                        } else {
                            sub_1402d6e20(((struct s_1402d6e20_0 *)(((char *)((void *)a2)) + 72)), v5, ((void *)(a2->f0x10_64)), 0);
                            v4 = 1;
                        }
                    } else {
                        v4 = 0;
                    }
                }
            }
        L_b19:
            sub_14519eed0(a2, 0);
        }
        v19 = (uint8_t)sub_14519ee90(a2) | v4;
        return v19;
    }
    sub_1402d9e60(a2, a3);
    return 0;
}
