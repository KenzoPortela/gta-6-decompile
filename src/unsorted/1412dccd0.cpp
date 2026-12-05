#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412dccd0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140086830.h"
#include "unsorted/1404bf860.h"
#include "unsorted/14120e120.h"

int8_t class_1463e6210::vf4()
{
    struct s_1412dccd0_32 *v1;
    uint32_t v2, v5, v9, v11, v12, v13, v18;
    struct s_1412dccd0_33 *v3, *v4;
    void *v6, *v10;
    uint64_t v7, v14, v15, v16;
    struct s_1412dce40_0 *v8;
    struct s_1412dce40_0 *v17;

    v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (struct s_1412dccd0_33 *)v1->f0x38_64;
        v4 = v3;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b7;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v6)) + v7 + 8)));
                if (v8 != NULL) {
                    sub_1412dce40(v8);
                }
                v7 = v7 + 32;
            } while ((uint64_t)v5 << 5 != v7);
        continue_b7:
            v4 = ((struct s_14004cb50_0 *)(((char *)((void *)v4)) + 24));
        } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
        v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    }
    v9 = v1->f0x20_32;
    v10 = (void *)v1->f0x28_64;
    v11 = v9 << 4;
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    } else {
        v12 = 0;
    }
    v14 = (uint64_t)(v9 & 0xfffffff) * 272;
    v15 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4);
    if (v15 == v14) {
        sub_1412dcfa0(((char *)((void *)this)) + 40, v1->f0xc_32);
        return 1;
    }
    v16 = v15 + 16;
    do {
        v17 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v10)) + v16 + 8)));
        if (v17 != NULL) {
            sub_1412dce40(v17);
        }
        if (v12 == v11) {
            v18 = v11;
            goto continue_b26;
        }
        v18 = v12 + 1;
        for (;;) {
            if (v18 >= v11) {
                if (v18 == v11) {
                    v18 = v11;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v18 = v18 + 1;
        }
    continue_b26:
        v16 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
        v12 = v18;
    } while (v16 != v14 + 16);
    v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    sub_1412dcfa0(((char *)((void *)this)) + 40, v1->f0xc_32);
    return 1;
}

uint64_t sub_1412dce40(struct s_1412dce40_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 3)(a1);
    a1->f0x8_8 = v1;
    return v1;
}

void sub_1412dce60(struct s_1412dce60_0 *a1, uint64_t a2)
{
    sub_1412dcf40(a1->f0x14_32, ((void *)(a1->f0x18_64)), a2); return;
}

int8_t class_1463e91f0::vf3()
{
    struct s_1412dce80_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v16;
    int32_t v3;
    void *v4, *v5, *v13, *v14;
    uint64_t v6, v7, v15;
    struct s_1412dce80_33 *v10;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v3 = v1->f0x14_32 - 1;
        if (v3 < 0) {
            return 0;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        for (;;) {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v5)) + v9));
            v11 = *(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32);
            if (v11 == v2) {
                if (v10 == NULL) {
                    return 0;
                }
                return v10->f0x19_8;
            }
            if (v11 > v2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
            if ((int32_t)v6 > (int32_t)v7) {
                return 0;
            }
        }
    }
    v12 = v1->f0x14_32;
    if (v12 != 0) {
        v13 = (void *)v1->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v12 << 2;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v13)) + v15);
            v10 = ((struct s_140049890_34 *)(((char *)(v14)) + v16));
            if (*(uint32_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32) != v2) goto continue_1412dced2;
            if (v10 == NULL) {
                return 0;
            }
            return v10->f0x19_8;
        continue_1412dced2:
            v15 = v15 + 4;
        } while (v6 != v15);
    }
    return 0;
}

int32_t sub_1412dcf40(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2;
    struct s_1412dce40_0 *v3;

    if (a1 >= 2) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a2)) + v1)));
            if (v3 != NULL) {
                if ((uint8_t)sub_1412dce40(v3) != 0) goto continue_b4;
            }
            v2 = 0;
        continue_b4:
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1412dcfa0(void *a1, uint32_t a2)
{
    struct s_1412dcfa0_33 *v1, *v8;
    struct s_1412dcfa0_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568328));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
