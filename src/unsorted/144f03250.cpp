#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f03250.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1407cb700.h"
#include "unsorted/1447898e0.h"
#include "unsorted/14478a530.h"
#include "unsorted/14478a7a0.h"
#include "unsorted/144d9daf0.h"
#include "unsorted/144d9db10.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e372a0.h"
#include "unsorted/144f048d0.h"

void sub_144f03250(uint64_t a1, struct class_146675ab0 *a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v8;
    float v2;
    struct s_144f03250_33 *v3;
    uint16_t v4;
    void *v5;
    uint8_t local_e0[8];
    uint8_t local_d8[24];
    uint8_t local_80[70];

    v1 = sub_144e37510(a2);
    *(uint64_u *)local_d8 = a1;
    *(uint64_u *)&local_d8[16] = 8;
    *(uint32_u *)&local_80[24] = 0;
    *(uint16_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[16] = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_80[40] = 0xffffffff;
    *(uint64_u *)&local_80[48] = 0;
    sub_144f03b10(((struct s_144f03b10_0 *)(local_d8)), (uint8_t)v1, a3, 0, 0);
    if (*(uint8_t *)&local_80[69] != 0) {
        return;
    }
    for (;;) {
        sub_144f033e0(a2, local_e0, ((struct s_140088c80_2 *)(local_80)));
        if (*(uint8_t *)local_e0 != 1) {
            sub_144f041c0(((struct s_144f041c0_0 *)(local_d8)));
            if (*(uint8_t *)&local_80[69] != 0) break;
        } else {
            v2 = *(float_u *)&local_e0[4];
            if (v2 != 1.0f && *(uint8_t *)&local_80[28] == 26) {
                if (*(uint8_t *)&local_80[29] == 0) {
                    v3 = ((struct s_1401ef610_36 *)(*(ptr_u *)(*(uint64_u *)local_80 + 16)));
                    v4 = v3->f0x10_16;
                    if (v4 != 0) {
                        v5 = (void *)v3->f0x0_64;
                        v6 = 0;
                        do {
                            v7 = (uint64_t)v5 + v6 + 16;
                            *(float_u *)v7 = v2 * *(float_u *)v7;
                            v6 = v6 + 32;
                        } while ((uint32_t)v4 << 5 != v6);
                    }
                } else {
                    v8 = *(uint64_u *)*(uint64_u *)&local_80[8] + ((uint64_t)*(uint32_u *)&local_80[16] << 5) + 16;
                    *(float_u *)v8 = v2 * *(float_u *)v8;
                }
            }
            sub_144f034f0(((struct s_144f034f0_0 *)(local_d8)));
            if (*(uint8_t *)&local_80[69] != 0) break;
        }
    }
    return;
}

void sub_144f033e0(struct class_146675ab0 *a1, void *a2, struct s_140088c80_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_21;
    uint64_t local_20;

    local_21 = 0;
    v1 = (uint64_t)a1->vt->vf1__purecall;
    if (v1 == (uint64_t)class_146675ad0__vf1) {
        class_146675ad0__vf1((struct class_146675ad0 *)a1, ((struct s_140088c80_1 *)(&local_20)), a3, &local_21);
    } else if (v1 != (uint64_t)class_146675af0__vf1) {
        if (v1 != (uint64_t)sub_144e37630) {
            ((fn_t)v1)(a1, &local_20, a3, &local_21);
        } else {
            sub_144e37630(a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
        }
    } else {
        class_146675af0__vf1((struct class_146675af0 *)a1, ((struct s_1400feec0_32 *)(&local_20)), a3, ((uint64_t)(&local_21)));
    }
    v2 = a1->f0x18_64;
    if (v2 != 0 && local_21 == 0) {
        sub_144f033e0(((struct class_146675ab0 *)(v2)), a2, a3);
    } else {
        *(uint64_u *)a2 = local_20;
    }
    return;
}

void class_146675ad0__vf1(struct class_146675ad0 *self, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    sub_140088c80(self, a2, a3, a4);
    return;
}

void class_146675af0__vf1(struct class_146675af0 *self, struct s_144f03610_2 *a2, struct s_144f036d0_1 *a3, uint64_t a4)
{
    sub_144f03610(self->f0x2c_32, ((void *)(self->f0x30_64)), a2, a3, a4);
    return;
}

uint64_t sub_144f034f0(struct s_144f034f0_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v8, v10;
    uint32_t v3, v6, v9;
    uint16_t v7;
    uint8_t v11;
    uint8_t local_88[62];

    v1 = ((char *)((void *)a1)) + 88;
    v2 = sub_144f036f0(((struct s_144f036f0_0 *)(v1)));
    if (a1->f0x80_32 != -1) {
        return v2;
    }
    if (a1->f0x78_64 != 0) {
        return v2;
    }
    v3 = a1->f0x14_32;
    v4 = a1->f0x8_32 + 1;
    do {
        a1->f0x8_32 = v4;
        if ((uint32_t)v4 >= v3) {
            a1->f0x9d_8 = 1;
            return v2;
        }
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 24);
        v6 = a1->f0x90_32;
        v7 = a1->f0x94_16;
        *(uint32_u *)&local_88[24] = 0;
        *(uint16_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[40] = 0xffffffff;
        *(uint64_u *)&local_88[48] = v5;
        *(uint32_u *)&local_88[56] = v6;
        *(uint16_u *)&local_88[60] = v7;
        sub_144f03cd0(((struct s_144f036f0_0 *)(local_88)));
        *(v256_u *)v1 = *(v256_u *)local_88;
        v8 = *(uint64_u *)&local_88[32];
        a1->f0x78_64 = v8;
        v9 = *(uint32_u *)&local_88[40];
        a1->f0x80_32 = v9;
        v10 = *(uint64_u *)&local_88[54];
        v11 = v8 == 0;
        v2 = (v8 & 0xffffffffffffff00) | v11;
        a1->f0x88_64 = *(uint64_u *)&local_88[48];
        a1->f0x8e_64 = v10;
        v4 = v4 + 1;
    } while (((v9 == -1) & v11) != 0);
    return v2;
}

void sub_144f03610(uint32_t a1, void *a2, struct s_144f03610_2 *a3, struct s_144f036d0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct class_1466770e0 *v3;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct class_1466770e0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        v4 = (uint64_t)v3->vt->vf1;
        if (v4 != (uint64_t)class_1466770e0__vf1) {
            if (v4 == (uint64_t)class_146677110__vf1) {
                if ((uint8_t)class_146677110__vf1((struct class_146677110 *)v3, a4, a3) == 0) goto continue_b5;
                break;
            }
            v5 = ((fn_t)v4)(v3, a4, a3);
        } else {
            v5 = class_1466770e0__vf1(v3, a4, a3);
        }
        if ((uint8_t)v5 != 0) break;
    continue_b5:
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) {
            return;
        }
    }
    *(uint8_t *)v1 = 1;
    return;
}

