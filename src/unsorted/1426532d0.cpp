#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426532d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140075480.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14185e930.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/1426526f0.h"
#include "unsorted/143c63a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145351a80.h"
#include "unsorted/145362750.h"
#include "unsorted/1455db8cc.h"

void sub_1426532d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v11, *v12, *v14, *v16, *v17, *v19, *v21, *v22, *v24, *v26, *v27, *v29, *v31,
        *v32, *v34, *v36, *v37, *v39, *v40, *v41, *v43, *v45, *v46, *v48, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v58, *v64;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v15, v20, v25, v30, v35, v44, v49, v59, v60, v62, v65;
    uint32_t v13, v18, v23, v28, v33, v38, v42, v47;
    v256_t v57;
    struct class_146206af0 *v61;
    uint16_t v63;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_14a9b3e08;
    local_7c = a1;
    local_70 = (uint64_t)v1;
    v2 = (uint64_t)a1 * 368;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    local_80 = a2;
    local_78 = v4;
    if (a2 != 0) {
        v5 = v4 * 368;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        local_60 = v5;
        local_68 = v6;
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 == NULL) goto continue_b32;
            *(ptr_u *)v8 = (void *)&g_146206b10;
            v9 = (uint64_t)v1 + 342 + v7;
            *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(v9 - 334);
            *(ptr_u *)v8 = (void *)&g_146206b00;
            *(uint128_u *)(((char *)(v8)) + 16) = *(uint128_u *)(v9 - 326);
            *(uint32_u *)(((char *)(v8)) + 32) = *(uint32_u *)(v9 - 310);
            *(ptr_u *)v8 = (void *)&g_146206af0;
            v10 = (void *)(v9 - 302);
            *(uint64_u *)(((char *)(v8)) + 40) = *(uint64_u *)v10;
            v11 = (void *)(v9 - 294);
            *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)v11;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)(v8)) + 56) = *(uint32_u *)(v9 - 286);
            v12 = ((char *)(v8)) + 64;
            *(uint128_u *)v12 = 0;
            v13 = *(uint32_u *)(v9 - 274);
            if (v13 != 0) {
                v14 = *(ptr_u *)(v9 - 270);
                v15 = (uint64_t)v13 << 3;
                v16 = (void *)sub_144d9c140(8, v15);
                *(ptr_u *)(((char *)(v8)) + 72) = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v12 = v13;
                memcpy(v16, v14, v15);
                *(uint32_u *)(((char *)(v8)) + 68) = v13;
            }
            v17 = ((char *)(v8)) + 80;
            *(uint128_u *)v17 = 0;
            v18 = *(uint32_u *)(v9 - 258);
            if (v18 != 0) {
                v19 = *(ptr_u *)(v9 - 254);
                v20 = (uint64_t)v18 << 3;
                v21 = (void *)sub_144d9c140(8, v20);
                *(ptr_u *)(((char *)(v8)) + 88) = v21;
                if (v21 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v17 = v18;
                memcpy(v21, v19, v20);
                *(uint32_u *)(((char *)(v8)) + 84) = v18;
            }
            v22 = ((char *)(v8)) + 96;
            *(uint128_u *)v22 = 0;
            v23 = *(uint32_u *)(v9 - 242);
            if (v23 != 0) {
                v24 = *(ptr_u *)(v9 - 238);
                v25 = (uint64_t)v23 << 3;
                v26 = (void *)sub_144d9c140(8, v25);
                *(ptr_u *)(((char *)(v8)) + 104) = v26;
                if (v26 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v22 = v23;
                memcpy(v26, v24, v25);
                *(uint32_u *)(((char *)(v8)) + 100) = v23;
            }
            v27 = ((char *)(v8)) + 112;
            *(uint128_u *)v27 = 0;
            v28 = *(uint32_u *)(v9 - 226);
            if (v28 != 0) {
                v29 = *(ptr_u *)(v9 - 222);
                v30 = (uint64_t)v28 << 3;
                v31 = (void *)sub_144d9c140(8, v30);
                *(ptr_u *)(((char *)(v8)) + 120) = v31;
                if (v31 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v27 = v28;
                memcpy(v31, v29, v30);
                *(uint32_u *)(((char *)(v8)) + 116) = v28;
            }
            v32 = ((char *)(v8)) + 128;
            *(uint128_u *)v32 = 0;
            v33 = *(uint32_u *)(v9 - 210);
            if (v33 != 0) {
                v34 = *(ptr_u *)(v9 - 206);
                v35 = (uint64_t)v33 << 3;
                v36 = (void *)sub_144d9c140(8, v35);
                *(ptr_u *)(((char *)(v8)) + 136) = v36;
                if (v36 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v32 = v33;
                memcpy(v36, v34, v35);
                *(uint32_u *)(((char *)(v8)) + 132) = v33;
            }
            v37 = ((char *)(v8)) + 144;
            *(uint128_u *)v37 = 0;
            v38 = *(uint32_u *)(v9 - 194);
            if (v38 != 0) {
                v39 = *(ptr_u *)(v9 - 190);
                v40 = (void *)sub_144d9c140(1, v38);
                *(ptr_u *)(((char *)(v8)) + 152) = v40;
                if (v40 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v37 = v38;
                memcpy(v40, v39, v38);
                *(uint32_u *)(((char *)(v8)) + 148) = v38;
            }
            v41 = ((char *)(v8)) + 160;
            *(uint128_u *)v41 = 0;
            v42 = *(uint32_u *)(v9 - 178);
            if (v42 != 0) {
                v43 = *(ptr_u *)(v9 - 174);
                v44 = ((uint64_t)v42 << 2) + ((uint64_t)v42 << 3);
                v45 = (void *)sub_144d9c140(4, v44);
                *(ptr_u *)(((char *)(v8)) + 168) = v45;
                if (v45 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v41 = v42;
                memcpy(v45, v43, v44);
                *(uint32_u *)(((char *)(v8)) + 164) = v42;
            }
            *(uint32_u *)(((char *)(v8)) + 184) = *(uint32_u *)(v9 - 158);
            *(uint64_u *)(((char *)(v8)) + 176) = *(uint64_u *)(v9 - 166);
            *(uint32_u *)(((char *)(v8)) + 188) = *(uint32_u *)(v9 - 154);
            v46 = ((char *)(v8)) + 192;
            *(uint128_u *)v46 = 0;
            v47 = *(uint32_u *)(v9 - 146);
            if (v47 != 0) {
                v48 = *(ptr_u *)(v9 - 142);
                v49 = ((uint64_t)v47 << 2) + ((uint64_t)v47 << 4);
                v50 = (void *)sub_144d9c140(4, v49);
                *(ptr_u *)(((char *)(v8)) + 200) = v50;
                if (v50 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v46 = v47;
                memcpy(v50, v48, v49);
                *(uint32_u *)(((char *)(v8)) + 196) = v47;
            }
            *(uint32_u *)(((char *)(v8)) + 216) = *(uint32_u *)(v9 - 126);
            *(uint64_u *)(((char *)(v8)) + 208) = *(uint64_u *)(v9 - 134);
            v51 = (void *)(v9 - 118);
            *(uint64_u *)(((char *)(v8)) + 224) = *(uint64_u *)v51;
            v52 = (void *)(v9 - 110);
            *(uint32_u *)(((char *)(v8)) + 232) = *(uint32_u *)v52;
            *(uint64_u *)v51 = 0;
            *(uint32_u *)v52 = 0;
            v53 = (void *)(v9 - 102);
            *(uint64_u *)(((char *)(v8)) + 240) = *(uint64_u *)v53;
            v54 = (void *)(v9 - 94);
            *(uint32_u *)(((char *)(v8)) + 248) = *(uint32_u *)v54;
            *(uint64_u *)v53 = 0;
            *(uint32_u *)v54 = 0;
            v55 = (void *)(v9 - 86);
            *(uint64_u *)(((char *)(v8)) + 256) = *(uint64_u *)v55;
            v56 = (void *)(v9 - 78);
            *(uint32_u *)(((char *)(v8)) + 264) = *(uint32_u *)v56;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)v56 = 0;
            v57 = *(v256_u *)(v9 - 70);
            *(v256_u *)(((char *)(v8)) + 296) = *(v256_u *)(v9 - 46);
            *(v256_u *)(((char *)(v8)) + 272) = v57;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint64_u *)(((char *)(v8)) + 328) = 0;
            }
            *(uint64_u *)(((char *)(v8)) + 328) = *(uint64_u *)(v9 - 14);
            *(uint32_u *)(((char *)(v8)) + 336) = *(uint32_u *)(v9 - 6);
            v58 = (void *)(v9 - 2);
            *(uint16_u *)(((char *)(v8)) + 340) = *(uint16_u *)v58;
            *(uint16_u *)v58 = 0;
            *(uint64_u *)(((char *)(v8)) + 356) = *(uint64_u *)(v9 + 14);
            *(uint128_u *)(((char *)(v8)) + 342) = *(uint128_u *)v9;
        continue_b32:
            v7 = v7 + 368;
        } while (v5 != v7);
    }
    if (a2 != a1) {
        v59 = v4 * 368;
        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v61 = (struct class_146206af0 *)(v3 + v59);
        v62 = v2 - v59;
        do {
            if (v61 == NULL) goto continue_b50;
            v61->f0x8_32 = 0;
            v61->f0x10_64 = 0;
            v61->vt = ((struct class_146206af0_vtbl *)((void *)&g_146206af0));
            v61->f0x28_64 = 0;
            v61->f0x30_32 = 0;
            sub_142653270(((struct s_142652d90_0 *)(((char *)((void *)v61)) + 64)));
            v61->f0xe0_64 = 0;
            v61->f0xe8_32 = 0;
            v61->f0xf0_64 = 0;
            v61->f0xf8_32 = 0;
            v61->f0x100_64 = 0;
            v61->f0x108_32 = 0;
            v61->f0x114_32 = 0;
            v61->f0x11c_64 = 0x3f80000000000000;
            *(uint128_u *)(((char *)((void *)v61)) + 292) = 0;
            v61->f0x134_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v60 == 0) {
                v61->f0x148_64 = 0;
            }
            v61->f0x154_16 = 0;
            v61->f0x156_8 = 255;
            v61->f0x15c_8 = 0;
            v61->f0x162_32 = 0x10101;
            v61->f0x167_8 = 0;
            v61->f0x16a_16 = 0xffff;
        continue_b50:
            v61 = ((struct class_146206af0 *)(((char *)((void *)v61)) + 368));
            v62 = v62 - 368;
        } while (v62 != 0);
    }
    v63 = *(uint16_u *)&g_14a9b3e12;
    if (v63 != 0) {
        v64 = v1;
        v65 = (uint64_t)v63 * 368;
        do {
            VCALL(v64, 0)(v64, 0);
            v64 = ((char *)(v64)) + 368;
            v65 = v65 - 368;
        } while (v65 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a9b3e12 = a1;
    *(uint64_u *)&g_14a9b3e08 = v3;
    return;
}

struct class_146206af0 *class_146206af0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146206af0_vtbl *)((void *)&g_146206af0));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 340)));
    if (this->f0x10a_16 != 0) {
        v1 = this->f0x100_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xfa_16 != 0) {
        v2 = this->f0xf0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xea_16 != 0) {
        v3 = this->f0xe0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_142653160(((struct s_142652d90_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146206af0::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = (uint32_t)f32_to_i64_trunc(this->f0x120_f32) * this->f0xc_16 * 3600 + (uint64_t)(int32_t)this->f0x8_32;
    return (v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v1 < 0x7fffffff ? v1 : 0x7fffffff) >= a2);
}

uint64_t sub_142653b70(struct s_142653b70_0 *a1, int32_t a2)
{
    uint16_t v1;
    int32_t v2;

    v1 = a1->f0xc_16;
    v2 = (uint32_t)v1 * 3600 + a1->f0x8_32;
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((v2 >= a2) | (v1 == 0xffff));
}

void sub_142653b90(void)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a9b3dc0 + 16))(&g_14a9b3dc0); return;
}

