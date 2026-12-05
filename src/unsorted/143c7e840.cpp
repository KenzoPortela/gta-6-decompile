#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7e840.h"
#include "unsorted/140005a50.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039840.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a570.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/1408737f0.h"
#include "unsorted/1438c2a40.h"
#include "unsorted/143c7e6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"

int8_t class_14653d608::sub_143c7e840(void *a2, uint8_t a3, struct s_1408737f0_0 *a4)
{
    int32_t v1;
    uint8_t v2, v7, v16;
    void *v3, *v6, *v10, *v19;
    uint64_t v4, v14, v15;
    int64_t v5, v20;
    float v8, v17;
    uint128_t v9, v11, v12;
    uint32_t v13;
    v256_t v18;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = this->f0xb04_32;
    local_cd = a3;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)(a2)) + 32;
        *(ptr_u *)&local_c8[24] = v3;
        v4 = ((uint64_t)(sub_14010a570(((char *)((void *)this)) + 16)));
        v5 = 0;
        v6 = ((char *)((void *)this)) + 2176;
        v7 = 1;
        v8 = 3.4028235e38f;
        v9 = 0x7f7fffff;
        v10 = ((char *)((void *)this)) + 2832;
        do {
            this->sub_143c7e6e0(&local_98, (uint32_t)v5);
            v11 = local_98;
            v12 = v_fsub32x4(v11, *(uint128_u *)(v4 + 48));
            local_cc = 0;
            *(uint128_t *)local_c8 = v12;
            sub_1408737f0(a4, ((uint64_t)(&local_cc)), ((uint64_t)(local_c8)));
            v13 = *(uint32_u *)(*(uint64_u *)v6 + 32);
            v14 = (uint32_t)(uint16_t)v13 << 4;
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) {
                v16 = 0;
            } else {
                v16 = *(uint64_u *)v15 != 0;
            }
            if (((~v7 | v16) & 1) != 0) {
                v17 = *(float_u *)&local_c8[8];
                if (!(v8 > as_f32(local_cc)) || (!(0.0f >= v17) && !(as_f32((uint32_t)v9) > 0.0f))) {
                    if ((((uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v17), 0) | (uint32_t)v_fcmp_uge32x4(0, v9)) | v16) & 1) == 0) goto L_143c7e97c;
                    goto continue_b16;
                }
            }
            if (v16 != 0) goto continue_b16;
        L_143c7e97c:
            if (local_cd != 0) {
                if ((uint8_t)this->sub_143c7ea60((uint32_t)v5) == 0) goto continue_b16;
            }
            if ((uint8_t)this->sub_143c7f040((uint32_t)v5) != 0) {
                v18 = *(v256_u *)(((char *)(v10)) + 32);
                *(v256_u *)a2 = *(v256_u *)v10;
                *(v256_u *)v3 = v18;
                v19 = ((char *)(a2)) + 16;
                *(uint128_t *)v19 = v_shuffle32x4(v11, *(uint128_u *)v19, 0, 1, 2, 7);
                this->sub_143c7f0a0(((struct s_140005a50_0 *)(&local_a8)), (uint32_t)v5);
                *(uint128_t *)*(uint64_u *)&local_c8[24] = local_a8;
                v7 = 0;
                v8 = as_f32(local_cc);
                v9 = *(uint32_u *)&local_c8[8];
            }
        continue_b16:
            v20 = (int32_t)this->f0xb04_32;
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 40;
            v10 = ((char *)(v10)) + 64;
        } while (v5 < v20);
        v2 = 3.4028235e38f > v8;
    }
    return v2;
}

