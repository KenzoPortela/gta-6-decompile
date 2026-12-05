#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145775270.h"
#include "unsorted/140001000.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140d61170.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1415ca5f0.h"

uint64_t class_146522510::sub_145775270(void *a2, struct s_145775270_2 *a3, uint64_t a4)
{
    uint128_t v1, v3, v4, v8, v9, v10, v11, v12, v16, v17;
    struct s_140d61400_0 *v2;
    struct s_145775270_32 *v5, *v15;
    void *v6, *v7;
    uint32_t v13;
    uint8_t v14;
    float v18;
    uint128_t local_d8;
    uint8_t local_c8[120];

    v1 = *(uint128_t *)a2;
    sub_140ab4810(((char *)((void *)this)) + 1312, ((struct s_14031f560_33 *)(local_c8)));
    v2 = (struct s_140d61400_0 *)this->f0x10_64;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v2,   &v3);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v5 = (struct s_145775270_32 *)this->f0x950_64;
    *(uint64_u *)&local_c8[24] = 0x2004003e84;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[40] = 0;
    *(uint128_t *)&local_c8[48] = v1;
    *(uint128_t *)&local_c8[64] = v1;
    *(uint128_t *)&local_c8[80] = v4;
    *(uint64_u *)&local_c8[96] = v5->f0x1a0_64;
    *(uint32_u *)&local_c8[104] = 0;
    *(float_u *)&local_c8[108] = as_f32((uint32_t)v3) + as_f32((uint32_t)v3);
    *(uint64_u *)&local_c8[112] = v5->f0x1ac_64;
    sub_1415ca5f0(&local_d8, v2, ((struct s_1415ca5f0_2 *)(local_c8)), ((char *)((void *)a3)) + 72, a4);
    v6 = ((char *)((void *)a3)) + 80;
    *(uint128_t *)v6 = local_d8;
    if ((this->f0x94c_8 & 4) != 0) {
        v7 = (void *)this->f0x7b8_64;
        if (v7 != NULL && *(uint8_t *)(((char *)(v7)) + 48) == 2 && (*(uint8_t *)(((char *)(v7)) + 250) & 0xfe) == 12 && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0 || (v8 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 2304)), v9 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 624)), v10 = v_fmul32x4(v8, v8), v11 = v_fmul32x4(v9, v9), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))))) {
            a3->f0x48_64 = (uint64_t)v7;
            *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)this)) + 2304);
        }
    }
    v12 = *(uint128_t *)v6;
    v13 = movemask32x4(v_fcmp_oeq32x4(v12, 0));
    v14 = ~(uint8_t)v13;
    if ((v14 & 7) != 0) {
        v15 = (struct s_145775270_32 *)this->f0x950_64;
        v16 = v_fsub32x4(v1, v12);
        v17 = v_fmul32x4(v16, v16);
        v18 = v15->f0x1a8_f32;
        if (v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            a3->f0x58_64 = 0;
            *(uint128_u *)&a3->f0x48_64 = 0;
        }
    } else {
        v15 = (struct s_145775270_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
    }
    return (uint64_t)v15;
}
