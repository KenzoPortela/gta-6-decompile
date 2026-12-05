#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144754be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004c030.h"
#include "unsorted/140064010.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006b940.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140129050.h"
#include "unsorted/14012d480.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401880c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1402029a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404d8000.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/14089e410.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140a72420.h"
#include "unsorted/140b19020.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140bed7f0.h"
#include "unsorted/140bed810.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/140e4f0e0.h"
#include "unsorted/1411f9740.h"
#include "unsorted/141622700.h"
#include "unsorted/14170f350.h"
#include "unsorted/141a3a160.h"
#include "unsorted/142231bb0.h"
#include "unsorted/142533ce0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/143a66120.h"
#include "unsorted/143c7f120.h"
#include "unsorted/143c7f350.h"
#include "unsorted/143d55610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144efb370.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145033df0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14526ac00.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/145305050.h"
#include "unsorted/1454164a0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571b520.h"
#include "unsorted/145bb2730.h"

struct class_14666f4b0 *class_14666f4b0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666f4b0_vtbl *)((void *)&g_14666f4b0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x108_64 = 0xa083982891f9a755;
    this->f0x110_64 = 0x409000003f800000;
    this->f0x118_16 = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 288)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 440)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x53;
    if ((*(uint8_t *)&g_14a95501a & 8) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x80000;
    }
    if ((*(uint8_t *)&g_14a95509a & 8) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x80000;
    }
    return this;
}

struct class_14666f4b0 *class_14666f4b0::deleting_dtor(uint32_t a2)
{
    struct s_144754ca0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1447564b0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14666f4b0 *class_14666f4b0::vf4()
{
    struct s_144754d70_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14666f4b0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14666f4b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14666f4b0 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_14666f4b0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1447559e0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1447551a0(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_144755070(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144754fd0(this, (uint32_t)a2);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14666f4b0::vf28()
{
    uint32_t v1;
    struct s_144754e90_33 *v2;
    uint64_t v3;

    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 288)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        if ((uint8_t)sub_144efb370(v1) == 0) {
            return 1;
        }
    }
    v2 = (struct s_144754e90_33 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        if (v2->f0x8e8_64 != 0) {
            return 1;
        }
    }
    v3 = sub_144e63d10(v1) + 550;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x20;
    return 0;
}

uint64_t class_14666f4b0::vf31()
{
    struct s_144754f10_34 *rax;
    struct s_144754f10_32 *v1;
    struct s_144754f10_33 *v2;
    struct s_141622700_0 *v3;

    v1 = (struct s_144754f10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return   (uint64_t)rax;
    }
    if (this->f0x119_8 == 1) {
        v2 = (struct s_144754f10_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xbf;
        }
    }
    rax = (struct s_144754f10_34 *)sub_144dd7510(v1->f0x9c_32);
    if (rax != NULL) {
        rax = (struct s_144754f10_34 *)sub_144db7a10(rax->f0x9c_32);
        v3 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)((void *)rax)) + 1192)));
        if (v3 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141622700)(v3)));
        }
    }
    return   (uint64_t)rax;
}

int8_t class_14666f4b0__vf32(uint64_t a1, uint64_t a2, struct s_144754f80_2 *a3)
{
    uint8_t v1;
    struct s_144754f80_32 *v2;

    v1 = 1;
    if (a3 != NULL && a3->f0x10_32 == 45) {
        v2 = (struct s_144754f80_32 *)a3->f0xb0_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 83) {
            v1 = 0;
        }
    }
    return v1;
}

void class_14666f4b0::vf33()
{
    sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 288)), -8.0f); return;
}