int32_t class_14653d608::sub_143c7ea60(uint32_t a2)
{
    uint32_t v1, v12, v23;
    v256_t v2, v3, v4, v5, v6, v7;
    struct s_143c7ea60_33 *v8;
    uint128_t v9, v10, v28;
    void *v11, *v13;
    uint64_t v14, v15, v16, v17, v19, v22, v24, v25, v29;
    uint16_t v18;
    struct s_143c7ea60_38 *v20, *v21;
    struct s_143c7ea60_35 *v26;
    struct s_143c7ea60_36 *v27;
    uint128_t local_e18;
    uint8_t local_e08[16];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1232];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v2 = *(v256_u *)&local_db8[1016];
        v3 = *(v256_u *)&local_db8[1093];
        v4 = *(v256_u *)&local_db8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db8[1048];
        v5 = *(v256_u *)&local_db8[1136];
        *(v256_u *)&local_8c0[1101] = v3;
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1024] = v2;
        v6 = *(v256_u *)&local_db8[1168];
        *(v256_u *)local_448 = v5;
        v7 = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_448[32] = v6;
        *(v256_u *)&local_448[64] = v7;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0xcffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(v256_u *)&local_db8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[104] = 0xffff;
    *(v256_u *)&local_db8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[168] = 0xffff;
    *(v256_u *)&local_db8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[232] = 0xffff;
    *(v256_u *)&local_db8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[296] = 0xffff;
    *(v256_u *)&local_db8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[360] = 0xffff;
    *(v256_u *)&local_db8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[424] = 0xffff;
    *(v256_u *)&local_db8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[488] = 0xffff;
    *(v256_u *)&local_db8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[552] = 0xffff;
    *(v256_u *)&local_db8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[616] = 0xffff;
    *(v256_u *)&local_db8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[680] = 0xffff;
    *(v256_u *)&local_db8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[744] = 0xffff;
    v8 = (struct s_143c7ea60_33 *)sub_14010a570(((char *)((void *)this)) + 16);
    v9 = v8->f0x50_32;
    this->sub_143c7e6e0(local_e08, a2);
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 48);
    v11 = (void *)sub_144febb80(local_8e8);
    local_e18 = v10;
    local_df8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_1453159b0(v11, &local_e18, &local_df8);
    v12 = *(uint32_u *)&local_de8[32];
    *(uint64_u *)&local_8c0[1104] = 8192;
    *(ptr_u *)&local_448[376] = local_de8;
    if (v12 == 3) {
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v13 = *(ptr_u *)local_de8;
        if (v13 == NULL) goto L_b31;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_de8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_de8[28]);
        }
    }
    v17 = *(uint64_u *)local_de8;
    if (v17 == 0) {
    L_b31:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_de8[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_143c7ea60_38 *)sub_144f97130(v19);
        if (v18 == 0 || v20 == NULL) {
            v19 = v18;
        } else {
            v21 = v20;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while ((uint64_t)v21 != (uint64_t)v20 + v19);
        }
        *(ptr_u *)local_de8 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        v17 = *(uint64_u *)local_de8;
    } else {
        v19 = (uint64_t)local_db8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v17)), *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_de8;
    v22 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    v23 = (v19 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v22 != 0) {
        if (*(uint16_u *)&local_de8[30] != 0) {
            v24 = 32;
            v25 = 0;
            do {
                v26 = (struct s_143c7ea60_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v24));
                if (v26 == NULL || v26->f0x30_8 != 4) goto continue_b20;
                v27 = (struct s_143c7ea60_36 *)sub_144fbbe70(v26->f0x9c_32);
                if (v27 == NULL || ((v26->f0x36_8 & 2) == 0 && (v26->f0x31_8 & 0x40) == 0)) goto continue_b20;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v27->f0x40_64 + 234),   &v28);
                if (0.0f > as_f32((uint32_t)v28)) {
                    v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.005f > as_f32((uint32_t)v28)) {
                    v23 = 0;
                    break;
                }
            continue_b20:
                v25 = v25 + 1;
                v24 = v24 + 64;
            } while (v25 < *(uint16_u *)&local_de8[30]);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v29 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v23;
}

int8_t class_14653d608::sub_143c7f040(uint32_t a2)
{
    uint64_t v1;
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[24];

    local_39 = 0;
    this->sub_143c7e6e0(local_28, a2);
    ((float (*)(FD_ANYARGS))sub_140039840)(local_28, &local_39, local_38, 0.0, 4,   &v1);
    if (local_39 == 1) {
        v1 = sub_1438ce310(*(uint32_u *)&local_38[8]);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

void class_14653d608::sub_143c7f0a0(struct s_140005a50_0 *a2, int32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + ((int64_t)a3 << 6) + 2864);
    v1 = (void *)this->f0xf20_64;
    if (v1 != NULL) {
        v2 = a2->f0x0_32;
        v3 = a2->f0x4_32;
        v4 = a2->f0x8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64))));
    }
    return;
}
