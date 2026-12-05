#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c2fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140056f60.h"
#include "unsorted/140060780.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140113370.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/1407d1550.h"
#include "unsorted/140acae90.h"
#include "unsorted/140cba630.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14169e930.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/1419f4df0.h"
#include "unsorted/141ad0fd0.h"
#include "unsorted/141d08850.h"
#include "unsorted/141df3c70.h"
#include "unsorted/1423ced30.h"
#include "unsorted/142474930.h"
#include "unsorted/142474940.h"
#include "unsorted/142475530.h"
#include "unsorted/142475aa0.h"
#include "unsorted/14249d0f0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/1443c2af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da9e70.h"
#include "unsorted/144deb5a0.h"
#include "unsorted/144e37260.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144e9b640.h"
#include "unsorted/144ea5b20.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fa9340.h"
#include "unsorted/144fab310.h"
#include "unsorted/144fb3ab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450599f0.h"
#include "unsorted/1450bb280.h"
#include "unsorted/1451706a0.h"
#include "unsorted/1455acf10.h"
#include "unsorted/1455c11d0.h"
#include "unsorted/1455c11f0.h"
#include "unsorted/1455cc020.h"
#include "unsorted/1455cc030.h"
#include "unsorted/1455cc0c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458323f0.h"
#include "unsorted/1458f4f90.h"
#include "unsorted/1459189e0.h"
#include "unsorted/145b32780.h"
#include "unsorted/145e149b0.h"

void sub_1443c2fd0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b7b0))->dtor(); return;
}

void sub_1443c2fe0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b7e8))->dtor(); return;
}

void sub_1443c2ff0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b8f0))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b8b0))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b870))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b830))->dtor(); return;
}

void sub_1443c3030(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b9f0))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b9b0))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b970))->dtor();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b930))->dtor(); return;
}

struct class_14630bae0 *sub_1443c3070(struct class_14630bae0 *a1, uint32_t a2)
{
    ((struct class_14630bae0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void sub_1443c30a0(struct s_1443c30a0_0 *a1, uint64_t a2)
{
    a1->f0x30_64 = a2;
    a1->f0x38_8 = 1;
    return;
}

int8_t sub_1443c30b0(void)
{
    return *(uint8_t *)&g_149c3b7a8;
}

struct class_1465f6860 *class_1465f6860::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465f6860::vf1()
{
    uint64_t v1, v2, v7, v8, v9, v10, v12;
    uint32_t v3;
    int64_t v4, v5;
    bool v6;
    void *v11;
    uint64_t local_60;

    if (*(uint32_u *)&g_149c3d660 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 6;
            *(uint8_t *)(g_149c3d6a8 + v2) = 0;
            sub_144e9b640(((struct s_140c75480_0 *)(&g_149c3be30)));
            if (*(uint32_u *)&g_149c3be50 == 128) {
                sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
            } else {
                v3 = *(uint32_u *)&g_149c3be48;
                *(uint32_u *)&g_149c3be48 = v3 + 1;
                if (v3 == 127) {
                    *(uint32_u *)&g_149c3be48 = 0;
                }
                *(uint64_u *)(g_149c3ba30 + ((int64_t)*(int32_u *)&g_149c3be48 << 3)) = 0;
                *(uint32_u *)&g_149c3be50 = *(uint32_u *)&g_149c3be50 + 1;
                sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
                v4 = *(uint64_u *)&g_149c3be58;
                do {
                    local_60 = v4;
                    for (; v4 <= -1; v4 = local_60) {
                        if ((uint8_t)sub_1400062d0(&g_149c3be58, 1, &local_60) != 0) goto break_1443c31e8;
                    }
                    v5 = *(uint64_u *)&g_149c3be58;
                    v6 = v4 == v5;
                    *(uint64_u *)&g_149c3be58 = v6 ? v4 + 4294967296 : v5;
                    v4 = v6 ? v4 : v5;
                } while (local_60 != (uint64_t)v4);
            }
        break_1443c31e8:
            v7 = v2 + (uint64_t)g_149c3d678;
            SetEvent(((void *)(*(uint64_u *)v7)));
            sub_145b32780(((void *)(*(uint64_u *)(g_149c3d670 + v2))));
            CloseHandle(((void *)(*(uint64_u *)v7)));
            CloseHandle(((void *)(*(uint64_u *)(g_149c3d680 + v2))));
            sub_142475530(((void *)(*(uint64_u *)(g_149c3d6a0 + v2))));
            v8 = v2 + (uint64_t)g_149c3d698;
            sub_142474940(((struct class_1461e06a0 *)(*(uint64_u *)v8)));
            v9 = *(uint32_u *)&g_149c3d660;
            v1 = v1 + 1;
            *(uint128_u *)v8 = 0;
        } while (v1 < v9);
    }
    v10 = 24;
    do {
        CloseHandle(((void *)(*(uint64_u *)(g_149c3be60 + v10))));
        v10 = v10 + 48;
    } while (v10 != 6168);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = *(uint64_u *)v11 + 4776;
    sub_142474940(((struct class_1461e06a0 *)(*(uint64_u *)v12)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v12 = 0;
    sub_1415dd8c0(((struct class_14618dfd0 *)(((char *)((void *)this)) + 1120))); return;
}

void class_1465f6860::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465f6860_vtbl *)((void *)&g_1465f6860));
    CloseHandle(((void *)(this->f0x4c0_64)));
    this->f0x52c_32 = 0;
    v1 = this->f0x530_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x528_32 = 0;
    this->f0x530_64 = 0;
    this->f0x51c_32 = 0;
    v2 = this->f0x520_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x518_32 = 0;
    this->f0x520_64 = 0;
    this->f0x50c_32 = 0;
    v3 = this->f0x510_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x508_32 = 0;
    this->f0x510_64 = 0;
    this->f0x4fc_32 = 0;
    v4 = this->f0x500_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    this->f0x460_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)this)) + 1120))); return;
}