void sub_144754fd0(struct class_14666f4b0 *a1, uint64_t a2)
{
    struct s_144754fd0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144754fd0_33 *v3;
    struct s_144754fd0_34 *v5;

    v1 = (struct s_144754fd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144754fd0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_143d55610(((struct s_143d55610_0 *)(sub_144db7a10(v3->f0x9c_32))), 0.25f, -1.0f, 0, 0, 0, 0, 0);
        v4 = v1->f0x9c_32;
        a2 = __clobbered_rdx;
    }
    v5 = (struct s_144754fd0_34 *)sub_140d01e10(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x40) == 0) {
            v5->f0x10_32 = v6 | 0x40;
            a1->f0x119_8 = 1;
        }
    }
    sub_140d303a0(v1, (a2 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_144755070(struct class_14666f4b0 *a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14;
    struct s_144755070_34 *v3;
    uint64_t v5;
    uint128_t v6, v10;
    void *v9;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 157) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(sub_144dd7510(v1) != 0) << 2) + 264);
    if (v2 == 0) {
        return 1;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 1;
    }
    v5 = v3->f0x28_64;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = (void *)(v5 + (uint64_t)v8 * 272);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v2) goto continue_14475512f;
                if ((v13 | (v8 << 4)) == -1) {
                    return 1;
                }
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 440)), v2, 7, (v5 & 0xffffffffffffff00) | 1, 0xffff);
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x1b8_64))) == 0) {
                    return 0;
                }
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
                return 0;
            continue_14475512f:
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 1;
        }
        v7 = v8 + 1;
    }
}