int8_t class_146677110__vf1(struct class_146677110 *self, struct s_144f03fb0_1 *a2, void *a3)
{
    return ((struct class_146677110 *)(self))->sub_144f03fb0(a2, a3);
}

int8_t class_1466770e0__vf1(struct class_1466770e0 *self, struct s_144f036d0_1 *a2, void *a3)
{
    return ((struct class_1466770e0 *)(self))->sub_144f039c0(a2->f0x18_32, a2->f0x1c_8, a3);
}

uint64_t sub_144f036f0(struct s_144f036f0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12;
    uint64_t v2, v8, v14, v18, v21, v23;
    struct s_144f036f0_32 *v5, *v11, *v19;
    void *v7, *v13, *v22;
    int32_t v15;
    struct s_144f036f0_33 *v16;
    uint8_t v17;
    uint16_t v20;

    v1 = a1->f0x38_32;
    if (a1->f0x3c_8 != 0) {
        if (v1 != 0) {
            if (a1->f0x3d_8 != 1 || a1->f0x1c_8 != 26) {
                v2 = v1;
            } else {
                v3 = a1->f0x10_32;
                v4 = v3 + 1;
                a1->f0x10_32 = v4;
                v5 = (struct s_144f036f0_32 *)a1->f0x8_64;
                if (v5 == NULL) {
                    v2 = v4;
                } else {
                    v6 = v5->f0x10_16;
                    if (v4 >= v6) {
                        v2 = v4;
                    } else {
                        v7 = (void *)(((uint64_t)v4 << 5) + v5->f0x0_64 + 24);
                        v2 = v4;
                        v8 = v3 + 2;
                        while (*(uint64_u *)v7 == 0) {
                            v2 = v2 + 1;
                            a1->f0x10_32 = v8;
                            if ((uint32_t)(-v6 + v8 + 1) == 1) goto L_b13;
                            v7 = ((char *)(v7)) + 32;
                            v8 = (uint32_t)v8 + 1;
                        }
                    }
                    if ((uint32_t)v2 < v6) {
                        return v2;
                    }
                }
            }
        L_b13:
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            return v2;
        }
    } else if (v1 == 0) {
        if (a1->f0x3d_8 == 1 && a1->f0x1c_8 == 26) {
            v9 = a1->f0x10_32;
            v10 = v9 + 1;
            a1->f0x10_32 = v10;
            v11 = (struct s_144f036f0_32 *)a1->f0x8_64;
            if (v11 != NULL) {
                v12 = v11->f0x10_16;
                if (v10 >= v12) {
                    v2 = v10;
                } else {
                    v13 = (void *)(((uint64_t)v10 << 5) + v11->f0x0_64 + 24);
                    v2 = v10;
                    v14 = v9 + 2;
                    while (*(uint64_u *)v13 == 0) {
                        a1->f0x10_32 = v14;
                        if ((uint32_t)(-v12 + v14 + 1) == 1) goto L_144f037a8;
                        v13 = ((char *)(v13)) + 32;
                        v2 = v2 + 1;
                        v14 = (uint32_t)v14 + 1;
                    }
                }
                if ((uint32_t)v2 < v12) {
                    return v2;
                }
            }
        }
    L_144f037a8:
        v15 = a1->f0x28_32 + 1;
        a1->f0x28_32 = v15;
        if (v15 >= (int32_t)(*(uint32_u *)(a1->f0x20_64 + 20) & 0x7fff)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
        }
        sub_144f03900(a1);
    }
    v2 = (int32_t)a1->f0x28_32;
    v16 = (struct s_144f036f0_33 *)a1->f0x20_64;
    if ((~v2 | (uint64_t)v16) == 0) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        return v2;
    }
    v17 = a1->f0x3d_8;
    v18 = v16->f0x0_64 + (v2 << 5);
    v2 = *(uint64_u *)(v18 + 24);
    if ((((uint8_t)(v2 >> 32) != 26) | (v17 ^ 1)) == 0) {
        v19 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v18 + 16)));
        v20 = v19->f0x10_16;
        v21 = (uint16_t)(v20 + (uint32_t)(v20 == 0));
        v22 = (void *)(v19->f0x0_64 + 24);
        v23 = 0;
        while (*(uint64_u *)v22 == 0) {
            v23 = v23 + 1;
            if (v21 == v23) {
                v23 = v21;
                break;
            }
            v22 = ((char *)(v22)) + 32;
        }
        v18 = (uint32_t)v23 >= v20 ? 0 : v18;
    } else {
        v19 = NULL;
        v23 = 0;
    }
    a1->f0x0_64 = v18;
    a1->f0x8_64 = (uint64_t)v19;
    a1->f0x10_32 = v23;
    a1->f0x18_32 = v2;
    a1->f0x1c_8 = (uint8_t)(v2 >> 32);
    a1->f0x1d_8 = v17;
    return v2;
}

