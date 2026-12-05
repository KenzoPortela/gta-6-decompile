#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f9390.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1433f9190.h"
#include "unsorted/1443c2ad0.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"
#include "unsorted/145f29330.h"

int8_t class_146401c40::vf2(struct s_1433f9390_1 *a2)
{
    int32_t v1;
    void *v2, *v6, *v25, *v28, *v30;
    uint64_t v3, v18, v24;
    struct s_1433f9390_32 *v4;
    struct s_1451461e0_0 *v5;
    uint32_t v7, v8, v11, v26, v31, v32, v33;
    float v9, v12, v13, v15, v16, v20, v21, v22, v23;
    struct s_1433f9390_33 *v10;
    uint128_t v14, v17;
    uint8_t v19, v27, v29;
    uint8_t local_39;

    v1 = a2->f0x0_32;
    if (v1 < 12) {
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            v2 = ((char *)((void *)this)) + (uint64_t)a2->f0x4_8 * 304;
            *(uint32_u *)(((char *)(v2)) + 296) = 0;
            *(uint32_u *)(((char *)(v2)) + 284) = 0;
            sub_145f29330(((struct s_145f29330_0 *)(((char *)(v2)) + 256)));
            v3 = 0;
            return 1;
        }
        v4 = (struct s_1433f9390_32 *)this->f0x8_64;
        if ((uint8_t)sub_144ee2e60(v4, 1) != 0) {
            return 0;
        }
        v5 = (struct s_1451461e0_0 *)v4->f0xa0_64;
        sub_144f97b70(((void *)(v4->f0x8_64)), &local_39);
        if (local_39 >= 4) {
            if ((uint8_t)sub_1451461e0(v5) == 0) {
                return 0;
            }
        }
        if ((a2->f0xc7_8 & 1) != 0) {
            return 0;
        }
        v6 = ((char *)((void *)this)) + (uint64_t)a2->f0xce_8 * 304;
        memcpy(((char *)(v6)) + 32, a2, 224);
        *(uint32_u *)(((char *)(v6)) + 312) = *(uint32_u *)&g_14abbef44;
        *(uint8_t *)(((char *)(v6)) + 316) = 1;
        *(uint32_u *)(((char *)(v6)) + 296) = 1;
        v7 = a2->f0xc0_32;
        *(uint8_t *)(((char *)(v6)) + 272) = (v7 & 0xfffffffd) == 1;
        *(uint8_t *)(((char *)(v6)) + 273) = (v7 & 0xfffffffe) == 2;
        v8 = a2->f0xb8_32;
        *(uint32_u *)(((char *)(v6)) + 300) = v8;
        v9 = f32_max_x86(0.0f, a2->f0xb4_f32);
        *(float_u *)(((char *)(v6)) + 304) = v9;
        if (v9 == 0.0f) {
            *(uint8_t *)(((char *)(v6)) + 308) = 0;
        }
        v10 = (struct s_1433f9390_33 *)a2->f0x90_64;
        if (v10 == NULL) {
            v3 = v8;
        } else {
            v11 = v10->f0x30_32;
            if (((uint32_t)28 >> (v11 & 0x1f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_140792c10)(((char *)(v6)) + 320, v10,   &v3);
            } else {
                v3 = v11;
            }
        }
        *(uint8_t *)(((char *)(v6)) + 328) = *(uint64_u *)(((char *)(v6)) + 320) != 0;
        if (a2->f0xcc_8 != 1) {
            v12 = a2->f0xa4_f32;
            if (v12 != 1000.0f) {
                v13 = 1.0f / v12;
            } else {
                v13 = 0.0f;
            }
        } else {
            v14 = ((float (*)(FD_ANYARGS))sub_1443c2ad0)(a2->f0xcf_8,   &v3);
            v13 = as_f32((uint32_t)v14);
        }
        if (a2->f0xcd_8 != 1) {
            v15 = a2->f0xa8_f32;
            if (v15 != 1000.0f) {
                v16 = 1.0f / v15;
            } else {
                v16 = 0.0f;
            }
        } else {
            v17 = ((float (*)(FD_ANYARGS))sub_1443c2ad0)(a2->f0xd0_8,   &v3);
            v16 = as_f32((uint32_t)v17);
        }
        *(uint32_u *)(((char *)(v6)) + 288) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v13, 1000.0f)), 0, 32), 0x447a0000);
        *(uint32_u *)(((char *)(v6)) + 292) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v16, 1000.0f)), 0, 32), 0x447a0000);
        return 1;
    }
    if (v1 == 12) {
        v18 = a2->f0xc_8;
        v19 = a2->f0xf_8;
        if ((v19 & 1) != 0) {
            v20 = as_f32((uint32_t)sub_1443c2ad0(a2->f0xd_8));
        } else {
            v21 = as_f32(a2->f0x4_32);
            if (v21 != 1000.0f) {
                v20 = 1.0f / v21;
            } else {
                v20 = 0.0f;
            }
        }
        if ((v19 & 2) != 0) {
            v22 = as_f32((uint32_t)sub_1443c2ad0(a2->f0xe_8));
        } else {
            v23 = a2->f0x8_f32;
            if (v23 != 1000.0f) {
                v22 = 1.0f / v23;
            } else {
                v22 = 0.0f;
            }
        }
        v3 = v18 * 304;
        v24 = (uint64_t)this + 32 + v3;
        *(uint32_u *)(v24 + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v20), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v20, 1000.0f)), 0, 32), 0x447a0000);
        *(uint32_u *)(v24 + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v22, 1000.0f)), 0, 32), 0x447a0000);
        return 1;
    }
    if (v1 != 18) {
        return 0;
    }
    v25 = ((char *)((void *)this)) + (int64_t)(int32_t)a2->f0x4_32 * 304;
    v26 = a2->f0xc_32;
    if (v26 == -1) {
        v27 = 1;
    } else {
        v27 = v26 == *(uint32_u *)(((char *)(v25)) + 232);
    }
    v28 = ((char *)(v25)) + 316;
    if (*(uint8_t *)v28 != 1 || *(uint32_u *)(((char *)(v25)) + 220) != a2->f0x8_32) {
        v29 = v27;
    } else {
        v29 = v27 | (*(uint32_u *)(((char *)(v25)) + 312) == *(uint32_u *)&g_14abbef44);
    }
    if (v29 != 0) {
        *(uint8_t *)v28 = 0;
        *(uint32_u *)(((char *)(v25)) + 296) = 0;
        sub_145f29330(((struct s_145f29330_0 *)(((char *)(v25)) + 256)));
        v30 = ((char *)(v25)) + 228;
        v31 = *(uint32_u *)v30;
        v32 = a2->f0x10_8 == 0 ? v31 : v31 | 0x800;
        v33 = a2->f0x11_8 == 0 ? v32 : v32 | 0x40000;
        *(uint32_u *)v30 = v33;
        v3 = v33;
        return 1;
    }
    return 0;
}