void sub_1443c33f0(struct class_14641ce20 *a1)
{
    uint128_t v1, v2, v22, v38;
    uint32_t v3, v4, v6, v8, v28, v32;
    void *v5, *v14, *v26, *v27, *v29, *v31;
    uint64_t v7, v11, v12, v15, v16, v30, v33, v34;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23, v24, v25, v35, v36, v37, v39;

    ((void (*)(FD_ANYARGS))sub_1415dd880)(((char *)((void *)a1)) + 1120, 128, 8,   &v1,   &v2);
    a1->f0x4ec_32 = 92;
    v3 = a1->f0x50c_32;
    if (v3 <= 91) {
        if (a1->f0x508_32 > 91) {
            v4 = v3;
            v5 = (void *)a1->f0x510_64;
        } else {
            v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, 368,   &v1,   &v2);
            v6 = a1->f0x50c_32;
            if (v6 != 0) {
                memcpy(v5, ((void *)(a1->f0x510_64)), (uint64_t)v6 << 2);
                v2 = __clobbered_xmm0;
                v1 = __clobbered_ymm0h;
            }
            v7 = a1->f0x510_64;
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v1,   &v2);
            }
            a1->f0x510_64 = (uint64_t)v5;
            a1->f0x508_32 = 92;
            v8 = a1->f0x50c_32;
            if (v8 == 92) goto L_b9;
            v4 = v8;
        }
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v4 << 2;
        v12 = 364 - v11;
        v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = ((char *)(v5)) + v11;
        v15 = 0;
        do {
            v16 = v15 + 8;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
            v14 = ((char *)(v14)) + 32;
            v15 = v16;
        } while ((((v12 >> 2) + 8) & 0xfffffffffffffff8) != v15);
        v2 = u128(0x1, 0x0);
        v1 = u128(0x3, 0x2);
    }