void sub_144f03900(struct s_144f03900_0 *a1)
{
    uint32_t v1;
    struct s_144f03900_32 *v2;
    int32_t v3, v9;
    struct s_144f03900_33 *v4;
    uint16_t v5;
    uint64_t v6, v8;
    void *v7;

    v1 = a1->f0x28_32;
    v2 = (struct s_144f03900_32 *)a1->f0x20_64;
    if (((v1 == -1) & (v2 == NULL)) != 0) {
        return;
    }
    v3 = v1;
    do {
        v4 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v2->f0x0_64 + ((int64_t)v3 << 5) + 16)));
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x10_16;
        v6 = (uint16_t)(v5 + (uint32_t)(v5 == 0));
        v7 = (void *)(v4->f0x0_64 + 24);
        v8 = 0;
        while (*(uint64_u *)v7 == 0) {
            v8 = v8 + 1;
            if (v6 == v8) {
                v8 = v6;
                break;
            }
            v7 = ((char *)(v7)) + 32;
        }
        if ((uint32_t)v8 < v5) {
            return;
        }
        v9 = v3 + 1;
        a1->f0x28_32 = v9;
        if (v9 >= (int32_t)(v2->f0x14_32 & 0x7fff)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
            v3 = 0xffffffff;
            v2 = NULL;
        } else {
            v3 = v9;
        }
    } while (((v2 != NULL) | (v3 != -1)) != 0);
    return;
}

int8_t class_1466770e0::sub_144f039c0(uint64_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v9, v13, v16, v18, v21;
    uint64_t v3, v5, v10, v11, v15, v17, v23;
    uint8_t v7, v8, v14, v19, v20, v22;
    uint128_t v12;
    uint8_t local_20[8];

    v1 = this->f0x20_32;
    if (v1 == 0) {
        if (this->f0x24_32 != 0) {
            v2 = this->f0x10_32;
            if ((((uint32_t)a2 == 0) | (v2 == 0)) != 0) {
                return 0;
            }
            v3 = this->f0x18_64;
            v4 = v2 - 1;
            v5 = v4 & (uint32_t)a2;
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            v7 = v6 != 0;
            v8 = v7;
            if (((v6 != (uint32_t)a2) & v7) == 1) {
                do {
                    v5 = (uint32_t)((v3 + 4 + (v5 << 2) - v3) >> 2) & v4;
                    v9 = *(uint32_u *)(v3 + (v5 << 2));
                    v8 = v9 != 0;
                } while (v9 != 0 && v9 != (uint32_t)a2);
            }
            if (v8 == 0) {
                return 0;
            }
        }
        v10 = (uint64_t)local_20;
        v11 = (a2 & 0xffffffffffffff00) | this->f0xc_8;
        v12 = this->f0x8_32;
    } else {
        if (v1 != a3) {
            return 0;
        }
        if (this->f0x24_32 != 0) {
            v13 = this->f0x10_32;
            if (v13 == 0) {
                v14 = 1;
            } else {
                v14 = (uint32_t)a2 == 0;
            }
            if (v14 != 0) {
                return 0;
            }
            v15 = this->f0x18_64;
            v16 = v13 - 1;
            v17 = v16 & (uint32_t)a2;
            v18 = *(uint32_u *)(v15 + (v17 << 2));
            v19 = v18 != 0;
            v20 = v19;
            if (((v18 != (uint32_t)a2) & v19) == 1) {
                for (;;) {
                    v17 = (uint32_t)((v15 + 4 + (v17 << 2) - v15) >> 2) & v16;
                    v21 = *(uint32_u *)(v15 + (v17 << 2));
                    v22 = v21 != 0;
                    v20 = v22;
                    if ((v22 & (v21 != (uint32_t)a2)) == 0) break;
                }
            }
            if (v20 == 0) {
                return 0;
            }
        }
        v10 = (uint64_t)local_20;
        v11 = (a2 & 0xffffffffffffff00) | this->f0xc_8;
        v12 = this->f0x8_32;
    }
    sub_144e37860(v12, v11, ((struct s_1400feec0_32 *)(v10)));
    v23 = *(uint64_u *)v10;
    *(uint64_u *)a4 = v23;
    return 1;
}