uint64_t sub_1447551a0(struct class_14666f4b0 *a1)
{
    struct s_1447551a0_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v15, v16, v17, v18, v19, v21, v22, v24, v25, v28, v29, v30, v31, v34,
        v35, v37, v38, v40, v44, v47, v48, v53, v54, v55, v59, v61, v69, v70, v72, v73, v75, v79, v81,
        v82, v87, v88, v90, v94, v96, v106;
    struct s_1447551a0_33 *v3;
    struct s_1447551a0_35 *v4;
    struct s_1447551a0_34 *v5;
    struct s_1447551a0_36 *v6;
    struct s_1447551a0_37 *v7;
    uint128_t v10, v14, v23, v27, v105;
    void *v13, *v26, *v51, *v85, *v98, *v99;
    uint64_t v20, v36, v39, v42, v49, v50, v52, v57, v62, v63, v66, v71, v74, v77, v83, v84, v86, v92,
        v97, v103;
    struct s_1447551a0_41 *v32;
    struct s_1447551a0_42 *v33, *v68;
    struct s_1447551a0_43 *v41;
    bool v43, v58, v78, v93;
    struct s_1447551a0_44 *v45;
    float v46, v67, v80, v104;
    struct s_1447551a0_45 *v56;
    struct s_1447551a0_46 *v60;
    int64_t v64, v65, v101, v102;
    struct s_1447551a0_47 *v76;
    int32_t v89;
    struct s_1447551a0_49 *v91;
    struct s_1447551a0_50 *v95;
    uint8_t v100;
    uint8_t local_c0[72];

    v1 = (struct s_1447551a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447551a0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = (struct s_1447551a0_35 *)sub_1450e1520(v2);
        if (v4 == NULL) {
            v5 = (struct s_1447551a0_34 *)0xe314061;
        } else {
            v6 = (struct s_1447551a0_36 *)v4->f0x88_64;
            if (v6 == NULL) {
                v5 = (struct s_1447551a0_34 *)0xe314061;
            } else {
                v7 = (struct s_1447551a0_37 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v5 = (struct s_1447551a0_34 *)0xe314061;
                } else if ((*(uint8_t *)(*(uint64_u *)(v7->f0x28_64 + 16) + 841) & 4) != 0) {
                    v5 = (struct s_1447551a0_34 *)0xdf5d5567;
                } else {
                    v5 = (struct s_1447551a0_34 *)0xe314061;
                }
            }
        }
        *(uint32_u *)local_c0 = (uint32_t)(uint64_t)v5;
        v8 = a1->f0x108_32;
        if (v8 == 0) {
            return (uint64_t)v5;
        }
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v9 = v5->f0x20_32;
        if (v9 == 0) {
            return (uint64_t)v5;
        }
        v5 = (struct s_1447551a0_34 *)v5->f0x28_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v9 - 1);
            v13 = ((char *)((void *)v5)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + 16 + (v17 << 4)) != v8) goto continue_1447553bf;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        return (uint64_t)v5;
                    }
                    v5 = (struct s_1447551a0_34 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)((void *)v5)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20)), local_c0);
                    if (v5 == NULL) {
                        return (uint64_t)v5;
                    }
                    sub_1409c4a90(((struct s_14002fc40_0 *)(sub_144d9f7c0(v1->f0x9c_32))), 0, 0);
                    v5 = (struct s_1447551a0_34 *)sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v1, ((char *)((void *)a1)) + 264, local_c0, 0x40000000, 0xc1000000, 0, 0x540bb62, 1);
                    return (uint64_t)v5;
                continue_1447553bf:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    } else {
        v20 = sub_144eb3780(v3->f0x9c_32);
        if ((uint8_t)(v3->f0xfa_8 - 7) <= 1) {
            v5 = (struct s_1447551a0_34 *)sub_1411f9eb0(((struct s_1404e0980_0 *)(v20 + 64)), 0, 1, 0, 0);
            if ((int32_t)(uint64_t)v5 > 0 || v3->f0xfa_8 == 8) {
                return (uint64_t)v5;
            }
        }
        v5 = (struct s_1447551a0_34 *)sub_1450e1d80(((struct s_1404e0980_0 *)(v20 + 64)), v1);
        if ((int32_t)(uint64_t)v5 >= 0) {
            v5 = (struct s_1447551a0_34 *)sub_145305050(v3, (uint32_t)(uint64_t)v5);
            if ((uint8_t)(uint64_t)v5 != 0) {
                return (uint64_t)v5;
            }
        }
        v21 = a1->f0x10c_32;
        if (v21 == 0) {
            return (uint64_t)v5;
        }
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v22 = v5->f0x20_32;
        if (v22 == 0) {
            return (uint64_t)v5;
        }
        v5 = (struct s_1447551a0_34 *)v5->f0x28_64;
        v23 = (uint8_t)v21 & 0x7f;
        v24 = v21 >> 7;
        for (;;) {
            v25 = v24 & (v22 - 1);
            v26 = ((char *)((void *)v5)) + (uint64_t)v25 * 272;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (uint16_t)v28;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v26)) + 16 + (v30 << 4)) != v21) goto continue_1447552e2;
                    v31 = (v25 << 4) | v30;
                    if (v31 == -1) {
                        return (uint64_t)v5;
                    }
                    v5 = (struct s_1447551a0_34 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)((void *)v5)) + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 20)), ((void *)(&g_14666f8e0)));
                    if (v5 == NULL) {
                        return (uint64_t)v5;
                    }
                    v5 = (struct s_1447551a0_34 *)sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v1, ((char *)((void *)a1)) + 268, ((void *)(&g_14666f8e0)), 0x40800000, 0xc1000000, 0x8000, 0xd89921ae, 1);
                    v32 = (struct s_1447551a0_41 *)a1->f0x180_64;
                    if (v32 == NULL) {
                        return (uint64_t)v5;
                    }
                    v33 = (struct s_1447551a0_42 *)v32->f0x40_64;
                    *(ptr_u *)&local_c0[56] = v32;
                    *(ptr_u *)local_c0 = v33;
                    *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c0[48] = 0xc55e29cf;
                    v34 = v33->f0x1c_32;
                    *(uint64_u *)&local_c0[24] = 0;
                    *(uint64_u *)&local_c0[8] = 0xffffffff;
                    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                    v35 = v34 & 0x7fffffff;
                    if (v35 != 0) {
                        *(uint64_u *)&local_c0[64] = v35;
                        v36 = 0;
                        v37 = 0;
                        v38 = 0;
                        v39 = 0;
                        for (;;) {
                            v40 = (int32_t)(v36 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                            if ((v40 & v37) == 0) {
                                v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                                v42 = v41->f0x20_64;
                                v43 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v42 != 1 ? v42 + (uint64_t)v41 + 32 : 0) + v39))) != 0;
                                if (v43) {
                                    v44 = v40;
                                } else {
                                    v44 = 0;
                                }
                                if (v43) break;
                                v37 = v37 | v40;
                                v38 = v38 | v44;
                            } else if ((v40 & v38) != 0) break;
                            v39 = v39 + 80;
                            if (((uint64_t)v35 << 4) + ((uint64_t)v35 << 6) == v39) {
                                v36 = *(uint64_u *)&local_c0[64];
                                break;
                            }
                            v36 = v36 + 1;
                        }
                        v45 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                        v46 = *(float_u *)&local_c0[32];
                        v47 = v45->f0x1c_32;
                        *(uint32_u *)&local_c0[16] = v36;
                        v48 = v47 & 0x7fffffff;
                        if (!(v46 > 0.0f)) {
                            v49 = 0;
                            v32 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                        } else {
                            v32 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                            if (v48 == 0) goto L_b65;
                            v50 = v45->f0x20_64;
                            v51 = (void *)((v50 == 1 ? 0 : v50 + (uint64_t)v45 + 32) + 72);
                            v49 = 0;
                            for (;;) {
                                if (*(float_u *)v51 >= v46) break;
                                v49 = v49 + 1;
                                if (v48 == v49) {
                                    v49 = 0;
                                    break;
                                }
                                v51 = ((char *)(v51)) + 80;
                            }
                        }
                        *(uint32_u *)&local_c0[12] = v49;
                        *(uint32_u *)&local_c0[8] = 0xffffffff;
                        *(uint32_u *)&local_c0[28] = 0;
                        *(uint64_u *)&local_c0[20] = 0xffffffff;
                        if (v48 != 0) {
                            v52 = 0;
                            v53 = 0;
                            v54 = 0;
                            for (;;) {
                                v55 = (int32_t)(v52 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v52 & 0x1f);
                                if ((v55 & v53) == 0) {
                                    v56 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                                    v57 = v56->f0x20_64;
                                    v58 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v49 + v52) % v48) * 80 + (v57 != 1 ? v57 + (uint64_t)v56 + 32 : 0)))) != 0;
                                    if (v58) break;
                                    v53 = v53 | v55;
                                    v54 = v54 | (v58 ? v55 : 0);
                                } else if ((v55 & v54) != 0) break;
                                v59 = (uint32_t)v52 + 1;
                                if (v48 == v59) {
                                    v52 = v48;
                                    break;
                                }
                                v52 = v59;
                            }
                            v60 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                            v32 = ((struct s_1447551a0_41 *)(*(ptr_u *)&local_c0[56]));
                            v61 = v60->f0x1c_32 & 0x7fffffff;
                            if ((uint32_t)v52 < v61) {
                                v62 = v60->f0x20_64;
                                v63 = (uint64_t)&v60->f0x20_64 + v62;
                                if (((v63 == 0) | (v62 == 1)) == 0) {
                                    v64 = (int32_t)((uint32_t)v52 + *(uint32_u *)&local_c0[12]);
                                    v65 = v64 / v61;
                                    if ((int32_t)v65 != v65) __trap("de");
                                    v66 = (uint32_t)(v64 % v61);
                                    v67 = *(float_u *)(v63 + v66 * 80 + 72);
                                    a1->f0x110_f32 = v67 * as_f32((uint32_t)VCALL(v32, 4)(v32, v66, v61));
                                }
                            }
                        }
                    }
                L_b65:
                    v68 = (struct s_1447551a0_42 *)v32->f0x40_64;
                    *(ptr_u *)local_c0 = v68;
                    *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c0[48] = 0xa7d81d37;
                    v69 = v68->f0x1c_32;
                    *(uint64_u *)&local_c0[24] = 0;
                    *(uint64_u *)&local_c0[8] = 0xffffffff;
                    *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                    v70 = v69 & 0x7fffffff;
                    if (v70 == 0) {
                        return v70;
                    }
                    *(uint64_u *)&local_c0[64] = v70;
                    v71 = 0;
                    v72 = 0;
                    v73 = 0;
                    v74 = 0;
                    for (;;) {
                        v75 = (int32_t)(v71 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v71 & 0x1f);
                        if ((v75 & v72) == 0) {
                            v76 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                            v77 = v76->f0x20_64;
                            v78 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v77 != 1 ? v77 + (uint64_t)v76 + 32 : 0) + v74))) != 0;
                            if (v78) {
                                v79 = v75;
                            } else {
                                v79 = 0;
                            }
                            if (v78) break;
                            v72 = v72 | v75;
                            v73 = v73 | v79;
                        } else if ((v75 & v73) != 0) break;
                        v74 = v74 + 80;
                        if (((uint64_t)v70 << 4) + ((uint64_t)v70 << 6) == v74) {
                            v71 = *(uint64_u *)&local_c0[64];
                            break;
                        }
                        v71 = v71 + 1;
                    }
                    v5 = ((struct s_140019090_34 *)(*(ptr_u *)local_c0));
                    v80 = *(float_u *)&local_c0[32];
                    v81 = *(uint32_u *)(((char *)((void *)v5)) + 28);
                    *(uint32_u *)&local_c0[16] = v71;
                    v82 = v81 & 0x7fffffff;
                    if (!(v80 > 0.0f)) {
                        v83 = 0;
                    } else {
                        if (v82 == 0) {
                            return (uint64_t)v5;
                        }
                        v84 = *(uint64_u *)&v5->f0x20_32;
                        v85 = (void *)((v84 == 1 ? 0 : v84 + (uint64_t)v5 + 32) + 72);
                        v83 = 0;
                        for (;;) {
                            if (*(float_u *)v85 >= v80) break;
                            v83 = v83 + 1;
                            if (v82 == v83) {
                                v83 = 0;
                                break;
                            }
                            v85 = ((char *)(v85)) + 80;
                        }
                    }
                    *(uint32_u *)&local_c0[12] = v83;
                    *(uint32_u *)&local_c0[8] = 0xffffffff;
                    *(uint32_u *)&local_c0[28] = 0;
                    *(uint64_u *)&local_c0[20] = 0xffffffff;
                    if (v82 == 0) {
                        return 0xffffffff;
                    }
                    v86 = 0;
                    v87 = 0;
                    v88 = 0;
                    for (;;) {
                        v89 = v86 - 1;
                        v90 = v89 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v86 & 0x1f);
                        if ((v90 & v87) == 0) {
                            v91 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                            v92 = v91->f0x20_64;
                            v5 = (struct s_1447551a0_34 *)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v83 + v86) % v82) * 80 + (v92 != 1 ? v92 + (uint64_t)v91 + 32 : 0))));
                            v93 = (uint8_t)(uint64_t)v5 != 0;
                            if (v93) break;
                            v87 = v87 | v90;
                            v88 = v88 | (v93 ? v90 : 0);
                        } else {
                            if ((v90 & v88) != 0) {
                                v5 = (struct s_1447551a0_34 *)(uint64_t)(uint32_t)v89;
                                break;
                            }
                            v5 = (struct s_1447551a0_34 *)(uint64_t)(uint32_t)v89;
                        }
                        v94 = (uint32_t)v86 + 1;
                        if (v82 == v94) {
                            v86 = v82;
                            break;
                        }
                        v86 = v94;
                    }
                    v95 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                    v96 = v95->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v86 >= v96) {
                        return (uint64_t)v5;
                    }
                    v97 = v95->f0x20_64;
                    v98 = *(ptr_u *)&local_c0[56];
                    v99 = ((char *)((void *)v95)) + 32 + v97;
                    v100 = (v99 == NULL) | (v97 == 1);
                    if (v100 != 0) {
                        return (v97 & 0xffffffffffffff00) | v100;
                    }
                    v101 = (int32_t)((uint32_t)v86 + *(uint32_u *)&local_c0[12]);
                    v102 = v101 / v96;
                    if ((int32_t)v102 != v102) __trap("de");
                    v103 = (uint32_t)(v101 % v96);
                    v104 = *(float_u *)(((char *)(v99)) + v103 * 80 + 72);
                    v5 = (struct s_1447551a0_34 *)VCALL(v98, 4)(v98, v103, v96, v99,   &v105);
                    a1->f0x114_f32 = as_f32((uint32_t)v105) * v104;
                    return (uint64_t)v5;
                continue_1447552e2:
                    v106 = (v29 - 1) & v29;
                    v29 = v106;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_1447559e0(struct class_14666f4b0 *a1)
{
    struct s_1447559e0_33 *v1;
    uint32_t v2, v8, v11, v24, v33, v34, v37, v38, v40, v44, v46, v47, v52, v53, v55, v59, v61;
    struct s_1447559e0_34 *v3;
    uint64_t v4, v30, v36, v39, v42, v48, v49, v51, v57, v62, v63;
    struct s_1447560b0_1 *v5;
    struct s_141710870_0 *v6;
    struct s_1447559e0_35 *v7;
    uint128_t v9, v12, v15, v17, v18, v20, v21, v68;
    struct s_1447559e0_36 *v10;
    float v13, v14, v16, v19, v22, v23, v45, v67;
    void *v25, *v35, *v50;
    struct s_1447559e0_37 *v26;
    struct s_1447559e0_38 *v27;
    struct s_1447559e0_39 *v28;
    struct s_1447559e0_40 *v29;
    struct s_1447559e0_42 *v31;
    struct s_1447559e0_43 *v32;
    struct s_1447559e0_44 *v41;
    bool v43, v58;
    int32_t v54;
    struct s_1447559e0_46 *v56;
    struct s_1447559e0_47 *v60;
    uint8_t v64;
    int64_t v65, v66;
    struct s_1447559e0_49 *v69;
    struct s_1454164a0_2 *v70;
    struct s_1447559e0_50 *v71;
    struct s_1447559e0_53 *v72;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1447559e0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447559e0_34 *)sub_140d01e10(v2);
    if (v3 != NULL && (v3->f0x5dcc_32 & 7) != 1) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            v4 = 0;
        } else {
            v5 = (struct s_1447560b0_1 *)a1->f0x100_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_141710870_0 *)sub_144d9f7c0(v2);
                local_c8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_c8, local_148);
                local_d8 = *(uint128_t *)local_148;
                sub_141710870(v6, &local_d8, 1);
                v7 = (struct s_1447559e0_35 *)sub_144ecfea0(v6);
                v8 = v7->f0x10_32;
                local_e8 = *(uint128_t *)v7;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v8, 1,   &v9);
                v10 = (struct s_1447559e0_36 *)sub_145033e90(v6);
                v11 = v10->f0x10_32;
                local_f8 = *(uint128_t *)v10;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v11, 1,   &v12);
                v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v9);
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v15 = fmodf(v14 + v13, 6.2831855f);
                v16 = as_f32((uint32_t)v15) - v14;
                v17 = insert128(v15, as_u32(v16), 0, 32);
                v18 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, v17);
                v19 = *(float_u *)&g_14abbef4c * 3.0f * as_f32((uint32_t)v18);
                if (-3.1415927f >= v16) {
                    v20 = 0x40490fdb;
                } else {
                    v20 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32(as_u32(v19) & 0x7fffffff)), 0, 32), v18, (uint128_t)as_u32(v19));
                v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)v9);
                ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf48(v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32)));
                v4 = __clobbered_r8;
            }
        }
        if (a1->f0x118_8 != 0) {
            sub_142dc3b00(v3, 1);
        } else {
            v23 = a1->f0xd4_f32;
            if (!(a1->f0x114_f32 > v23)) {
                sub_142dc3b00(v3, 1);
            } else if (v23 > a1->f0x110_f32) {
                if ((uint8_t)sub_1447560b0(((struct class_1462f7170 *)(a1->f0x10_64)), ((struct s_1447560b0_1 *)(a1->f0x100_64)), v4) != 0) {
                    sub_14571b520(v3);
                    sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), -8.0f);
                    return sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
                }
            }
        }
    }
    v24 = v1->f0x9c_32;
    v25 = (void *)sub_1451cada0(v24);
    if (v25 == NULL) {
        return (uint64_t)v25;
    }
    v26 = (struct s_1447559e0_37 *)sub_1450e1520(v24);
    if (v26 == NULL) {
        return (uint64_t)v26;
    }
    v27 = (struct s_1447559e0_38 *)v26->f0x88_64;
    if (v27 == NULL) {
        return (uint64_t)v26;
    }
    v28 = (struct s_1447559e0_39 *)v27->f0x20_64;
    if (v28 == NULL) {
        return (uint64_t)v26;
    }
    v29 = (struct s_1447559e0_40 *)v28->f0x28_64;
    if (v29 == NULL) {
        return (uint64_t)v26;
    }
    if (a1->f0x118_8 != 0 || *(int8_t *)(v29->f0x10_64 + 849) < 0) {
        return (uint64_t)v26;
    }
    *(ptr_u *)&local_148[72] = v26;
    v30 = sub_144dd7510(v24);
    if (v30 != 0) {
        return v30;
    }
    v31 = (struct s_1447559e0_42 *)a1->f0x180_64;
    if (v31 == NULL) {
        return (uint64_t)v31;
    }
    v32 = (struct s_1447559e0_43 *)v31->f0x40_64;
    *(ptr_u *)&local_148[64] = v29;
    *(ptr_u *)local_148 = v32;
    *(uint64_u *)&local_148[32] = 0x3f80000000000000;
    *(uint64_u *)&local_148[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_148[48] = 0x9312d206;
    v33 = v32->f0x1c_32;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
    v34 = v33 & 0x7fffffff;
    if (v34 == 0) {
        return v34;
    }
    *(uint64_u *)&local_148[56] = v34;
    v35 = ((char *)(v25)) + 5136;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    for (;;) {
        v40 = (int32_t)(v36 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v36 & 0x1f);
        if ((v40 & v37) == 0) {
            v41 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
            v42 = v41->f0x20_64;
            v43 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((v42 != 1 ? v42 + (uint64_t)v41 + 32 : 0) + v39))) != 0;
            if (v43) {
                v44 = v40;
            } else {
                v44 = 0;
            }
            if (v43) break;
            v37 = v37 | v40;
            v38 = v38 | v44;
        } else if ((v40 & v38) != 0) break;
        v39 = v39 + 80;
        if (((uint64_t)v34 << 4) + ((uint64_t)v34 << 6) == v39) {
            v36 = *(uint64_u *)&local_148[56];
            break;
        }
        v36 = v36 + 1;
    }
    v25 = *(ptr_u *)local_148;
    v45 = *(float_u *)&local_148[32];
    v46 = *(uint32_u *)(((char *)(v25)) + 28);
    *(uint32_u *)&local_148[16] = v36;
    v47 = v46 & 0x7fffffff;
    if (!(v45 > 0.0f)) {
        v48 = 0;
    } else {
        if (v47 == 0) {
            return (uint64_t)v25;
        }
        v49 = *(uint64_u *)(((char *)(v25)) + 32);
        v50 = (void *)((v49 == 1 ? 0 : v49 + (uint64_t)v25 + 32) + 72);
        v48 = 0;
        while (!(*(float_u *)v50 >= v45)) {
            v48 = v48 + 1;
            if (v47 == v48) {
                v48 = 0;
                break;
            }
            v50 = ((char *)(v50)) + 80;
        }
    }
    *(uint32_u *)&local_148[12] = v48;
    *(uint32_u *)&local_148[8] = 0xffffffff;
    *(uint32_u *)&local_148[28] = 0;
    *(uint64_u *)&local_148[20] = 0xffffffff;
    if (v47 == 0) {
        return 0xffffffff;
    }
    v51 = 0;
    v52 = 0;
    v53 = 0;
    for (;;) {
        v54 = v51 - 1;
        v55 = v54 > 30 ? 0 : (uint32_t)1 << ((uint8_t)v51 & 0x1f);
        if ((v55 & v52) == 0) {
            v56 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
            v57 = v56->f0x20_64;
            v25 = (void *)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v48 + v51) % v47) * 80 + (v57 != 1 ? v57 + (uint64_t)v56 + 32 : 0))));
            v58 = (uint8_t)(uint64_t)v25 != 0;
            if (v58) break;
            v52 = v52 | v55;
            v53 = v53 | (v58 ? v55 : 0);
        } else {
            if ((v55 & v53) != 0) {
                v25 = (void *)(uint64_t)(uint32_t)v54;
                break;
            }
            v25 = (void *)(uint64_t)(uint32_t)v54;
        }
        v59 = (uint32_t)v51 + 1;
        if (v47 == v59) {
            v51 = v47;
            break;
        }
        v51 = v59;
    }
    v60 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v61 = v60->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v51 >= v61) {
        return (uint64_t)v25;
    }
    v62 = v60->f0x20_64;
    v63 = (uint64_t)&v60->f0x20_64 + v62;
    v64 = (v63 == 0) | (v62 == 1);
    if (v64 != 0) {
        return (v62 & 0xffffffffffffff00) | v64;
    }
    v65 = (int32_t)((uint32_t)v51 + *(uint32_u *)&local_148[12]);
    v66 = v65 / v61;
    if ((int32_t)v66 != v66) __trap("de");
    v67 = *(float_u *)(v63 + (uint64_t)(uint32_t)(v65 % v61) * 80 + 72);
    v68 = ((float (*)(FD_ANYARGS))sub_1401880c0)(a1->f0x170_64, 0xc152e4fc, 0,   &v25);
    if (!(f32_max_x86(as_f32((uint32_t)v68), 0.0f) >= v67) || !(v67 >= a1->f0x1a0_f32)) {
        return (uint64_t)v25;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = ((struct s_140b19180_32 *)(*(ptr_u *)&local_148[72]));
    *(uint8_t *)local_148 = 16;
    local_a8 = 0;
    v70 = (struct s_1454164a0_2 *)v69->f0x88_64;
    v71 = (struct s_1447559e0_50 *)sub_145bb2730(((struct s_140407090_0 *)(v35)), ((struct s_1401eb240_34 *)(v70 != NULL ? (uint64_t)v70 : (uint64_t)&g_14abb6900)), local_148, &local_a8, 0, 1, 0);
    if (v71 != NULL && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_148[64] + 16) + 866) & 8) != 0) {
        v72 = (struct s_1447559e0_53 *)sub_14504f500(v71->f0x9c_32);
        if (v72 != NULL) {
            v72->f0x21_8 = v72->f0x21_8 | 1;
        }
    }
    v25 = (void *)sub_142533ce0(((struct s_140407090_0 *)(v35)), 1);
    if (*(uint64_u *)v25 != 0 && *(uint64_u *)(((char *)(v25)) + 8) != 0) {
        local_b8 = 0;
        v25 = (void *)sub_142562e50(((struct s_140407090_0 *)(v35)), ((struct s_1401eb240_34 *)(v25)), local_148, &local_b8, 0);
    }
    a1->f0x118_8 = 1;
    return (uint64_t)v25;
}

