#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b7c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400ea0c0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14010feb0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14077ae70.h"
#include "unsorted/1407e05f0.h"
#include "unsorted/140826460.h"
#include "unsorted/140860980.h"
#include "unsorted/140b87530.h"
#include "unsorted/140b8b500.h"
#include "unsorted/141562b60.h"
#include "unsorted/141a8ca60.h"
#include "unsorted/143aa5b00.h"
#include "unsorted/143bdabf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452669f0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145449c70.h"
#include "unsorted/145491cc0.h"
#include "unsorted/14558bf40.h"
#include "unsorted/1457b64a0.h"
#include "unsorted/1457b6500.h"

void sub_1416b7c00(struct s_1416b7c00_0 *a1, uint32_t a2, struct s_1416b7c00_2 *a3)
{
    uint32_t v1, v10, v11, v12;
    void *v2, *v3;
    uint64_t v4, v13, v14, v15;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1416b7c00_32 *v9;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 19) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 118);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_144ea5460(((struct s_1403c9470_0 *)(((char *)((void *)a3)) + 8528)));
    sub_1416b7ea0(((struct s_1405bb790_0 *)(((char *)((void *)a3)) + 1840)));
    a3->f0x480_64 = (uint64_t)&g_1465631b0;
    v5 = (struct s_1450cb0e0_0 *)a3->f0x4b8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a3)) + 1208);
    }
    a3->f0x4b8_64 = 0;
    a3->f0x3c0_64 = (uint64_t)&g_1465631b0;
    v6 = (struct s_1450cb0e0_0 *)a3->f0x3f8_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a3)) + 1016);
    }
    a3->f0x3f8_64 = 0;
    a3->f0x300_64 = (uint64_t)&g_1465631b0;
    v7 = (struct s_1450cb0e0_0 *)a3->f0x338_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a3)) + 824);
    }
    a3->f0x338_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a3->f0x2c8_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a3)) + 712);
    }
    a3->f0x2c8_64 = 0;
    sub_1416b85f0(((struct s_1405f8a70_0 *)(((char *)((void *)a3)) + 32)));
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a21b6a8));
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v9->f0x10_32 = v9->f0x10_32 - 1;
    v14 = v12 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v12 & 0xfffe0000);
        v15 = v9->f0x20_64;
        v16 = v13 == v15;
        v9->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
        if (v13 != v15) {
            v13 = v16 ? v13 : v15;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, a3); return;
    }
    return;
}