uint64_t sub_144f03b10(struct s_144f03b10_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v8, v11, v13, v14, v16;
    struct s_144f03b10_33 *v2;
    int8_t v3;
    uint32_t v5, v7, v9, v10, v12, v15;
    int64_t v6;
    uint8_t v17;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[62];

    a1->f0x9d_8 = 0;
    v1 = a1->f0x0_64 + 16;
    v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
    v3 = v2->f0x80_8;
    if (a3 > -1) {
        if (v3 > a3) {
            v4 = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)a3 << 3) + 64);
            if (v4 != 0) {
                v5 = a1->f0x14_32;
                a1->f0x14_32 = v5 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 24) = v4;
            }
        }
    } else if (v3 >= 1) {
        v6 = 0;
        v7 = a1->f0x14_32;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v2)) + (v6 << 3) + 64);
            if (v8 != 0) {
                v9 = v7 + 1;
                a1->f0x14_32 = v9;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 24) = v8;
                v2 = ((struct s_14000b8b0_2 *)(*(ptr_u *)v1));
                v7 = v9;
            }
            v6 = v6 + 1;
        } while (v6 < (int8_t)v2->f0x80_8);
    }
    v10 = a1->f0x14_32;
    local_a8 = v10;
    if (v10 == 0) {
        v11 = v10;
    } else {
        v12 = a5;
        a1->f0x8_32 = 0;
        v11 = 0;
        do {
            local_a0 = v11;
            v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 24);
            *(uint32_u *)&local_98[24] = 0;
            *(uint16_u *)&local_98[28] = 0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint32_u *)&local_98[40] = 0xffffffff;
            *(uint64_u *)&local_98[48] = v13;
            *(uint32_u *)&local_98[56] = v12;
            *(uint8_t *)&local_98[60] = a4;
            *(uint8_t *)&local_98[61] = a2;
            sub_144f03cd0(((struct s_144f036f0_0 *)(local_98)));
            *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)local_98;
            v14 = *(uint64_u *)&local_98[32];
            a1->f0x78_64 = v14;
            v15 = *(uint32_u *)&local_98[40];
            a1->f0x80_32 = v15;
            v16 = *(uint64_u *)&local_98[48];
            v17 = (v14 == 0) & (v15 == -1);
            a1->f0x8e_64 = *(uint64_u *)&local_98[54];
            a1->f0x88_64 = v16;
            if (v17 != 1) {
                return (v14 & 0xffffffffffffff00) | v17;
            }
            v11 = local_a0 + 1;
            a1->f0x8_32 = v11;
        } while (local_a8 != v11);
    }
    a1->f0x9d_8 = 1;
    return v11;
}

