#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14519ead0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400702f0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/1402d69e0.h"
#include "unsorted/1402d69f0.h"
#include "unsorted/1402d6a00.h"
#include "unsorted/1402d6a10.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140828960.h"
#include "unsorted/1408e1390.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140954480.h"
#include "unsorted/141bb1210.h"
#include "unsorted/143632ae0.h"
#include "unsorted/144ed0620.h"
#include "unsorted/14519ef90.h"
#include "unsorted/14519f070.h"
#include "unsorted/145301db0.h"

int32_t sub_14519ead0(struct s_14519ead0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14519ead0_0 *v2, *v5, *v8;
    void *v6, *v9;
    uint8_t v7;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1;
        v1 = 0;
        for (;;) {
            v3 = *(uint64_u *)(v2->f0x0_64 + 416);
            if (v3 != (uint64_t)sub_14519ebc0) {
                if (v3 != (uint64_t)sub_1402d6ad0) {
                    v4 = ((fn_t)v3)(v2);
                } else {
                    v4 = sub_1402d6ad0(v2);
                }
            } else {
                v4 = sub_14519ebc0(v2);
            }
            v5 = (struct s_14519ead0_0 *)v2->f0xe0_64;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v4);
            if (v5 == NULL) break;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x64156488)   == 0) break;
            v2 = v5;
        }
        if (v2 != a1) {
            do {
                v6 = (void *)v2->f0xf8_64;
                if (v6 != NULL) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)VCALL(v6, 6)(v6));
                }
                v2 = (struct s_14519ead0_0 *)v2->f0x18_64;
                if (v2 == NULL) break;
                v7 = (uint8_t)VCALL(v2, 0)(v2, 0x64156488);
                if (v7 != 0) {
                    v8 = v2;
                } else {
                    v8 = NULL;
                }
            } while ((v7 & (v8 != a1)) != 0);
        }
        v9 = (void *)a1->f0xf8_64;
        if (v9 != NULL) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)VCALL(v9, 6)(v9));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14519ebc0(struct s_14519ebc0_0 *a1)
{
    void *v1, *v13, *v25;
    struct s_14519ebc0_33 *v2, *v20;
    struct s_14519ebc0_37 *v3;
    uint64_t v4, v6, v8, v10, v14, v16, v19, v21, v22, v26;
    struct class_14647c950 *v5, *v7;
    struct s_14519ebc0_32 *v9;
    struct s_14519ebc0_34 *v11, *v23;
    uint32_t v12, v18, v24, v28;
    struct s_14519ebc0_35 *v15;
    struct class_14647c950 *v17;
    struct s_14519ebc0_36 *v27;
    uint64_t local_50;

    sub_14519ef90(a1);
    v1 = (void *)a1 + 208;
    if (a1->f0xe0_64 == 0) {
        v2 = (struct s_14519ebc0_33 *)a1->f0xe8_64;
        if (v2 != NULL) {
            VCALL(v2, 24)(v2);
            v3 = (struct s_14519ebc0_37 *)sub_141bb1210(a1->f0x20_64);
            v4 = VCALL(v2, 27)(v2);
            v5 = (struct class_14647c950 *)a1->f0x110_64;
            v6 = (uint32_t)v4;
            if (((v5 == NULL) | ((uint8_t)v4 ^ 1)) == 0) {
                if ((uint8_t)v5->vt->vf6__purecall(v5, v3->f0x20_64)   != 0) {
                    v7 = (struct class_14647c950 *)a1->f0x110_64;
                    v8 = v7->vt->vf4(v7, v3->f0x20_64);
                    if (v8 == v2->f0x8_64) {
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            sub_14519eed0(v1, 0);
            if (a1->f0xe8_64 != 0) {
                return v6;
            }
            VCALL(a1, 55)(a1);
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    v9 = (struct s_14519ebc0_32 *)a1->f0x108_64;
    v10 = *(uint64_u *)(v9->f0x0_64 + 32);
    if (v10 != (uint64_t)class_14647c890__vf4) {
        if (v10 != (uint64_t)class_1464807a0__vf4) {
            ((fn_t)v10)(v9, &local_50);
        } else {
            class_1464807a0__vf4((struct class_1464807a0 *)v9, &local_50);
        }
    } else {
        class_14647c890__vf4((struct class_14647c890 *)v9, &local_50);
    }
    if (local_50 != 0) {
        if ((uint8_t)sub_1408e14b0(a1, &local_50) != 0) {
            sub_1402d69f0(a1->f0xe0_64);
        }
        sub_1402d6a00(a1->f0xe8_64);
        v11 = (struct s_14519ebc0_34 *)a1->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b21;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + v14);
                if (v15 == NULL) goto continue_b20;
                if ((uint8_t)VCALL(v15, 0)(v15, 0x24e7293a)   != 0) {
                    v16 = v15->f0x20_64;
                    goto break_b19;
                }
            continue_b20:
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b21:
            v11 = (struct s_14519ebc0_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                v16 = 0;
                break;
            }
        }
    break_b19:
        v17 = (struct class_14647c950 *)local_50;
        v18 = (uint8_t)v17->vt->vf9(v17, v16);
    } else {
        sub_14519eed0(v1, 0);
        v18 = 0;
    }
    v19 = sub_14519ee90(v1);
    v20 = (struct s_14519ebc0_33 *)a1->f0xe8_64;
    v6 = (uint8_t)v19 | v18;
    v21 = *(uint64_u *)(a1->f0x0_64 + 272);
    if (v21 != (uint64_t)sub_14519ee70) {
        v22 = ((fn_t)v21)(a1);
    } else {
        v22 = sub_14519ee70(a1);
    }
    if ((uint8_t)v22 == 0) {
        return v6;
    }
    if (v20 != NULL) {
        if ((uint8_t)sub_14519f070(v20) != 0) {
            return v6;
        }
    }
    v23 = (struct s_14519ebc0_34 *)a1->f0x20_64;
    for (;;) {
        v24 = v23->f0xc_32;
        if (v24 != 0) {
            v25 = (void *)v23->f0x10_64;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(v25 + v26);
                if (v27 == NULL) goto continue_b30;
                if ((uint8_t)VCALL(v27, 0)(v27, 0x645ca269)   == 0) goto continue_b30;
                v28 = v27->f0x20_32;
                if (v28 == 2) {
                    return v6;
                }
                if ((uint8_t)sub_144ed0620(v27, 2) != 0) {
                    v6 = (uint32_t)sub_1408e5470(v1, a1, 0);
                }
                sub_144ed0620(v27, v28);
                return v6;
            continue_b30:
                v26 = v26 + 8;
            } while ((uint64_t)v24 << 3 != v26);
        }
        v23 = (struct s_14519ebc0_34 *)v23->f0x28_64;
        if (v23 == NULL) {
            return v6;
        }
    }
}

uint64_t sub_14519ee70(struct s_14519ee70_0 *a1)
{
    uint64_t rax;

    if (a1->f0xa9_8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_14519ef10((void *)a1 + 208);
}

int8_t sub_14519ee90(struct s_14519ee90_0 *a1)
{
    struct s_14519f070_0 *v1;
    uint64_t v2;

    v1 = (struct s_14519f070_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_14519f070(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if ((uint8_t)sub_1402d7b70(a1) != 0) {
            sub_143632ae0(a1);
        }
    }
    return 0;
}

uint64_t sub_14519eed0(struct s_14519eed0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 28)(v1, a2);
        v3 = ((uint8_t)v2 ^ 1) | (uint8_t)a2;
        if (v3 == 1) {
            return sub_140828e10(a1);
        }
        v1 = (void *)((v2 & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v1;
}

uint64_t sub_14519ef10(struct s_14519ef10_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14519ef10_32 *v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 34)(v1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_14519ef10_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 272);
    if (v4 == (uint64_t)class_1464801c0__vf34) {
        return (v4 & 0xffffffffffffff00) | v3->f0xa9_8;
    }
    if (v4 != (uint64_t)sub_14519ee70) {
        return ((fn_t)v4)(v3, sub_14519ee70);
    }
    return sub_14519ee70(v3);
}
