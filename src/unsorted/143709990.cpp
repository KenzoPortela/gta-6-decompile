#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143709990.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402eb290.h"
#include "unsorted/14113f620.h"
#include "unsorted/142aec820.h"
#include "unsorted/1437098e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451acc30.h"

int32_t class_1464ffbf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143709990_32 *v1;
    uint32_t v2, v3, v7, v9, v12, v14, v16, v20, v22, v23, v25, v27, v28, v29, v33, v35, v40, v41, v43;
    uint8_t v4;
    struct s_143709990_33 *v5;
    struct s_143709990_34 *v6;
    uint64_t v8, v10, v15, v17, v18, v19, v30, v31, v32, v37, v39, v42;
    struct s_143709990_35 *v11;
    void *v13, *v26, *v36;
    struct s_143709990_36 *v21;
    struct s_143709990_37 *v24;
    struct s_143709990_38 *v34;
    struct s_143709990_39 *v38;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = (struct s_143709990_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x1c_32;
        local_a0 = v3;
        if (v3 == 0) {
            v4 = this->f0x20_8;
            local_a0 = 0;
            if (v4 == 1) {
                v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v5 != NULL) {
                    v6 = (struct s_143709990_34 *)sub_144f68b80(v5->f0x9c_32);
                    if (v6 != NULL) {
                        sub_140019da0(v6->f0xcc00_32, &local_6c);
                        local_a0 = local_6c;
                    }
                }
            }
        }
        v7 = this->f0x14_32;
        local_78 = (uint64_t)this;
        v8 = ((uint64_t)(sub_144e6ea00(a2, v7)));
        v9 = v1->f0x9c_32;
        local_98 = v8;
        v10 = ((uint64_t)(sub_144fc04a0(v9)));
        if (v10 == 0) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        v11 = (struct s_143709990_35 *)sub_144e28f80(((void *)(v10)));
        v12 = v11->f0x0_32;
        v13 = (void *)v11->f0x8_64;
        v14 = v12 << 4;
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v15 >> 4) * 272 + ((uint32_t)v15 & 0xf)))) break;
                v16 = (uint32_t)v15 + 1;
                if (v14 == v16) {
                    v15 = v14;
                    break;
                }
                v15 = v16;
            }
        }
        v17 = (uint64_t)(v12 & 0xfffffff) * 272;
        v18 = (uint64_t)((uint32_t)v15 >> 4) * 272 + (uint8_t)((uint32_t)v15 << 4);
        if (v18 == v17) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v2;
        }
        local_9c = v14;
        local_80 = (uint64_t)v13;
        local_88 = v17 + 16;
        v19 = v18 + 16;
        do {
            if (local_98 != 0) {
                v20 = *(uint32_u *)(((char *)(v13)) + v19);
                if (v20 == 0x1ffff) goto L_b48;
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000) || local_98 != v22 * v21->f0x8_32 + v21->f0x0_64) goto L_b48;
            }
            v24 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v13)) + v19 + 8)));
            if (v24 != NULL) {
                v25 = v24->f0x0_32;
                v26 = (void *)v24->f0x8_64;
                v27 = v25 << 4;
                if (v27 == 0) {
                    v28 = 0;
                } else {
                    v28 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (uint64_t)(v25 & 0xfffffff) * 272;
                local_90 = v30;
                v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
                if (v31 != v30) {
                    local_90 = local_90 + 16;
                    v32 = v31 + 16;
                    do {
                        if (local_a0 != 0) {
                            v33 = *(uint32_u *)(((char *)(v26)) + v32);
                            if (v33 != local_a0) {
                                if ((uint8_t)sub_142af03d0(v33, local_a0) == 0) goto L_b39;
                            }
                        }
                        v34 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v26)) + v32 + 8)));
                        if (v34 != NULL) {
                            v35 = v34->f0x4_32;
                            if (v35 != 0) {
                                v36 = (void *)v34->f0x8_64;
                                v37 = 0;
                                do {
                                    v38 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v36)) + v37)));
                                    if (v38 == NULL) goto continue_b38;
                                    local_68 = 0;
                                    if ((uint8_t)sub_1451acc30(v38, &local_68) == 0) goto continue_b38;
                                    v39 = ((uint64_t)(sub_141140040(v38->f0xd0_32)));
                                    if (v39 != 0 && (~*(uint32_u *)v39 & *(uint32_u *)(local_78 + 24)) == 0) {
                                        v2 = (v15 & 0xffffffffffffff00) | 1;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                                        return v2;
                                    }
                                continue_b38:
                                    v37 = v37 + 8;
                                } while ((uint64_t)v35 << 3 != v37);
                            }
                        }
                    L_b39:
                        v13 = (void *)local_80;
                        if (v28 == v27) {
                            v40 = v27;
                            goto continue_b47;
                        }
                        v40 = v28 + 1;
                        for (;;) {
                            if (v40 >= v27) {
                                if (v40 == v27) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) goto continue_b47;
                            v40 = v40 + 1;
                        }
                        v40 = v27;
                    continue_b47:
                        v32 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4) + 16;
                        v28 = v40;
                    } while (v32 != local_90);
                }
            }
        L_b48:
            v41 = local_9c;
            v42 = local_88;
            if ((uint32_t)v15 == v41) {
                v43 = v41;
                goto continue_b56;
            }
            v43 = (uint32_t)v15 + 1;
            for (;;) {
                if (v43 >= v41) {
                    if (v43 == v41) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) goto continue_b56;
                v43 = v43 + 1;
            }
            v43 = v41;
        continue_b56:
            v19 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4) + 16;
            v15 = v43;
        } while (v19 != v42);
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    }
    return v2;
}