void sub_144f03cd0(struct s_144f03cd0_0 *a1)
{
    uint8_t v1, v32;
    uint32_t v2, v5;
    struct s_144f03cd0_32 *v3, *v13, *v28, *v31;
    uint64_t v4, v7, v8, v10, v12, v14, v17, v18, v20, v22, v25, v27, v30, v33, v34, v37, v39;
    struct s_144f03cd0_33 *v6, *v9, *v16, *v19;
    void *v11, *v21, *v26, *v38;
    int32_t v15;
    struct s_144f03cd0_35 *v23;
    uint16_t v24, v36;
    bool v29;
    struct s_144f03cd0_34 *v35;

    v1 = a1->f0x3c_8;
    v2 = a1->f0x38_32;
    if (v1 != 0) {
        if (v1 != 26) {
            if (v2 != 0) {
                v3 = (struct s_144f03cd0_32 *)a1->f0x30_64;
                v4 = (uint64_t)v3->f0x14_32 & 0x7fff;
                if (v4 == 0) {
                    v3 = NULL;
                    v5 = 0xffffffff;
                } else if ((v3->f0x8_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
                    if ((v3->f0x10_32 >> (v2 & 0x1f)) & 1) {
                        v6 = (struct s_144f03cd0_33 *)v3->f0x0_64;
                        v7 = ((uint64_t)v1 << 32) | v2;
                        v8 = v4;
                        v9 = v6;
                        do {
                            v10 = v8 >> 1;
                            v11 = ((char *)((void *)v9)) + (v10 << 5);
                            v12 = *(uint64_u *)(((char *)(v11)) + 24);
                            v8 = v12 >= v7 ? v10 : ~v10 + v8;
                            v9 = (struct s_144f03cd0_33 *)(v12 < v7 ? (uint64_t)v11 + 32 : (uint64_t)v9);
                        } while ((int64_t)v8 > 0);
                        if ((uint64_t)v9 == ((uint32_t)v4 << 5) + (uint64_t)v6) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else if (v9->f0x18_64 != v7) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else {
                            v5 = (uint32_t)(((uint64_t)v9 - (uint64_t)v6) >> 5);
                        }
                    } else {
                        v3 = NULL;
                        v5 = 0xffffffff;
                    }
                } else {
                    v3 = NULL;
                    v5 = 0xffffffff;
                }
                a1->f0x20_64 = (uint64_t)v3;
                a1->f0x28_32 = v5;
            }
        } else if (v2 != 0) {
            v13 = (struct s_144f03cd0_32 *)a1->f0x30_64;
            v14 = (uint64_t)v13->f0x14_32 & 0x7fff;
            if (v14 == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0xb_8 & 4) == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0x10_32 >> (v2 & 0x1f)) & 1) {
                v16 = (struct s_144f03cd0_33 *)v13->f0x0_64;
                v17 = (uint64_t)v2 | 0x1a00000000;
                v18 = v14;
                v19 = v16;
                do {
                    v20 = v18 >> 1;
                    v21 = ((char *)((void *)v19)) + (v20 << 5);
                    v22 = *(uint64_u *)(((char *)(v21)) + 24);
                    v18 = v22 >= v17 ? v20 : ~v20 + v18;
                    v19 = (struct s_144f03cd0_33 *)(v22 < v17 ? (uint64_t)v21 + 32 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                if ((uint64_t)v19 == ((uint32_t)v14 << 5) + (uint64_t)v16) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else if (v19->f0x18_64 != v17) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else {
                    v15 = (uint32_t)(((uint64_t)v19 - (uint64_t)v16) >> 5);
                }
            } else {
                v15 = 0xffffffff;
                v13 = NULL;
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x28_32 = v15;
            if (((v15 == -1) & (v13 == NULL)) == 0) {
                v23 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v13->f0x0_64 + ((int64_t)v15 << 5) + 16)));
                v24 = v23->f0x10_16;
                v25 = (uint16_t)(v24 + (uint32_t)(v24 == 0));
                v26 = (void *)(v23->f0x0_64 + 24);
                v27 = 0;
                while (*(uint64_u *)v26 == 0) {
                    v27 = v27 + 1;
                    if (v25 == v27) {
                        v27 = v25;
                        break;
                    }
                    v26 = ((char *)(v26)) + 32;
                }
                if ((uint32_t)v27 >= v24) {
                    a1->f0x20_64 = 0;
                    a1->f0x28_32 = 0xffffffff;
                }
            }
        }
    } else if (v2 == 0) {
        v28 = (struct s_144f03cd0_32 *)a1->f0x30_64;
        v29 = ((uint32_t)v28->f0x14_16 & 0x7fff) == 0;
        if (v29) {
            v28 = NULL;
        }
        a1->f0x20_64 = (uint64_t)v28;
        a1->f0x28_32 = -(int32_t)v29;
        sub_144f03900(a1);
    }
    v30 = (int32_t)a1->f0x28_32;
    v31 = (struct s_144f03cd0_32 *)a1->f0x20_64;
    if ((~v30 | (uint64_t)v31) == 0) {
        return;
    }
    v32 = a1->f0x3d_8;
    v33 = v31->f0x0_64 + (v30 << 5);
    v34 = *(uint64_u *)(v33 + 24);
    if ((((uint8_t)(v34 >> 32) != 26) | (v32 ^ 1)) == 0) {
        v35 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v33 + 16)));
        v36 = v35->f0x10_16;
        v37 = (uint16_t)(v36 + (uint32_t)(v36 == 0));
        v38 = (void *)(v35->f0x0_64 + 24);
        v39 = 0;
        while (*(uint64_u *)v38 == 0) {
            v39 = v39 + 1;
            if (v37 == v39) {
                v39 = v37;
                break;
            }
            v38 = ((char *)(v38)) + 32;
        }
        v33 = (uint32_t)v39 >= v36 ? 0 : v33;
    } else {
        v35 = NULL;
        v39 = 0;
    }
    a1->f0x0_64 = v33;
    a1->f0x8_64 = (uint64_t)v35;
    a1->f0x10_32 = v39;
    a1->f0x18_32 = v34;
    a1->f0x1c_8 = (uint8_t)(v34 >> 32);
    a1->f0x1d_8 = v32;
    return;
}