void sub_142653bb0(struct s_142652af0_0 *a1)
{
    uint32_t v1, v4, v7, v8;
    struct s_142653bb0_32 *v2;
    uint64_t v3, v5;
    struct s_142653bb0_33 *v6;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142653bb0_32 *)(*(ptr_u *)&g_14a9b3e00));
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142653c33;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_142653c33;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            sub_142653c90(v2->f0x18_32, v2->f0xb2_8);
            sub_142652af0(a1);
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(v3 * 208 + *(uint64_u *)&g_14a9b3e00))); return;
        }
    continue_142653c33:
        v3 = v3 + 1;
        v2 = ((struct s_142653bb0_32 *)(((char *)((void *)v2)) + 208));
    } while (v1 != v3);
    return;
}

void sub_142653c90(uint32_t a1, uint8_t a2)
{
    struct s_142653c90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142653c90_33 *v4;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (struct s_142653c90_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9b3de8;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x60_64;
    v4 = ((struct s_142653c90_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9b3de0 + ((v3 % v2) << 3))));
    for (; v4 != NULL; v4 = ((struct s_142653c90_33 *)(v4->f0x10_64))) {
        if (v3 == v4->f0x0_64) {
            v4->f0x8_8 = 1;
            break;
        }
    }
    return;
}