L_b9:
    a1->f0x50c_32 = 92;
    if (a1->f0x4fc_32 <= 183) {
        if (a1->f0x4f8_32 < 184) {
            ((void (*)(FD_ANYARGS))sub_145e149b0)(((char *)((void *)a1)) + 1272,   &v1,   &v2);
        }
    }
    a1->f0x4fc_32 = 184;
    v24 = concat256_128(v1, v2);
    v25 = v_eq32x8(v24, v24);
    v26 = (void *)a1->f0x500_64;
    *(v256_u *)(((char *)(v26)) + 152) = v25;
    *(v256_u *)(((char *)(v26)) + 128) = v25;
    *(v256_u *)(((char *)(v26)) + 96) = v25;
    *(v256_u *)(((char *)(v26)) + 64) = v25;
    *(v256_u *)(((char *)(v26)) + 32) = v25;
    *(v256_u *)v26 = v25;
    if (a1->f0x51c_32 > 91) {
        v27 = (void *)a1->f0x520_64;
    } else if (a1->f0x518_32 > 91) {
        v27 = (void *)a1->f0x520_64;
    } else {
        v27 = (void *)sub_144d9c140(4, 368);
        v28 = a1->f0x51c_32;
        if (v28 != 0) {
            v29 = (void *)a1->f0x520_64;
            if (v28 != 1) {
                memcpy(v27, v29, (uint64_t)v28 << 2);
            } else {
                *(uint32_u *)v27 = *(uint32_u *)v29;
            }
        }
        v30 = a1->f0x520_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x520_64 = (uint64_t)v27;
        a1->f0x518_32 = 92;
    }
    a1->f0x51c_32 = 92;
    memset(v27, 0, 368);
    if (a1->f0x52c_32 > 91) {
        v31 = (void *)a1->f0x530_64;
    } else if (a1->f0x528_32 > 91) {
        v31 = (void *)a1->f0x530_64;
    } else {
        v31 = (void *)sub_144d9c140(4, 368);
        v32 = a1->f0x52c_32;
        if (v32 != 0) {
            memcpy(v31, ((void *)(a1->f0x530_64)), (uint64_t)v32 << 2);
        }
        v33 = a1->f0x530_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x530_64 = (uint64_t)v31;
        a1->f0x528_32 = 92;
    }
    a1->f0x52c_32 = 92;
    v34 = 0;
    do {
        v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
        v36 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000005c, 0x800000000000005c, 0x800000000000005c, 0x800000000000005c))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000005c, 0x800000000000005c, 0x800000000000005c, 0x800000000000005c))));
        v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
        v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
        v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v34,   v31,   u128(0x8000000080000000, 0x8000000080000000),   trunc128_256(v39),   u128(0x8000000080000000, 0x8000000080000000),   extract128_256(v39, 128));
        v34 = v34 + 8;
    } while (v34 != 96);
    return;
}

void sub_1443c3860(struct class_14641ce20 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = (uint64_t)a2 << 2;
    *(uint32_u *)(a1->f0x510_64 + v2) = a3;
    *(uint32_u *)(a1->f0x520_64 + v2) = v1;
    *(uint32_u *)(a1->f0x530_64 + v2) = a4;
    return;
}

void sub_1443c3890(struct s_1443c3890_0 *a1)
{
    ((fn_t)a1->f0x8_64)(a1->f0x10_64, a1->f0x18_32); return;
}