int32_t sub_1447560b0(struct s_1447560b0_0 *a1, struct s_1447560b0_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v9, v11, v13, v14, v18;
    struct s_1447560b0_32 *v2;
    struct s_14089e730_0 *v3;
    struct s_1447560b0_33 *v4;
    struct s_1447560b0_34 *v5;
    struct s_1447560b0_35 *v6;
    void *v7, *v10, *v19;
    uint32_t v8, v12, v15;
    uint128_t v16, v17;
    uint64_t local_48;
    uint64_t local_40;

    if (a2 != NULL) {
        v1 = sub_144e3fa30(a2->f0x9c_32);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rbx;
        }
        a3 = __clobbered_r8;
    }
    v2 = (struct s_1447560b0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14089e730_0 *)v2->f0x10a8_64;
        if (v3 != NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14089e730(v3, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                return rbx;
            }
            if ((uint8_t)sub_14089f280(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return rbx;
            }
        }
    }
    v4 = (struct s_1447560b0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
    if (v4 == NULL) {
        rbx = 0;
        return rbx;
    }
    v5 = (struct s_1447560b0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1447560b0_35 *)v5->f0x898_64;
        if (((v6 != NULL) & (v5->f0x10_8 >> 5)) == 1) {
            v7 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed810(v6->f0xfa_8) << 2);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
            v8 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), 0, 0.5f, v8) != 0) {
                v9 = (uint64_t)&local_40;
                rbx = (v9 & 0xffffffffffffff00) | 1;
                return rbx;
            }
            v10 = ((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_140bed7f0(*(uint8_t *)(v5->f0x898_64 + 250)) << 2);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
            v11 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), 0, 0.5f, v8);
            rbx = ((uint64_t)&local_40 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v11 != 0) {
                return rbx;
            }
            rbx = 0;
            return rbx;
        }
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
        v12 = *(uint32_u *)&g_14a9b3f50;
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b20_16, v4->f0x2b22_8);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), 0, 0.5f, v12 | 0x10) != 0) {
            v9 = v12;
            rbx = (v9 & 0xffffffffffffff00) | 1;
            return rbx;
        }
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b1c_16, v4->f0x2b1e_8);
        v13 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), 0, 0.5f, v12);
        rbx = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v13 != 0) {
            return rbx;
        }
    }
    v14 = sub_142232c90(v4);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v14 != 0) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b58_16, v4->f0x2b5a_8);
    v15 = *(uint32_u *)&g_14a9b3f50;
    v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v15);
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b54_16, v4->f0x2b56_8);
    v17 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), v15);
    if (f32_lessgreater(as_f32((uint32_t)v16), 0.0f) || f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
        return rbx;
    }
    if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2f24_16, v4->f0x2f26_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140384900_34 *)(local_40))) != 0) {
        return rbx;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2f34_16, v4->f0x2f36_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140384900_34 *)(local_48))) != 0) {
        return rbx;
    }
    v18 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v18 != 0) {
        v19 = (void *)(v18 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v19)), 0, 0) != 0) {
            return rbx;
        }
        v11 = sub_140bc1d20(((struct s_140407090_0 *)(v19)), 1, 0);
        if ((uint8_t)v11 != 0) {
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

void sub_1447564b0(struct class_14666f4b0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 440)));
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 288)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
