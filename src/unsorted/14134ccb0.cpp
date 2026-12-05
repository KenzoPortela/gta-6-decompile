#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140300360.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/140502de0.h"
#include "unsorted/140551300.h"
#include "unsorted/141290570.h"
#include "unsorted/1412ea6a0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1419cdf40.h"
#include "unsorted/142f828a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"

int32_t class_1463b57f0::vf123()
{
    struct s_14134d0b0_0 *v1;
    uint8_t v2, v6;
    struct s_14134ccb0_32 *v3;
    struct s_14134ccb0_35 *v4;
    struct s_14134d0b0_0 *v5;
    struct s_14134ccb0_33 *v7;
    struct s_14134ccb0_36 *v8;
    struct s_14134ccb0_34 *v9;
    uint64_t v10, v16, v23;
    struct s_14134ccb0_37 *v11;
    uint16_t v12;
    void *v13, *v21;
    struct s_14134ccb0_38 *v14;
    struct s_14134ccb0_39 *v15;
    uint32_t v17, v18, v19, v20, v22, v24, v25;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = ((struct s_14134d0b0_0 *)(*(ptr_u *)&g_149e25800));
    v2 = *(uint8_t *)&g_14ab7ac52;
    *(uint16_u *)local_24 = *(uint16_u *)&g_14ab7ac50;
    *(uint8_t *)&local_24[2] = v2;
    *(uint8_t *)&local_24[3] = 0;
    v3 = (struct s_14134ccb0_32 *)((struct class_14619ce68 *)(v1))->sub_14134d0b0(((struct s_140143bb0_42 *)(local_24)));
    if (v3 != NULL) {
        v4 = (struct s_14134ccb0_35 *)v3->f0xc40_64;
        if (v4 != NULL) {
            if ((uint8_t)VCALL(v4, 0)(v4, 0xd4472091)   != 0) {
                if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v3->f0xc40_64))) != 0) {
                    return 4;
                }
            }
        }
    }
    v5 = ((struct s_14134d0b0_0 *)(*(ptr_u *)&g_149e25800));
    v6 = *(uint8_t *)&g_14ab7ac5e;
    *(uint16_u *)local_28 = *(uint16_u *)&g_14ab7ac5c;
    *(uint8_t *)&local_28[2] = v6;
    *(uint8_t *)&local_28[3] = 0;
    v7 = (struct s_14134ccb0_33 *)((struct class_14619ce68 *)(v5))->sub_14134d0b0(((struct s_140143bb0_42 *)(local_28)));
    if (v7 != NULL) {
        v8 = (struct s_14134ccb0_36 *)v7->f0xc40_64;
        if (v8 != NULL) {
            if ((uint8_t)VCALL(v8, 0)(v8, 0xd4472091)   != 0) {
                if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v7->f0xc40_64))) != 0) {
                    return 4;
                }
            }
        }
    }
    if ((this->f0x10_8 & 1) == 0) {
        v9 = (struct s_14134ccb0_34 *)sub_14134d000(this);
    } else {
        v9 = (struct s_14134ccb0_34 *)this->f0x28_64;
    }
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x30_8 != 3) {
        return 0;
    }
    v10 = this->vt->vf97(this);
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_14134ccb0_37 *)sub_144f3e9a0(v9->f0x9c_32, 0, 0xffffffff);
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140300360(v11) == 0) {
        return 0;
    }
    v12 = v11->f0x140_16;
    if (v12 == 0) {
        return 0;
    }
    v13 = (void *)v11->f0x138_64;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v16 = 0;
    do {
        v17 = *(uint32_u *)(((char *)(v13)) + v16);
        if (v17 == 0x1ffff) goto continue_14134ce59;
        v18 = v17 & 0x1ffff;
        v19 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2));
        if ((v17 ^ v19) > 0x1ffff || (v20 = v14->f0x30_32, (v19 & v20) != v20)) goto continue_14134ce59;
        v21 = (void *)v14->f0x0_64;
        if (v21 == NULL) goto continue_14134ce59;
        v22 = *(uint32_u *)(((char *)(v21)) + v18 * v14->f0x8_32 + 348);
        if (v22 == 0x1ffff) {
            v23 = 0;
        } else {
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v15->f0x30_32) != 0) {
                v23 = 0;
            } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                v23 = 0;
            } else {
                v23 = v24 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
        if (v23 == v10) {
            return 4;
        }
    continue_14134ce59:
        v16 = v16 + 4;
    } while ((uint32_t)v12 << 2 != v16);
    return 0;
}

uint64_t class_1463b57f0::vf97()
{
    uint64_t rdx;
    uint64_t v1, v3;
    struct s_14134cef0_32 *v2;

    if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) != 0 || (this->f0x1a_8 & 0x10) != 0) {
        v1 = ((uint64_t)(sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, 0x702277e0)));
        if (v1 == 0) {
            rdx = __clobbered_rdx;
        } else {
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v2 != NULL && v2->f0x30_8 == 4) goto L_b7;
            rdx = __clobbered_rdx;
        }
    }
    if ((this->f0x1b_8 & 1) != 0) {
        v3 = (rdx & 0xffffffffffffff00) | 1;
    } else if (this->f0x2928_32 == 4) {
        v3 = (rdx & 0xffffffffffffff00) | ((this->f0x269a_8 & 8) >> 3);
    } else {
        v3 = 0;
    }
    v2 = (struct s_14134cef0_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), v3);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return 0;
    }