void sub_1443c38a0(struct class_14641ce20 *a1)
{
    struct s_1443c38a0_33 *v1;
    uint64_t v2, v4, v6, v9, v13, v20, v28, v31, v51;
    void *v3, *v10, *v19, *v27, *v40, *v42, *v50;
    uint8_t v5, v7, v37;
    uint32_t v8, v11, v12, v15, v21, v22, v26, v30, v33, v41, v43, v44, v45, v49, v52;
    struct s_1443c38a0_37 *v14, *v35;
    int32_t v16, v34, v53;
    struct s_1443c38a0_38 *v17;
    struct s_1443c38a0_35 *v18;
    int64_t v23, v24, v46, v47;
    bool v25, v48;
    struct s_1443c38a0_39 *v29;
    struct s_1443c38a0_41 *v32;
    struct s_1455c11f0_0 *v36;
    uint16_t v38, v39;
    uint8_t local_78[56];

    if (*(uint8_t *)&g_149c3d7d0 == 0) {
        *(uint32_u *)&g_149c3d660 = 5;
        v1 = (struct s_1443c38a0_33 *)&g_149c3d670;
        v2 = 0;
        do {
            v3 = ((char *)((void *)v1)) + 24;
            sub_1400b8000(v3, ((void *)("Subrender:%02u")), (uint32_t)v2);
            v4 = sub_142474930();
            v1->f0x28_64 = v4;
            if (v4 == 0) {
                if (v2 == 0) {
                    __trap("bp");
                }
            } else {
                v5 = *(uint8_t *)&g_14a943959;
                *(uint8_t *)local_78 = 0;
                *(uint32_u *)&local_78[4] = 0x100000;
                *(uint64_u *)&local_78[8] = v4;
                if (v5 == 1) {
                    v6 = sub_1459189e0(((struct s_140007210_32 *)(local_78)));
                    v7 = *(uint8_t *)&g_14a943959;
                } else {
                    v6 = 0;
                    v7 = v5;
                }
                v1->f0x30_64 = v6;
                if (v6 != 0 || (v7 & 1) == 0) goto continue_1443c393b;
                if (v2 == 0) {
                    __trap("bp");
                }
                sub_142474940(((struct class_1461e06a0 *)(v1->f0x28_64)));
            }
            *(uint32_u *)&g_149c3d660 = v2;
            break;
        continue_1443c393b:
            v1->f0x38_8 = 1;
            v1->f0x8_64 = sub_1419ecd00();
            v1->f0x10_64 = sub_1419ecd00();
            v8 = (uint32_t)sub_144fc21d0(v3, 0);
            v1->f0x0_64 = sub_141ad0fd0(((uint64_t)(sub_1443c4140)), v2, 0x57800, 0, 7936, v8, 0);
            v2 = v2 + 1;
            v1 = ((struct s_1443c38a0_33 *)(((char *)((void *)v1)) + 64));
        } while (v2 < *(uint32_u *)&g_149c3d660);
        v9 = 24;
        do {
            *(uint64_u *)(g_149c3be60 + v9) = sub_1419ecd00();
            v9 = v9 + 48;
        } while (v9 != 6168);
        *(uint8_t *)&g_149c3d7d0 = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(uint32_u *)&g_149c3d660;
    v12 = *(uint32_u *)&g_14a943914 - 4;
    v13 = *(uint64_u *)v10 + 4776;
    *(uint64_u *)&local_78[32] = *(uint64_u *)v13;
    sub_1407d1550(v12, v11);
    *(uint32_u *)&g_146cee310 = *(uint32_u *)&g_149c3d7f0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v13 = 0;
    if ((uint8_t)sub_1443c30b0() == 0) {
        if ((uint8_t)sub_145832830() != 0) {
            sub_141d08850(a1);
        }
    }
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)&local_78[32]));
    *(uint32_u *)&g_149c3d7d4 = 0;
    a1->f0x458_32 = a1->f0x458_32 - 1;
    v15 = a1->f0x454_32;
    v16 = v15 == 127 ? 0 : v15 + 1;
    a1->f0x454_32 = v16;
    v17 = ((struct s_1443c38a0_38 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v16 << 3) + 80)));
    if (v17 != NULL) {
        v18 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)&local_78[24] = 0;
        *(uint32_u *)&local_78[20] = 0;
        v19 = ((char *)((void *)v18)) + 4328;
        *(ptr_u *)&local_78[40] = ((char *)((void *)v18)) + 4360;
        *(ptr_u *)&local_78[48] = v19;
        v20 = 0;
        do {
            *(ptr_u *)v19 = v17;
            if (sub_overflow_s32(0, *(uint32_u *)(a1->f0x530_64 + ((uint64_t)v17->f0x1c_32 << 2)))) {
                if ((uint32_t)v20 != 0) {
                    if (*(uint32_u *)&g_149c3d7dc != 0) {
                        v21 = 0;
                        do {
                            sub_144e9b640(((struct s_140c75480_0 *)(&g_149c3be30)));
                            if (*(uint32_u *)&g_149c3be50 == 128) {
                                sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
                            } else {
                                v22 = *(uint32_u *)&g_149c3be48;
                                *(uint32_u *)&g_149c3be48 = v22 + 1;
                                if (v22 == 127) {
                                    *(uint32_u *)&g_149c3be48 = 0;
                                }
                                *(uint64_u *)(g_149c3ba30 + ((int64_t)*(int32_u *)&g_149c3be48 << 3)) = 0;
                                *(uint32_u *)&g_149c3be50 = *(uint32_u *)&g_149c3be50 + 1;
                                sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
                                v23 = *(uint64_u *)&g_149c3be58;
                                do {
                                    *(uint64_u *)local_78 = v23;
                                    for (; v23 <= -1; v23 = *(uint64_u *)local_78) {
                                        if ((uint8_t)sub_1400062d0(&g_149c3be58, 1, local_78) != 0) goto break_b37;
                                    }
                                    v24 = *(uint64_u *)&g_149c3be58;
                                    v25 = v23 == v24;
                                    *(uint64_u *)&g_149c3be58 = v25 ? v23 + 4294967296 : v24;
                                    v23 = v25 ? v23 : v24;
                                } while (*(uint64_u *)local_78 != (uint64_t)v23);
                            }
                        break_b37:
                            v26 = v21 + 1;
                            v21 = v26;
                        } while (v21 < *(uint32_u *)&g_149c3d7dc);
                    }
                    v27 = (void *)&g_149c3be88;
                    v28 = (uint32_t)v20;
                    do {
                        sub_1455acf10(v27);
                        sub_1401784d0(((void *)(*(uint64_u *)(((char *)(v27)) - 16))));
                        v29 = ((struct s_140057300_32 *)(*(ptr_u *)(((char *)(v27)) - 24)));
                        v29->f0x18_64 = (uint64_t)sub_1450bb3f0;
                        v29->f0x20_64 = (uint64_t)v27 - 40;
                        sub_1451706a0(v29);
                        v27 = ((char *)(v27)) + 48;
                        v28 = v28 - 1;
                    } while (v28 != 0);
                    v30 = *(uint32_u *)&g_149c3d7dc;
                    *(uint32_u *)&g_149c3d7e0 = 0;
                    if (v30 != 0) {
                        v31 = 0;
                        do {
                            sub_1401784d0(((void *)(*(uint64_u *)(g_149c3d680 + v31))));
                            v31 = v31 + 64;
                        } while ((uint64_t)v30 << 6 != v31);
                    }
                    v14 = ((struct s_140004430_0 *)(*(ptr_u *)&local_78[32]));
                    *(uint32_u *)&g_149c3d7dc = 0;
                }
                if ((*(uint8_t *)&local_78[24] & 1) != 0) {
                    sub_144e8a320(v14);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(ptr_u *)v13 = v14;
                v32 = (struct s_1443c38a0_41 *)v17->f0x0_64;
                if (v32 != NULL) {
                    v33 = v32->f0x0_32;
                    v34 = v33 + 1;
                    v32->f0x0_32 = v34;
                    if (!((v33 == -1) | ((v34 < 0) ^ add_overflow_s32(v33, 1)))) {
                        sub_1402a1be0(v32->f0x8_64, 1);
                        v32->f0x4_32 = v32->f0x4_32 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v35 = ((struct s_140004430_0 *)(*(ptr_u *)v13));
                }
                v36 = ((struct s_1455c11f0_0 *)(*(ptr_u *)*(uint64_u *)&local_78[40]));
                if (v35 != NULL) {
                    sub_144fa85e0();
                    sub_144fa8650(0xffffffff);
                }
                if (v36 != NULL) {
                    sub_144fa9340();
                    sub_144fa8650(0xffffffff);
                }
                if (*(uint64_u *)&g_149c3b788 != 0) {
                    sub_1455c11d0(v35);
                }
                if (*(uint64_u *)&g_149c3b790 != 0) {
                    sub_1455c11f0(v36);
                }
                sub_144e8a9e0(v35);
                v37 = *(uint8_t *)&g_149c3d7e4;
                if (v35->f0x1236c_8 != v37) {
                    v35->f0x1236c_8 = v37;
                    v35->f0x12520_64 = ((uint32_t)(v35->f0x123ec_8 != v37) << 19) | (v35->f0x12520_64 & 0xfffffffffff7ffff);
                }
                v38 = *(uint16_u *)&g_149c3d7e6;
                if (v35->f0x1236e_16 != v38) {
                    v35->f0x1236e_16 = v38;
                    v35->f0x12520_64 = ((uint32_t)(v35->f0x123ee_16 != v38) << 20) | (v35->f0x12520_64 & 0xffffffffffefffff);
                }
                v39 = *(uint16_u *)&g_149c3d7e8;
                if (v35->f0x12378_16 != v39) {
                    v35->f0x12378_16 = v39;
                    v35->f0x12522_8 = v35->f0x12522_8 | 0x20;
                }
                sub_1450599f0();
                sub_1455cc0c0();
                sub_1443c3890(((struct s_14169f970_2 *)(v17)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v40 = *(ptr_u *)*(uint64_u *)&local_78[40];
                if (*(uint64_u *)&g_149c3b798 != 0) {
                    sub_144e37260(v35);
                }
                if (*(uint64_u *)&g_149c3b7a0 != 0) {
                    sub_144e37260(v40);
                }
                sub_140060780(v35, __noarg);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint64_u *)v13 = 0;
                *(uint64_u *)&local_78[24] = (sub_144ea5b20(a1, v17) & 0xffffffffffffff00) | 1;
                v41 = 0;
            } else {
                *(uint64_u *)v19 = 0;
                v42 = ((char *)((void *)g_149c3be60)) + (uint64_t)(uint32_t)v20 * 48;
                sub_140004b40(((struct s_140004b40_0 *)(&g_149c3d7b0)));
                v43 = *(uint32_u *)&g_149c3d7d8;
                v44 = *(uint32_u *)&local_78[20];
                *(uint32_u *)&g_149c3d7d8 = v43 + 1;
                sub_1455cc030(((struct s_1455cc030_0 *)(v42)), v17, v44, (uint32_t)v20, v43);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149c3d7b0)));
                sub_144e9b640(((struct s_140c75480_0 *)(&g_149c3be30)));
                if (*(uint32_u *)&g_149c3be50 == 128) {
                    sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
                } else {
                    v45 = *(uint32_u *)&g_149c3be48;
                    *(uint32_u *)&g_149c3be48 = v45 + 1;
                    if (v45 == 127) {
                        *(uint32_u *)&g_149c3be48 = 0;
                    }
                    *(ptr_u *)(g_149c3ba30 + ((int64_t)*(int32_u *)&g_149c3be48 << 3)) = v42;
                    *(uint32_u *)&g_149c3be50 = *(uint32_u *)&g_149c3be50 + 1;
                    sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
                    v46 = *(uint64_u *)&g_149c3be58;
                    *(uint64_u *)local_78 = v46;
                    for (;;) {
                        if (v46 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_149c3be58, 1, local_78) != 0) break;
                            v46 = *(uint64_u *)local_78;
                        } else {
                            v47 = *(uint64_u *)&g_149c3be58;
                            v48 = v46 == v47;
                            *(uint64_u *)&g_149c3be58 = v48 ? v46 + 4294967296 : v47;
                            v46 = v48 ? v46 : v47;
                            if (*(uint64_u *)local_78 == (uint64_t)v46) break;
                            *(uint64_u *)local_78 = v46;
                        }
                    }
                }
                v41 = v20 + 1;
                *(uint32_u *)&local_78[20] = v44 + 1;
                if ((uint32_t)v20 != 0) goto continue_b96;
                v49 = *(uint32_u *)&g_149c3d660;
                *(uint32_u *)&g_149c3d7dc = v49;
                if (v49 == 0) {
                    v41 = 1;
                } else {
                    v50 = (void *)&g_149c3d678;
                    v51 = 0;
                    do {
                        SetEvent(((void *)(*(uint64_u *)v50)));
                        v51 = v51 + 1;
                        v50 = ((char *)(v50)) + 64;
                    } while (v51 < *(uint32_u *)&g_149c3d7dc);
                }
            }
        continue_b96:
            a1->f0x458_32 = a1->f0x458_32 - 1;
            v19 = *(ptr_u *)&local_78[48];
            v52 = a1->f0x454_32;
            v53 = v52 == 127 ? 0 : v52 + 1;
            a1->f0x454_32 = v53;
            v17 = ((struct s_1443c38a0_38 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v53 << 3) + 80)));
            v20 = v41;
        } while (v17 != NULL);
        if ((*(uint8_t *)&local_78[24] & 1) != 0) {
            sub_144e8a320(v14);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v13 = v14;
    return;
}