int8_t class_146677110::sub_144f03fb0(struct s_140088c80_2 *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_144d9db10_0 *v2;
    struct s_144f03fb0_33 *v3;
    uint64_t v4, v7, v8, v15, v16, v19, v22;
    uint32_t v5, v9, v10, v13, v17, v18, v20, v21;
    void *v6, *v14;
    struct s_140088f00_0 *v11;
    struct s_144f03fb0_32 *v12;
    uint64_t local_48;
    uint64_t local_40;

    if (a2->f0x1c_8 != 26) {
        return 0;
    }
    if (a2->f0x18_32 != this->f0x20_32) {
        return 0;
    }
    v1 = (struct s_144d9e2f0_0 *)sub_144f041a0(*(uint64_u *)a2->f0x8_64, a2->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144debac0(&local_40, ((void *)(sub_144d9e2f0(v1, this->f0x24_32))));
    v2 = (struct s_144d9db10_0 *)local_40;
    if ((uint8_t)sub_144d9db10(v2) != 0) {
        v3 = (struct s_144f03fb0_33 *)sub_144d9daf0(v2);
        v4 = v3->f0x18_64;
        v5 = this->f0x10_32;
        v6 = (void *)this->f0x18_64;
        if (v5 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            while (*(uint32_u *)(((char *)(v6)) + (v7 << 2)) == 0) {
                v7 = v7 + 1;
                if (v5 == v7) goto L_144f04024;
            }
        }
        if ((uint32_t)v7 != v5) {
            v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 2));
            for (;;) {
                if (sub_144d9e2f0(((struct s_1400525e0_35 *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0)), v8) != 0) goto L_b33;
                for (;;) {
                    v9 = (uint32_t)v7 + 1;
                    if (v9 >= v5) {
                        if (v5 == v9) goto L_144f04024;
                        v7 = v9;
                    } else {
                        v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2));
                        if (v10 != 0) break;
                        v7 = v9;
                    }
                }
                v8 = v10;
                v7 = v9;
            }
        }
    }
L_144f04024:
    sub_140092750(&local_40, sub_144d9e2f0(v1, this->f0x24_32));
    v11 = (struct s_140088f00_0 *)local_40;
    if ((uint8_t)sub_140088f00(v11) == 0) {
        return 0;
    }
    v12 = (struct s_144f03fb0_32 *)sub_140088ee0(v11);
    v13 = this->f0x10_32;
    v14 = (void *)this->f0x18_64;
    if (v13 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        while (*(uint32_u *)(((char *)(v14)) + (v15 << 2)) == 0) {
            v15 = v15 + 1;
            if (v13 == v15) {
                return 0;
            }
        }
    }
    if ((uint32_t)v15 == v13) {
        return 0;
    }
    v16 = v12->f0x18_64;
    v17 = v12->f0x14_32 & 0x7fffffff;
    v18 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v15 << 2));
    for (;;) {
        if (v17 != 0) {
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)((v16 != 1 ? v16 + (uint64_t)v12 + 24 : 0) + v19) == v18) goto L_b33;
                v19 = v19 + 4;
                if ((uint64_t)v17 << 2 == v19) break;
            }
        }
        for (;;) {
            v20 = (uint32_t)v15 + 1;
            if (v20 >= v13) {
                if (v13 == v20) {
                    return 0;
                }
                v15 = v20;
            } else {
                v21 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v20 << 2));
                if (v21 != 0) break;
                v15 = v20;
            }
        }
        v18 = v21;
        v15 = v20;
    }
L_b33:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_48)));
    v22 = local_48;
    *(uint64_u *)a3 = v22;
    return 1;
}

void *sub_144f041a0(uint64_t a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(sub_144f048d0(((void *)(a1)), a2))) + 24);
}