L_b7:
    if ((uint8_t)sub_141290570(v2, ((struct s_1400016d0_33 *)(this->vt->vf96(this)))) != 0) {
        return (uint64_t)v2;
    }
    return 0;
}

void *sub_14134cfa0(struct s_14134cfa0_0 *a1, uint8_t a2)
{
    struct s_14134cfa0_32 *v1;
    void *v2;

    v1 = (struct s_14134cfa0_32 *)sub_14134d010(((void *)(a1->f0x2298_64)));
    if (v1 != NULL && (v1->f0x3b4_8 & 2) != 0) {
        return ((void *)(sub_14134d000(a1)));
    }
    v2 = (void *)a1->f0x78_64;
    if (v2 == NULL) {
        if (a2 == 0) {
            if ((a1->f0x2940_8 & 1) == 0) {
                return ((void *)(sub_14134d000(a1)));
            }
            v2 = NULL;
        }
    }
    return v2;
}

uint64_t sub_14134d000(void *a1)
{
    return sub_144fa45e0(((struct s_1401013c0_1 *)(((char *)(a1)) + 48)), 1);
}

void *sub_14134d010(void *a1)
{
    if (a1 != NULL) {
        if ((uint32_t)VCALL(a1, 5)(a1)   == 3) {
            return a1;
        }
    }
    a1 = NULL;
    return a1;
}

int8_t sub_14134d040(struct s_1412eaae0_0 *a1)
{
    struct s_14134d040_32 *v1;
    uint8_t v2;

    v1 = (struct s_14134d040_32 *)sub_1412eaae0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x155_8 & 1;
    }
    return v2;
}

uint64_t class_1463b57f0::vf96()
{
    struct s_14134d060_32 *v1;

    if ((this->f0x2940_8 & 2) == 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf96();
    }
    v1 = (struct s_14134d060_32 *)sub_142f881c0(((struct class_1463b5c60 *)(this)));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

uint64_t class_1463b4f30::vf96()
{
    struct s_14134d090_32 *v1;

    v1 = (struct s_14134d090_32 *)this->f0x28_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void *class_14619ce68::sub_14134d0b0(struct s_140143bb0_42 *a2)
{
    void *v1, *v6, *v12, *v14;
    uint8_t v2;
    uint16_t v3;
    struct s_14134d1e0_0 *v4;
    int32_t v5, v13;
    int64_t v7, v16;
    struct s_14134d0b0_32 *v8;
    uint32_t v9;
    uint64_t v10, v11, v15;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 480;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x2_8;
    v3 = a2->f0x0_16;
    if (((v3 != 0) & (v2 != 0)) != 1) {
        v4 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v4;
    }
    v5 = this->f0x148_32;
    if (v5 < 1) {
        v4 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v4;
    }
    v6 = (void *)this->f0x140_64;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_14134d0b0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
        if (v8 != NULL) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            v4 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v4;
        }
    }
    v9 = this->f0xf80_16;
    local_58 = (uint64_t)v6;
    v10 = v9 & 1;
    local_60 = v10 * 5;
    v11 = (__clobbered_r8 & 0xffffffffffffff00) | v2;
    for (;;) {
        v12 = ((char *)((void *)v8)) + v10 * 40;
        v13 = *(uint32_u *)(((char *)(v12)) + 40);
        if (v13 != 0) {
            v14 = ((char *)(v12)) + 8;
            local_50 = (uint64_t)v14;
            v15 = 0;
            for (;;) {
                v4 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
                if (v4 != NULL) {
                    if ((uint32_t)sub_14134d1e0(v4, v3, v11) != 4) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return (void *)v4;
                    }
                    v11 = (uint32_t)v11;
                }
                v15 = v15 + 8;
                if ((uint64_t)((int64_t)v13 << 3) == v15) break;
            }
        }
        v8 = (struct s_14134d0b0_32 *)v8->f0xa0_64;
        if (v8 != NULL) continue;
        v16 = (int32_t)v7;
        for (;;) {
            v7 = v16 + 1;
            if (v7 >= v5) {
                v4 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v4;
            }
            v8 = ((struct s_14134d0b0_32 *)(*(ptr_u *)(((char *)(v6)) + (v16 << 3) + 8)));
            if (v8 != NULL) break;
            v16 = v7;
        }
    }
}

int32_t sub_14134d1e0(struct s_14134d1e0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return 4;
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)((void *)a1)) + (v2 << 2);
        if (*(uint16_u *)(((char *)(v3)) + 48) == a2 && *(uint8_t *)(((char *)(v3)) + 50) == a3) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 4;
        }
    }
    return v2;
}