int8_t sub_1443c4140(uint64_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4;
    uint8_t v3, v6, v23;
    uint32_t v7, v9, v16, v19;
    int64_t v8, v10, v12, v13, v14;
    bool v11, v15;
    struct s_1443c4140_35 *v17;
    struct s_1443c4140_36 *v18;
    int32_t v20;
    struct s_1443c4370_1 *v21;
    struct s_1443c4370_2 *v22;
    uint64_t local_48;

    sub_144fab4b0(4);
    v1 = a1 << 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v2 + 4756) = a1;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) = a1;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(((char *)(v4)) + 4368) = 1;
    v5 = v1 + (uint64_t)g_149c3d6a8;
    v6 = *(uint8_t *)v5;
    if ((v6 & 1) == 0) {
        return v6;
    }
    do {
        sub_1401784d0(((void *)(*(uint64_u *)(g_149c3d678 + v1))));
        for (;;) {
            v7 = ((uint32_t)*(uint64_u *)&g_149c3be58 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_149c3be58;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149c3be58;
                } else {
                    v10 = *(uint64_u *)&g_149c3be58;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_149c3be58 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b18;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_149c3be58;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149c3be58, 1, &local_48) != 0) goto L_b18;
                }
                v14 = *(uint64_u *)&g_149c3be58;
                v15 = v13 == v14;
                *(uint64_u *)&g_149c3be58 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b18:
            sub_144e9b640(((struct s_140c75480_0 *)(&g_149c3be30)));
            v16 = *(uint32_u *)&g_149c3be4c;
            *(uint32_u *)&g_149c3be4c = v16 + 1;
            if (v16 == 127) {
                *(uint32_u *)&g_149c3be4c = 0;
            }
            v17 = ((struct s_1443c4140_35 *)(*(ptr_u *)(g_149c3ba30 + ((int64_t)*(int32_u *)&g_149c3be4c << 3))));
            *(uint32_u *)&g_149c3be50 = *(uint32_u *)&g_149c3be50 - 1;
            sub_144e9b630(((struct s_140c75480_0 *)(&g_149c3be30)));
            if (v17 == NULL) break;
            v18 = ((struct s_140070be0_0 *)(*(ptr_u *)v17->f0x0_64));
            if (v18 != NULL) {
                v19 = v18->f0x0_32;
                v20 = v19 + 1;
                v18->f0x0_32 = v20;
                if (!((v19 == -1) | ((v20 < 0) ^ add_overflow_s32(v19, 1)))) {
                    sub_1402a1be0(v18->f0x8_64, 1);
                    v18->f0x4_32 = v18->f0x4_32 - 1;
                }
            }
            v21 = ((struct s_140004430_0 *)(*(ptr_u *)(g_149c3d698 + v1)));
            if (*(uint8_t *)&g_14a943959 != 1) {
                v22 = NULL;
            } else {
                v22 = ((struct s_14249d0f0_1 *)(*(ptr_u *)(g_149c3d6a0 + v1)));
            }
            sub_1443c4370(v17, v21, v22);
            SetEvent(((void *)(v17->f0x18_64)));
        }
        SetEvent(((void *)(*(uint64_u *)(g_149c3d680 + v1))));
        v23 = *(uint8_t *)v5;
    } while ((v23 & 1) != 0);
    return v23;
}