uint64_t sub_142653ce0(struct s_142652b20_0 *a1)
{
    uint32_t v1, v4, v7, v8;
    struct s_142653ce0_32 *v2;
    uint64_t v3, v5;
    struct s_142653ce0_33 *v6;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_142653bb0_32 *)(*(ptr_u *)&g_14a9b3e00));
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142653d63;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_142653d63;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_142653d63;
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8 && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            sub_142653c90(v2->f0x18_32, v2->f0xb2_8);
            sub_142652b20(a1);
            return ((uint64_t)(sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(v3 * 208 + *(uint64_u *)&g_14a9b3e00)))));
        }
    continue_142653d63:
        v3 = v3 + 1;
        v2 = ((struct s_142653bb0_32 *)(((char *)((void *)v2)) + 208));
    } while (v1 != v3);
    return v1;
}

void sub_142653dc0(uint32_t a1)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v3, *v10, *v12;
    uint64_t v4, v6, v13;
    struct s_142653dc0_32 *v7;
    uint16_t v11;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9b3e00;
        v3 = v2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + 108) != a1) goto continue_142653de2;
            v5 = *(uint32_u *)v3;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
            }
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_142652af0(((struct class_1462e68f0 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
                        v2 = *(ptr_u *)&g_14a9b3e00;
                    }
                }
            }
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
        continue_142653de2:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 208;
        } while (v1 != v4);
    }
    v11 = *(uint16_u *)&g_14a9b3e10;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)(*(uint64_u *)&g_14a9b3e08 + 284);
    v13 = 0;
    while (*(uint32_u *)v12 != a1) {
        v13 = v13 + 1;
        if (v11 == v13) {
            return;
        }
        v12 = ((char *)(v12)) + 368;
    }
    sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), v13); return;
}

