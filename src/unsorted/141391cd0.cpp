#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141391cd0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1406819e0.h"
#include "unsorted/141391f80.h"
#include "unsorted/141391f90.h"
#include "unsorted/141391fe0.h"
#include "unsorted/141392060.h"
#include "unsorted/1414455f0.h"

struct class_146409f00 *class_146409f00::vf4()
{
    uint128_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_141391cd0_32 *v3;
    bool v7;
    void *v9;
    struct class_146409f00 *v10;
    v256_t v11, v12;
    uint8_t local_50[64];

    sub_141391fe0(((struct s_141391fe0_0 *)(local_50)));
    *(uint32_u *)&local_50[8] = (uint32_t)sub_141392460(this->f0x450_32);
    *(uint32_u *)&local_50[12] = this->f0x454_32;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 1116);
    *(uint32_u *)&local_50[56] = this->f0x410_32;
    *(uint8_t *)&local_50[43] = this->f0x50d_8;
    *(uint8_t *)&local_50[44] = this->f0x50e_8;
    *(uint128_u *)&local_50[16] = v_shuffle32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 1232), 0, 3, 4, 5);
    *(uint64_u *)&local_50[32] = this->f0x4dc_64;
    *(uint32_u *)&local_50[52] = this->f0x418_32;
    *(uint64_u *)local_50 = this->f0x41c_64;
    *(uint32_u *)&local_50[48] = this->f0x508_32;
    v2 = sub_141445a40(((struct class_1464770c0 *)(((char *)((void *)this)) + 1904)), 1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_50[60] = v2;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146409f00 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146409f00 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)), ((struct s_141392060_2 *)(local_50)));
            sub_141391f90(((struct class_146408de0 *)(v10)), ((struct class_146408de0 *)(this)));
            sub_141391f80(v10, this->f0x50c_8);
            *(uint8_t *)(((char *)((void *)v10)) + 1297) = this->f0x511_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1303) = this->f0x517_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1313) = this->f0x521_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1252) = this->f0x4e4_32;
            *(uint128_u *)(((char *)((void *)v10)) + 1212) = *(uint128_u *)(((char *)((void *)this)) + 1212);
            *(uint32_u *)(((char *)((void *)v10)) + 1228) = this->f0x4cc_32;
            *(v256_u *)(((char *)((void *)v10)) + 1256) = *(v256_u *)(((char *)((void *)this)) + 1256);
            *(uint8_t *)(((char *)((void *)v10)) + 1295) = this->f0x50f_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1299) = this->f0x513_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1314) = this->f0x522_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1296) = this->f0x510_8;
            *(uint64_u *)(((char *)((void *)v10)) + 2360) = this->f0x938_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1308) = this->f0x51c_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1312) = this->f0x520_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1315) = this->f0x523_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1319) = this->f0x527_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1322) = this->f0x52a_8;
            *(uint32_u *)(((char *)((void *)v10)) + 2216) = this->f0x8a8_32;
            v11 = *(v256_u *)(((char *)((void *)this)) + 2224);
            v12 = *(v256_u *)(((char *)((void *)this)) + 2284);
            *(v256_u *)(((char *)((void *)v10)) + 2256) = *(v256_u *)(((char *)((void *)this)) + 2256);
            *(v256_u *)(((char *)((void *)v10)) + 2224) = v11;
            *(v256_u *)(((char *)((void *)v10)) + 2284) = v12;
            *(uint32_u *)(((char *)((void *)v10)) + 2328) = this->f0x918_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2352) = this->f0x930_32;
            *(uint128_u *)(((char *)((void *)v10)) + 2336) = *(uint128_u *)(((char *)((void *)this)) + 2336);
            *(uint32_u *)(((char *)((void *)v10)) + 1060) = this->f0x424_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1044) = this->f0x414_32;
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