void *sub_1443c4370(struct s_1443c4370_0 *a1, struct s_1443c4370_1 *a2, struct s_1443c4370_2 *a3)
{
    void *v1, *v3, *v8;
    struct s_1443c4370_33 *v2;
    uint8_t v4, v11, v13, v15, v17, v18;
    uint64_t v5, v6, v9, v20;
    bool v7, v12, v16;
    struct s_1443c4370_2 *v10;
    struct s_1443c4370_40 *v14;
    struct s_1443c4370_41 *v19;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1443c4370_33 *)a1->f0x0_64;
    *(ptr_u *)(*(uint64_u *)v1 + 4328) = v2;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(uint64_u *)v3 + 4776;
        *(ptr_u *)v5 = a2;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        *(ptr_u *)v5 = a2;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    *(ptr_u *)v6 = a3;
    if (a2 != NULL) {
        sub_144fa85e0();
        sub_144fa8650(0xffffffff);
    }
    v7 = a3 == NULL;
    if (!v7) {
        sub_144fa9340();
        sub_144fa8650(0xffffffff);
    }
    if (*(uint64_u *)&g_149c3b788 != 0) {
        sub_1455c11d0(a2);
    }
    if (*(uint64_u *)&g_149c3b790 != 0) {
        sub_1455c11f0(((struct s_1455c11f0_0 *)(a3)));
    }
    a2->f0x12194_32 = a2->f0x12194_32 + 1;
    v8 = ((char *)((void *)a1)) + 40;
    sub_144e8a350(a2, v8);
    if (!v7) {
        sub_144e89c50(((struct s_144e89c50_0 *)(a3)), v8);
    }
    v9 = sub_1455cc020(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1280), v2->f0x1c_32, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v6));
    if (v10 == NULL) {
        v11 = 255;
    } else {
        v11 = (uint8_t)sub_1455cc020(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1280), v2->f0x1c_32, 1);
    }
    v12 = (uint8_t)v9 == 255;
    if (!v12) {
        v13 = a2->f0x12294_8 + 1;
        a2->f0x12294_8 = v13;
        *(uint8_t *)(((char *)((void *)a2)) + v13 + 0x12290) = v9;
    }
    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v15 = v14->f0x8_8;
    v16 = v11 == 255;
    if (v16) {
        v17 = v15;
    } else {
        if (v15 == 0) {
            sub_1455db994();
            v10 = ((struct s_14249d0f0_1 *)(*(ptr_u *)v6));
        }
        v18 = v10->f0x12294_8 + 1;
        v10->f0x12294_8 = v18;
        *(uint8_t *)(((char *)((void *)v10)) + v18 + 0x12290) = v11;
        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v17 = v19->f0x8_8;
    }
    if (v17 == 0) {
        sub_1455db994();
    }
    sub_1455cc0c0();
    sub_1443c3890(((struct s_14169f970_2 *)(v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v12) {
        a2->f0x12294_8 = a2->f0x12294_8 - 1;
    }
    if (!v16) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = *(uint64_u *)v6 + 0x12294;
        *(uint8_t *)v20 = *(uint8_t *)v20 - 1;
    }
    if (!v7) {
        sub_144fb3ab0(((struct s_144da9f80_0 *)(a3)));
    }
    a1->f0x10_64 = ((uint64_t)(sub_144da9e70(((struct s_144da9e70_0 *)(a2)), 0)));
    sub_144ea5b20(((struct class_14641ce20 *)(*(uint64_u *)&g_149c3b740)), v2);
    sub_144deb5a0(((struct s_144deb5a0_0 *)(a1)));
    if (*(uint64_u *)&g_149c3b798 != 0) {
        sub_144e37260(a2);
    }
    if (*(uint64_u *)&g_149c3b7a0 != 0) {
        sub_144e37260(a3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = 0;
    return (void *)v5;
}