void sub_1416b7e50(struct s_1416b7e50_0 *a1, struct s_1416b7e50_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14651f080 *)((struct class_14651f080 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_1416b7ea0(struct s_1416b7ea0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1416b82f0_0 *v3;

    a1->f0x1690_64 = 6;
    a1->f0x980_64 = 6;
    a1->f0x84c_32 = 0;
    v1 = a1->f0x850_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x848_32 = 0;
    a1->f0x850_64 = 0;
    a1->f0x640_64 = 64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = ((struct s_1408609c0_32 *)(((char *)((void *)a1)) + 64));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        for (;;) {
            sub_1416b82f0(v3);
            if (v4 == 24) break;
            v3 = ((struct s_1408609c0_32 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        }
    }
    a1->f0x38_64 = 64;
    return;
}

void sub_1416b7f40(struct s_1416b7f40_0 *a1, uint64_t a2)
{
    struct s_1416b7f40_33 *v1;
    struct s_1416b7f40_34 *v2;
    struct s_1416b7f40_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 119) {
        return;
    }
    v1 = ((struct s_1416b7f40_33 *)(*(ptr_u *)(a1->f0x8_64 + 944)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416b7f40_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_1416b7f40_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void class_14651f080::vf2()
{
    void *v1, *v2;
    struct s_143aa5b00_0 *v3;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    v1 = ((char *)((void *)this)) + 672;
    sub_1416b80c0(((struct s_140b87830_0 *)(v1)));
    if ((uint8_t)sub_145449c70(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        sub_1457b64a0(((struct s_140b87830_0 *)(v1)));
        sub_1457b6500(((struct s_140b87830_0 *)(v1)));
    }
    sub_1416b8120(((struct s_1405bb790_0 *)(((char *)((void *)this)) + 1840)));
    v2 = (void *)this->f0x720_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, 1);
    }
    this->f0x720_64 = 0;
    v3 = (struct s_143aa5b00_0 *)this->f0x2148_64;
    if (v3 != NULL) {
        sub_143aa5b00(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x2148_64 = 0;
    return;
}

void sub_1416b80c0(struct s_1416b80c0_0 *a1)
{
    if (sub_145491cc0(a1->f0x150_32, a1->f0x154_8) != 0) {
        sub_141a8cb20(((struct class_1465631b0 *)(((char *)((void *)a1)) + 288)), 0);
    }
    if (sub_145491cc0(a1->f0x90_32, a1->f0x94_8) != 0) {
        sub_141a8cb20(((struct class_1465631b0 *)(((char *)((void *)a1)) + 96)), 0); return;
    }
    return;
}

void sub_1416b8120(struct s_1416b8120_0 *a1)
{
    struct s_143bdabf0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1416b8120_32 *v4;
    void *v7;

    sub_1416b8200(a1);
    a1->f0x84c_32 = 0;
    if ((a1->f0x1655_8 & 1) != 0) {
        v1 = (struct s_143bdabf0_0 *)sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
        v2 = a1->f0x30_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_143bdabf0(v1, v3);
        a1->f0x1655_8 = a1->f0x1655_8 & 0xfe;
    }
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f8000007f800000;
    sub_141563390(a1);
    sub_141563490(a1);
    v7 = ((char *)((void *)a1)) + 2176;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2160) = *(uint128_t *)v7;
    a1->f0x970_32 = 0;
    return;
}

void sub_1416b8200(struct s_1416b8200_0 *a1)
{
    void *v1;
    uint32_t v2, v6, v9, v11;
    struct s_1416b8200_32 *v3, *v4;
    uint64_t v5, v7, v8, v10;
    struct s_140b8c2f0_0 *v12;

    v1 = ((char *)((void *)a1)) + 6368;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = ((struct s_1408609c0_32 *)(((char *)((void *)a1)) + 64));
        v4 = v3;
        v5 = 0;
        v6 = v2;
        do {
            if (v4->f0x8_64 != 0) {
                sub_1416b8330(v4);
                v6 = a1->f0x3c_32;
            }
            v5 = v5 + 1;
            v7 = v6;
            v4 = ((struct s_1408609c0_32 *)(((char *)((void *)v4)) + 24));
        } while (v5 < v7);
        if (v6 != 0) {
            v8 = (v7 << 3) + (v7 << 4);
            do {
                sub_1416b82f0(v3);
                v3 = ((struct s_1408609c0_32 *)(((char *)((void *)v3)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
    }
    a1->f0x3c_32 = 0;
    v9 = a1->f0x644_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_140b8c2f0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 1608)));
            if (v12 != NULL) {
                sub_140b8c2f0(v12, ((void *)(sub_1408265c0(a1->f0x30_32))));
                v11 = a1->f0x644_32;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    a1->f0x644_32 = 0;
    a1->f0x1655_8 = a1->f0x1655_8 | 2;
    a1->f0x1650_32 = 0xffffffff;
    a1->f0x1654_8 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1416b82f0(struct s_1416b82f0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_1416b8330(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1416b8330(struct s_1416b8330_0 *a1)
{
    struct s_1416b83d0_0 *v1;

    v1 = (struct s_1416b83d0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1416b83d0(v1, sub_1408265c0(a1->f0x0_32));
    }
    sub_1416b8370(a1); return;
}

void sub_1416b8370(struct s_1416b8370_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x10_8 = 0;
    return;
}

void sub_1416b83d0(struct s_1416b83d0_0 *a1, uint64_t a2)
{
    void *v1, *v11, *v15, *v18, *v19;
    struct s_1416b83d0_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v12, v16, v22, v23, v24;
    uint64_t v7, v20, v21, v25, v26;
    bool v13, v17;
    uint8_t v14;

    if (a1->f0x1324_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 4920;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
        v4 = a1->f0x1320_32;
        if (v4 != 0) {
            v5 = v3 & 0x1ffff;
            v6 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            if (v6 != 0x1ffff) {
                v7 = a1->f0x1318_64;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (void *)(v7 + ((uint64_t)((v4 - 1) & v10) << 2));
                v12 = *(uint32_u *)v11;
                v13 = v12 == 0x1ffff;
                v14 = v13;
                if (!v13 && v12 != v6) {
                    for (;;) {
                        v15 = ((char *)(v11)) + 4;
                        v11 = (void *)((uint64_t)v15 == v7 + ((uint64_t)v4 << 2) ? v7 : (uint64_t)v15);
                        v16 = *(uint32_u *)v11;
                        v17 = v16 == 0x1ffff;
                        v14 = v17;
                        if (v17 || v16 == v6) break;
                    }
                }
                if (v14 == 0) {
                    v18 = ((char *)(v11)) + 4;
                    v19 = (void *)(v7 + ((uint64_t)v4 << 2));
                    v20 = v4;
                    for (;;) {
                        v21 = v18 == v19 ? v7 : (uint64_t)v18;
                        v22 = *(uint32_u *)v21;
                        if (v22 == 0x1ffff) break;
                        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                        v25 = v7 + ((uint64_t)((uint32_t)(v20 - 1) & ((v24 >> 16) ^ v24)) << 2);
                        v26 = (uint32_t)v20;
                        if ((uint64_t)v11 + ((v25 < (uint64_t)v11 ? v26 : 0) << 2) - v25 < v21 + ((v25 < v21 ? v26 : 0) << 2) - v25) {
                            *(uint32_u *)v11 = v22;
                            v26 = a1->f0x1320_32;
                            v7 = a1->f0x1318_64;
                            v11 = (void *)v21;
                            v20 = v26;
                        }
                        v18 = (void *)(v21 + 4);
                        v19 = (void *)(v7 + (v26 << 2));
                    }
                    *(uint32_u *)v11 = 0x1ffff;
                    a1->f0x1324_32 = a1->f0x1324_32 - 1;
                }
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if ((a1->f0x1334_32 | a1->f0x1324_32) == 0) {
        if (a1->f0x1359_8 == 0) {
            if ((uint8_t)sub_140860a30(a1) != 0) {
                a1->f0x135d_8 = 1;
                a1->f0x135b_8 = 1;
                sub_140b8c520(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), ((uint32_t)(a1))); return;
            }
        }
    }
    return;
}

void sub_1416b85f0(struct s_1416b85f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v12, v15, v18, v19;
    uint32_t v5, v14;
    void *v6, *v8, *v9, *v13, *v16, *v17;

    sub_1416b8890(a1);
    sub_1405f92c0(((struct s_1405f92c0_0 *)(a1)));
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0x120_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x7f8000007f800000;
    if (a1->f0x13c_32 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = a1->f0x140_64 + v1;
            *(uint32_u *)(v3 - 4) = 0;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(v3 - 8) = 0;
            v2 = v2 + 1;
            v5 = a1->f0x13c_32;
            v1 = v1 + 16;
        } while (v2 < v5);
        v6 = (void *)a1->f0x140_64;
        if (v5 != 0) {
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v6)) + v7;
                *(uint32_u *)(((char *)(v8)) + 4) = 0;
                v9 = ((char *)(v8)) + 8;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 16;
                if ((uint64_t)v5 << 4 == v7) break;
            }
            v6 = (void *)a1->f0x140_64;
        }
    } else {
        v6 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x12c_32 = 0;
    v11 = a1->f0x130_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x130_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x14c_32 = 0;
    v12 = a1->f0x150_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint128_u *)&a1->f0x148_32 = 0;
    v13 = (void *)a1->f0x140_64;
    v14 = a1->f0x13c_32;
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
        } while ((uint64_t)v14 << 4 != v15);
        v13 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x12c_32 = 0;
    v19 = a1->f0x130_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    return;
}

void sub_1416b8890(struct s_1416b8890_0 *a1)
{
    struct class_146344f50 *v1;
    struct class_146344f50 *v2;

    v1 = (struct class_146344f50 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct class_146344f50 *)a1->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf5(v2);
        a1->f0x10_64 = 0;
    }
    return;
}