void sub_144f041c0(struct s_144f041c0_0 *a1)
{
    uint32_t v1, v4, v14, v16, v18, v19, v25, v27, v29, v39, v43, v45, v46, v61, v64, v67;
    struct s_144f041c0_32 *v2, *v23;
    int32_t v3, v5, v24, v26, v40, v50;
    uint64_t v6, v7, v9, v20, v22, v28, v30, v31, v32, v34, v47, v49, v51, v54, v55, v58, v60, v62, v63,
        v66, v68;
    int64_t v8, v33;
    void *v10, *v11, *v12, *v13, *v17, *v21, *v35, *v36, *v37, *v38, *v44, *v48, *v59;
    struct s_144f041c0_34 *v15, *v42, *v56;
    bool v41;
    struct s_144f041c0_33 *v52;
    uint8_t v53;
    uint16_t v57, v65;
    uint8_t local_88[62];

    v1 = a1->f0x90_32;
    if (a1->f0x94_8 != 0) {
        if (v1 == 0) goto L_b13;
        if (a1->f0x95_8 != 1 || a1->f0x74_8 != 26) {
            v2 = (struct s_144f041c0_32 *)a1->f0x88_64;
            v3 = a1->f0x80_32;
            v4 = v2->f0x14_32;
            v5 = (v4 & 0x7fff) - 1;
            if (v3 != v5) {
                if (v3 >= v5) {
                    v6 = v4;
                } else {
                    v7 = ((int64_t)v3 << 5) + 56;
                    v8 = v3;
                    do {
                        v9 = v2->f0x0_64 + v7;
                        *(uint128_t *)(v9 - 56) = *(uint128_t *)(v9 - 24);
                        v10 = (void *)(v9 - 40);
                        v11 = *(ptr_u *)v10;
                        v12 = (void *)(v9 - 8);
                        v13 = *(ptr_u *)v12;
                        if (v11 != v13) {
                            *(uint64_u *)v12 = 0;
                            *(ptr_u *)v10 = v13;
                            sub_144dd5ae0(v11);
                        }
                        v8 = v8 + 1;
                        *(uint64_u *)(v9 - 32) = *(uint64_u *)v9;
                        v14 = v2->f0x14_32;
                        v7 = v7 + 32;
                    } while (v8 < (int64_t)((uint64_t)(v14 & 0x7fff) - 1));
                    v6 = v14;
                }
            } else {
                sub_144dd5ae0(((void *)(*(uint64_u *)(v2->f0x0_64 + ((int64_t)v3 << 5) + 16))));
                v6 = v2->f0x14_32;
            }
            v2->f0x14_32 = ((uint32_t)v6 & 0xffff8000) | ((uint32_t)(v6 - 1) & 0x7fff);
        } else {
            v15 = (struct s_144f041c0_34 *)a1->f0x60_64;
            v16 = a1->f0x68_32;
            v17 = (void *)v15->f0x0_64;
            *(uint64_u *)(((char *)(v17)) + ((uint64_t)v16 << 5) + 24) = 0;
            v18 = v16 + 1;
            a1->f0x68_32 = v18;
            v19 = v15->f0x10_16;
            if (v18 >= v19) {
                v20 = v18;
            } else {
                v21 = ((char *)(v17)) + ((uint64_t)v18 << 5) + 24;
                v20 = v18;
                v22 = v16 + 2;
                while (*(uint64_u *)v21 == 0) {
                    a1->f0x68_32 = v22;
                    if ((uint32_t)(-v19 + v22 + 1) == 1) goto L_b51;
                    v21 = ((char *)(v21)) + 32;
                    v20 = v20 + 1;
                    v22 = (uint32_t)v22 + 1;
                }
            }
            if ((uint32_t)v20 < v19) goto L_b23;
        }
    L_b51:
        a1->f0x78_64 = 0;
        a1->f0x80_32 = 0xffffffff;
        goto L_b52;
    }
    if (v1 == 0) {
        if (a1->f0x95_8 != 1 || a1->f0x74_8 != 26) {
            v23 = (struct s_144f041c0_32 *)a1->f0x88_64;
            v24 = a1->f0x80_32;
            v25 = v23->f0x14_32;
            v26 = (v25 & 0x7fff) - 1;
            if (v24 == v26) {
                sub_144dd5ae0(((void *)(*(uint64_u *)(v23->f0x0_64 + ((int64_t)v24 << 5) + 16))));
                v27 = v23->f0x14_32;
                v23->f0x14_32 = (v27 & 0xffff8000) | ((v27 - 1) & 0x7fff);
                v28 = 0;
                v29 = 0xffffffff;
            } else {
                v30 = a1->f0x78_64;
                if (v24 >= v26) {
                    v31 = v25;
                } else {
                    v32 = ((int64_t)v24 << 5) + 56;
                    v33 = v24;
                    do {
                        v34 = v23->f0x0_64 + v32;
                        *(uint128_t *)(v34 - 56) = *(uint128_t *)(v34 - 24);
                        v35 = (void *)(v34 - 40);
                        v36 = *(ptr_u *)v35;
                        v37 = (void *)(v34 - 8);
                        v38 = *(ptr_u *)v37;
                        if (v36 != v38) {
                            *(uint64_u *)v37 = 0;
                            *(ptr_u *)v35 = v38;
                            sub_144dd5ae0(v36);
                        }
                        v33 = v33 + 1;
                        *(uint64_u *)(v34 - 32) = *(uint64_u *)v34;
                        v39 = v23->f0x14_32;
                        v32 = v32 + 32;
                    } while (v33 < (int64_t)((uint64_t)(v39 & 0x7fff) - 1));
                    v31 = v39;
                }
                v40 = (uint32_t)(v31 - 1) & 0x7fff;
                v23->f0x14_32 = ((uint32_t)v31 & 0xffff8000) | v40;
                v41 = v24 < v40;
                v28 = v41 ? v30 : 0;
                v29 = v41 ? v24 : -1;
            }
            a1->f0x78_64 = v28;
            a1->f0x80_32 = v29;
        } else {
            v42 = (struct s_144f041c0_34 *)a1->f0x60_64;
            v43 = a1->f0x68_32;
            v44 = (void *)v42->f0x0_64;
            *(uint64_u *)(((char *)(v44)) + ((uint64_t)v43 << 5) + 24) = 0;
            v45 = v43 + 1;
            a1->f0x68_32 = v45;
            v46 = v42->f0x10_16;
            if (v45 >= v46) {
                v47 = v45;
            } else {
                v48 = ((char *)(v44)) + ((uint64_t)v45 << 5) + 24;
                v47 = v45;
                v49 = v43 + 2;
                while (*(uint64_u *)v48 == 0) {
                    a1->f0x68_32 = v49;
                    if ((uint32_t)(-v46 + v49 + 1) == 1) goto L_144f0446c;
                    v48 = ((char *)(v48)) + 32;
                    v47 = v47 + 1;
                    v49 = (uint32_t)v49 + 1;
                }
            }
            if ((uint32_t)v47 < v46) goto L_b23;
        L_144f0446c:
            v50 = a1->f0x80_32 + 1;
            a1->f0x80_32 = v50;
            if (v50 >= (int32_t)(*(uint32_u *)(a1->f0x78_64 + 20) & 0x7fff)) {
                a1->f0x78_64 = 0;
                a1->f0x80_32 = 0xffffffff;
            }
        }
        sub_144f03900(((struct s_144f036f0_0 *)(((char *)((void *)a1)) + 88)));
        goto L_b13;
    L_b23:
        if (a1->f0x80_32 == -1) goto L_b24;
        return;
    }
L_b13:
    v51 = (int32_t)a1->f0x80_32;
    v52 = (struct s_144f041c0_33 *)a1->f0x78_64;
    if ((~v51 | (uint64_t)v52) != 0) {
        v53 = a1->f0x95_8;
        v54 = v52->f0x0_64 + (v51 << 5);
        v55 = *(uint64_u *)(v54 + 24);
        if ((((uint8_t)(v55 >> 32) != 26) | (v53 ^ 1)) == 0) {
            v56 = ((struct s_1401ef610_36 *)(*(ptr_u *)(v54 + 16)));
            v57 = v56->f0x10_16;
            v58 = (uint16_t)(v57 + (uint32_t)(v57 == 0));
            v59 = (void *)(v56->f0x0_64 + 24);
            v60 = 0;
            while (*(uint64_u *)v59 == 0) {
                v60 = v60 + 1;
                if (v58 == v60) {
                    v60 = v58;
                    break;
                }
                v59 = ((char *)(v59)) + 32;
            }
            v54 = (uint32_t)v60 >= v57 ? 0 : v54;
        } else {
            v56 = NULL;
            v60 = 0;
        }
        a1->f0x58_64 = v54;
        a1->f0x60_64 = (uint64_t)v56;
        a1->f0x68_32 = v60;
        a1->f0x70_32 = v55;
        a1->f0x74_8 = (uint8_t)(v55 >> 32);
        a1->f0x75_8 = v53;
        if (a1->f0x80_32 == -1) goto L_b24;
        return;
    }
L_b52:
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    if (a1->f0x80_32 != -1) {
        return;
    }
L_b24:
    if (a1->f0x78_64 != 0) {
        return;
    }
    v61 = a1->f0x14_32;
    v62 = a1->f0x8_32 + 1;
    do {
        a1->f0x8_32 = v62;
        if ((uint32_t)v62 >= v61) {
            a1->f0x9d_8 = 1;
            return;
        }
        v63 = *(uint64_u *)(((char *)((void *)a1)) + (v62 << 3) + 24);
        v64 = a1->f0x90_32;
        v65 = a1->f0x94_16;
        *(uint32_u *)&local_88[24] = 0;
        *(uint16_u *)&local_88[28] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint32_u *)&local_88[40] = 0xffffffff;
        *(uint64_u *)&local_88[48] = v63;
        *(uint32_u *)&local_88[56] = v64;
        *(uint16_u *)&local_88[60] = v65;
        sub_144f03cd0(((struct s_144f036f0_0 *)(local_88)));
        *(v256_u *)&a1->f0x58_64 = *(v256_u *)local_88;
        v66 = *(uint64_u *)&local_88[32];
        a1->f0x78_64 = v66;
        v67 = *(uint32_u *)&local_88[40];
        a1->f0x80_32 = v67;
        v68 = *(uint64_u *)&local_88[54];
        a1->f0x88_64 = *(uint64_u *)&local_88[48];
        a1->f0x8e_64 = v68;
        if (v67 != -1) {
            return;
        }
        v62 = v62 + 1;
    } while (v66 == 0);
    return;
}