int8_t sub_142653ed0(struct s_142653ed0_0 *a1)
{
    uint64_t v1, v6, v7, v9, v11, v33, v34, v35;
    float v2, v19, v21, v31, v37, v41, v43;
    uint32_t v3, v8, v10, v13, v14, v18, v22, v30, v38, v39, v44, v45;
    uint128_t v4, v5, v20, v24, v25, v26, v27, v32, v36, v40, v42, v46, v47, v48, v49;
    struct s_142653ed0_32 *v12;
    void *v15, *v16;
    int32_t v17;
    struct s_142653ed0_33 *v23;
    uint8_t v28;
    struct s_142653ed0_34 *v29;
    uint8_t local_158[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v2 = a1->f0x30_f32;
    v3 = *(uint32_u *)&g_14a9b3dfc;
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (v3 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = v3;
        do {
            v9 = *(uint64_u *)&g_14a9b3e00 + v6;
            v10 = *(uint32_u *)v9;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_b17;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) goto continue_b17;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b17;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14) goto continue_b17;
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) goto continue_b17;
            v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
            local_108 = *(uint128_t *)(((char *)(v16)) + 112);
            sub_144dc3790(&local_108, &local_128);
            v17 = a1->f0x3c_32;
            if (((v17 != -1) & (v17 >= (int32_t)v1)) != 0) {
                v8 = *(uint32_u *)&g_14a9b3dfc;
            } else {
                v18 = *(uint32_u *)(v9 + 28);
                if (a1->f0x34_f32 > 0.0f) {
                    local_b8 = local_128;
                    sub_14185f180(local_118, &local_b8);
                    v19 = a1->f0x34_f32;
                    v20 = (uint128_t)as_u32(v19 * v19);
                    if ((v_fcmp_uge32x4(*(uint128_t *)local_118, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                v21 = a1->f0x38_f32;
                if (v21 > 0.0f) {
                    v22 = a1->f0x40_32;
                    local_c8 = local_128;
                    if ((uint8_t)sub_143c63a90(&local_c8, v21, v18, v22, v21) != 0) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                if (a1->f0x49_8 == 1) {
                    v23 = (struct s_142653ed0_33 *)sub_144dd1230(*(uint32_u *)(((char *)(v16)) + 156));
                    if (v23 != NULL && (v23->f0x10_8 & 1) != 0) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                if (a1->f0x4a_8 != 1 || *(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v6 + 174) == 1) {
                    if (a1->f0x4b_8 != 0 || *(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v6 + 178) == 0) {
                        v24 = v_fsub32x4(local_128, *(uint128_u *)(((char *)((void *)a1)) + 32));
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v27, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v8 = *(uint32_u *)&g_14a9b3dfc;
                        } else {
                            *(uint128_t *)a1 = local_128;
                            v28 = *(uint8_t *)(((char *)(v16)) + 48);
                            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                            v30 = (uint32_t)(((uint64_t)v16 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                            a1->f0x10_32 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                            a1->f0x14_32 = v18;
                            v8 = *(uint32_u *)&g_14a9b3dfc;
                            v5 = v27;
                        }
                    } else {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                    }
                } else {
                    v8 = *(uint32_u *)&g_14a9b3dfc;
                }
            }
        continue_b17:
            v7 = v7 + 1;
            v6 = v6 + 208;
        } while (v7 < v8);
    }
    if (a1->f0x48_8 != 0) {
        v31 = a1->f0x30_f32;
        v32 = (uint128_t)as_u32(v31 * v31);
        return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    if (*(uint16_u *)&g_14a9b3e10 == 0) {
        v31 = a1->f0x30_f32;
        v32 = (uint128_t)as_u32(v31 * v31);
        return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(uint64_u *)&g_14a9b3e08 + v33;
        if (*(uint8_t *)(v35 + 14) == 0) goto continue_b44;
        v36 = *(uint64_u *)(v35 + 24);
        v37 = *(float_u *)(v35 + 32);
        v38 = *(uint32_u *)(v35 + 8);
        v39 = a1->f0x3c_32;
        if (v39 != -1 && (int32_t)(v39 * 3600 + v38) >= (int32_t)v1) goto continue_b44;
        v40 = v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)as_u32(v37), 0, 1, 4, 3), v36, 0, 1, 2, 4);
        if (a1->f0x34_f32 > 0.0f) {
            local_d8 = v40;
            sub_14185f180(&local_128, &local_d8);
            v41 = a1->f0x34_f32;
            v42 = (uint128_t)as_u32(v41 * v41);
            if ((v_fcmp_uge32x4(local_128, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b44;
        }
        v43 = a1->f0x38_f32;
        if (v43 > 0.0f) {
            v44 = a1->f0x44_32;
            v45 = a1->f0x40_32;
            local_e8 = v40;
            if ((uint8_t)sub_143c63a90(&local_e8, v43, v38, v45, v44) != 0) goto continue_b44;
        }
        if (a1->f0x49_8 == 1) {
            *(uint32_u *)local_118 = 0;
            sub_145362750(&local_128);
            local_f8 = v40;
            *(uint128_u *)local_158 = 0;
            if ((uint32_t)sub_144f413e0(&local_f8, local_118, 1, 0, *(uint64_u *)local_158, __unset(stack_30), 1, ((uint64_t)(&local_128)), 0) != 0 && *(float_u *)local_118 > v37 + -1.0f) goto continue_b44;
        }
        if ((a1->f0x4a_8 == 1 && *(uint8_t *)(*(uint64_u *)&g_14a9b3e08 + v33 + 349) != 1) || (a1->f0x4b_8 == 0 && *(uint8_t *)(*(uint64_u *)&g_14a9b3e08 + v33 + 353) != 0)) goto continue_b44;
        v46 = v_fsub32x4(v40, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v49, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = v40;
            a1->f0x14_32 = v38;
            v5 = v49;
        }
    continue_b44:
        v34 = v34 + 1;
        v33 = v33 + 368;
    } while (v34 < *(uint16_u *)&g_14a9b3e10);
    v31 = a1->f0x30_f32;
    v32 = (uint128_t)as_u32(v31 * v31);
    return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1426543e0(void *a1, float a2, uint8_t a3)
{
    uint32_t v1, v7, v10, v11, v15;
    uint128_t v2, v3, v16, v17, v18, v25, v26, v27, v28;
    int32_t v4;
    uint64_t v5, v8, v14, v20, v21, v22, v23, v24;
    int64_t v6;
    struct s_1426543e0_32 *v9;
    void *v12, *v13;
    uint16_t v19;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    local_89 = a3;
    v2 = (uint128_t)as_u32(a2 * a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v1 - 1;
    if (v4 >= 0) {
        local_89 = local_89 ^ 1;
        v5 = (uint64_t)(uint32_t)v4 * 208;
        v6 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v7 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v5);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b17;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b17;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b17;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b17;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b17;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                v14 = sub_144ef6280(*(uint32_u *)(((char *)(v13)) + 156));
                if ((*(uint8_t *)(v14 + 37) & 0x20) != 0 || (*(uint8_t *)(v14 + 177) & 0x20) != 0) goto continue_b17;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v13)), 7) != 0) goto continue_b17;
                v15 = *(uint32_u *)(((char *)(v13)) + 236);
                if ((v15 >> 21) & 1 || (local_89 & (uint8_t)(v15 >> 8)) != 0) goto continue_b17;
                if (!((v15 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v5 + 178) != 0) goto continue_b17;
                }
            }
            local_88 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v16 = v_fsub32x4(local_78, *(uint128_u *)a1);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_142652b20(((struct class_1462e6510 *)(v13)));
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v5)));
            }
        continue_b17:
            if (v6 > 1) {
                v5 = v5 - 208;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v19 = *(uint16_u *)&g_14a9b3e10;
    if (v19 == 0) {
        return;
    }
    v20 = *(uint64_u *)&g_14a9b3e08;
    v21 = (uint64_t)v19 * 368 - 354;
    v22 = v19;
    for (;;) {
        v23 = v20 + v21;
        if ((*(uint8_t *)(v23 + 339) == 1 && *(uint8_t *)(v23 + 342) != 1) || *(uint8_t *)v23 == 0) goto continue_b25;
        v24 = *(uint64_u *)(v23 + 14);
        v25 = *(uint32_u *)(v23 + 10);
        v26 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4), *(uint128_u *)a1);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v22 - 1));
            v20 = *(uint64_u *)&g_14a9b3e08;
        }
    continue_b25:
        if (v22 > 1) {
            v21 = v21 - 368;
            v22 = v22 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142654670(uint8_t a1)
{
    int32_t v1;
    uint64_t v2, v5, v11, v14, v15, v16, v17;
    int64_t v3;
    uint32_t v4, v7, v8, v12;
    struct s_142654670_32 *v6;
    void *v9, *v10;
    uint16_t v13;

    v1 = *(uint32_u *)&g_14a9b3dfc - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 * 208;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v2);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b16;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b16;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b16;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b16;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b16;
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
                v11 = sub_144ef6280(*(uint32_u *)(((char *)(v10)) + 156));
                if ((*(uint8_t *)(v11 + 37) & 0x20) != 0 || (*(uint8_t *)(v11 + 177) & 0x20) != 0) goto continue_b16;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v10)), 7) != 0) goto continue_b16;
                v12 = *(uint32_u *)(((char *)(v10)) + 236);
                if ((v12 >> 21) & 1 || ((uint8_t)(v12 >> 8) & (a1 ^ 1)) != 0) goto continue_b16;
                if (!((v12 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v2 + 178) != 0) goto continue_b16;
                }
            }
            sub_142652b20(((struct class_1462e6510 *)(v10)));
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v2)));
        continue_b16:
            if (v3 > 1) {
                v2 = v2 - 208;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v13 = *(uint16_u *)&g_14a9b3e10;
    if (v13 == 0) {
        return;
    }
    v14 = *(uint64_u *)&g_14a9b3e08;
    v15 = (uint64_t)v13 * 368 - 12;
    v16 = v13;
    for (;;) {
        v17 = v14 + v15;
        if ((*(uint8_t *)(v17 - 3) != 1 || *(uint8_t *)v17 == 1) && *(uint8_t *)(v17 - 342) != 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v16 - 1));
            v14 = *(uint64_u *)&g_14a9b3e08;
        }
        if (v16 > 1) {
            v15 = v15 - 368;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142654820(struct s_142654820_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v8, v9, v13;
    int32_t v2;
    uint64_t v3, v6, v12, v18, v19, v20, v21;
    int64_t v4;
    struct s_142654820_32 *v7;
    void *v10, *v11, *v14, *v24;
    uint128_t v15, v16, v22, v23, v25;
    uint16_t v17;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    local_f9 = a2;
    v2 = v1 - 1;
    if (v2 >= 0) {
        local_f9 = local_f9 ^ 1;
        v3 = (uint64_t)(uint32_t)v2 * 208;
        v4 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v3);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b19;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b19;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b19;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b19;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b19;
            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                v12 = sub_144ef6280(*(uint32_u *)(((char *)(v11)) + 156));
                if ((*(uint8_t *)(v12 + 37) & 0x20) != 0 || (*(uint8_t *)(v12 + 177) & 0x20) != 0) goto continue_b19;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v11)), 7) != 0) goto continue_b19;
                v13 = *(uint32_u *)(((char *)(v11)) + 236);
                if ((v13 >> 21) & 1 || (local_f9 & (uint8_t)(v13 >> 8)) != 0) goto continue_b19;
                if (!((v13 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v3 + 178) != 0) goto continue_b19;
                }
            }
            local_68 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_68, &local_f8);
            v14 = (void *)a1->f0x18_64;
            if (v14 == NULL) goto continue_b19;
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v16 = local_f8;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            local_78 = v15;
            local_98 = v16;
            local_a8 = v16;
            if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b19;
            if ((uint8_t)VCALL(v14, 8)(v14, &local_f8, &local_98, &local_a8)   != 0) {
                sub_142652b20(((struct class_1462e6510 *)(v11)));
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v3)));
            }
        continue_b19:
            if (v4 > 1) {
                v3 = v3 - 208;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v17 = *(uint16_u *)&g_14a9b3e10;
    if (v17 == 0) {
        return;
    }
    v18 = (uint64_t)v17 * 368 - 12;
    v19 = v17;
    for (;;) {
        v20 = *(uint64_u *)&g_14a9b3e08 + v18;
        if (*(uint8_t *)(v20 - 3) == 1 && *(uint8_t *)v20 != 1) goto continue_b28;
        v21 = *(uint64_u *)(v20 - 328);
        v22 = *(uint32_u *)(v20 - 332);
        v23 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v22, 0, 1, 2, 4);
        local_58 = v23;
        v24 = (void *)a1->f0x18_64;
        if (v24 == NULL) goto continue_b28;
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        local_b8 = v25;
        local_d8 = v23;
        local_e8 = v23;
        if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) goto continue_b28;
        if ((uint8_t)VCALL(v24, 8)(v24, &local_58, &local_d8, &local_e8)   != 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v19 - 1));
        }
    continue_b28:
        if (v19 > 1) {
            v18 = v18 - 368;
            v19 = v19 - 1;
        } else {
            break;
        }
    }
    return;
}
