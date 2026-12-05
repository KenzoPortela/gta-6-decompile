#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bc9f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140613e80.h"
#include "unsorted/140d572f0.h"
#include "unsorted/141ca8c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ecc830.h"

void class_146384d40::sub_1454bc9f0()
{
    struct s_140d579b0_1 *v1;
    uint32_t v2, v4, v5, v6, v9, v13, v18, v20, v22, v23, v24, v27, v29, v30, v33, v34, v35, v36, v41,
        v42, v45, v46, v47, v48, v52, v54, v56, v64, v70, v71, v72, v73;
    void *v3, *v16, *v17, *v26, *v39, *v43, *v50, *v58, *v59, *v60, *v61, *v62, *v63, *v68, *v69;
    uint64_t v7, v11, v12, v14, v15, v21, v25, v28, v31, v37, v38, v44, v49, v51, v55, v57, v65, v66,
        v67, v74;
    struct s_1454bc9f0_32 *v8;
    int32_t v10;
    struct s_1454bc9f0_33 *v19;
    struct s_1454bc9f0_34 *v32;
    uint128_t v40, v53;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140d579b0_1 *)sub_140613f30(((struct s_140613f30_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        return;
    }
    this->sub_140d57c10(v1);
    this->sub_140d579b0(v1);
    this->sub_140d58270(v1);
    this->sub_140d57ea0(v1);
    v2 = this->f0xe28_32;
    v3 = (void *)this->f0xe30_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 0xb190 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 0xb190 + (v5 & 0xf) * 2840;
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 0xb190) {
        v8 = ((struct s_1402ad380_34 *)(((char *)(v3)) + (v7 + 16)));
        do {
            v9 = v8->f0xc_32;
            v10 = v9 - 1;
            if (v10 >= 0) {
                v11 = (uint64_t)(uint32_t)v10 * 44;
                v12 = v11 + 44;
                v13 = v9;
                v14 = 0xffffffffffffffa8 - v11;
                v15 = v9;
                do {
                    v16 = (void *)(v8->f0x10_64 + v12);
                    v17 = ((char *)(v16)) - 44;
                    v18 = *(uint32_u *)v17;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                        if ((~v20 & v19->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) goto continue_b22;
                    }
                    v21 = (uint64_t)v13 * 44;
                    if (v12 != v21) {
                        memmove(v17, v16, (v21 + v14) / 44 * 44 + 44);
                        v13 = v8->f0xc_32;
                    }
                    v22 = v13 - 1;
                    v8->f0xc_32 = v22;
                    v13 = v22;
                continue_b22:
                    v12 = v12 - 44;
                    v14 = v14 + 44;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            if (v5 == v4) {
                v23 = v4;
                goto continue_b28;
            }
            v23 = v5 + 1;
            for (;;) {
                if (v23 >= v4) {
                    if (v23 == v4) {
                        v23 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 0xb190 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        continue_b28:
            v24 = this->f0xe28_32;
            v25 = (uint64_t)(v23 & 0xf) * 2840 + ((uint64_t)(v23 >> 4) * 0xb190 + (uint64_t)v3);
            v26 = (void *)this->f0xe30_64;
            v8 = (struct s_1454bc9f0_32 *)(v25 + 16);
            v5 = v23;
        } while (v25 != (uint64_t)(v24 & 0xfffffff) * 0xb190 + (uint64_t)v26);
        v27 = v24 << 4;
        v3 = v26;
        v28 = v24;
    } else {
        v27 = v4;
        v28 = v2;
    }
    if (v27 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v27 == v30) {
                v29 = v27;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf) * 2840;
    if (v31 == (uint64_t)((uint32_t)v28 & 0xfffffff) * 0xb190) {
        return;
    }
    v32 = ((struct s_140006c10_32 *)(((char *)(v3)) + (v31 + 16)));
    for (;;) {
        if (v32->f0xc_32 == 0) {
            if (v29 != v27) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) break;
                    v33 = v29 + 1;
                    if (v27 == v33) {
                        v29 = v27;
                        break;
                    }
                    v29 = v33;
                }
            }
            v34 = v29 >> 4;
            v35 = v34;
            v36 = v29 & 0xf;
            for (;;) {
                v37 = v34;
                v38 = v37 * 0xb190;
                v39 = ((char *)(v3)) + v38;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                v42 = v41 == 0 ? 16 : ctz32(v41);
                if (v34 != v35) {
                    local_54 = v34;
                    local_50 = v42;
                    if (v42 == 0) break;
                    local_48 = v42;
                    v43 = ((char *)(v39)) + 16;
                    v44 = 0;
                    do {
                        v45 = *(uint32_u *)v43;
                        v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                        v48 = ((v47 >> 7) ^ (v47 >> 23)) & (uint32_t)(v28 - 1);
                        if (v35 - v48 + (v35 < v48 ? (uint32_t)v28 : 0) <= (v34 < v48 ? (uint32_t)v28 : 0) + (v34 - v48)) {
                            v49 = v36;
                            v50 = ((char *)(v3)) + (uint64_t)v35 * 0xb190;
                            *(uint8_t *)(((char *)(v50)) + v49) = *(uint8_t *)(((char *)(v39)) + v44);
                            v51 = v49 * 2840 + (uint64_t)v50;
                            v52 = *(uint32_u *)v43;
                            *(uint32_u *)(v51 + 16) = v52;
                            sub_145ecc830(((struct s_141ca8c00_0 *)(v51 + 24)), ((struct s_141ca8c00_0 *)(((char *)(v43)) + 8)), v52);
                            v3 = (void *)this->f0xe30_64;
                            v39 = ((char *)(v3)) + v38;
                            v53 = *(uint128_t *)v39;
                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            v55 = v54 != 0 ? ctz32(v54) : 16;
                            v34 = v37;
                            goto L_b48;
                        }
                        v44 = v44 + 1;
                        v43 = ((char *)(v43)) + 2840;
                    } while (v42 != v44);
                    v55 = v42;
                    v34 = v37;
                    goto L_b52;
                }
                v55 = v42;
                v44 = v36;
            L_b48:
                v56 = v55 - 1;
                if (v56 == (uint32_t)v44) {
                    v35 = v34;
                    v36 = v44;
                } else {
                    local_50 = v55;
                    v57 = (uint32_t)v44;
                    local_54 = v34;
                    *(uint8_t *)(((char *)(v39)) + v57) = *(uint8_t *)(((char *)(v39)) + v56);
                    v58 = ((char *)(v39)) + v57 * 2840;
                    v59 = ((char *)(v58)) + 40;
                    v60 = ((char *)(v39)) + (uint64_t)v56 * 2840;
                    *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)(((char *)(v60)) + 16);
                    *(uint32_u *)(((char *)(v58)) + 28) = 0;
                    v61 = ((char *)(v58)) + 32;
                    v62 = *(ptr_u *)v61;
                    if (v59 != v62 && v62 != NULL) {
                        sub_144d9c130(((uint64_t)(v62)));
                    }
                    v63 = ((char *)(v58)) + 24;
                    *(ptr_u *)v61 = v59;
                    *(uint32_u *)v63 = 64;
                    sub_141ca8c00(((struct s_141ca8c00_0 *)(v63)), ((struct s_141ca8c00_0 *)(((char *)(v60)) + 24)));
                    v34 = v34;
                    v3 = (void *)this->f0xe30_64;
                    v35 = v34;
                    v36 = v56;
                }
            L_b52:
                if ((uint32_t)v55 != 16) break;
                v64 = this->f0xe28_32;
                v34 = (v34 + 1) & (v64 - 1);
                v28 = v64;
            }
            v65 = (uint64_t)v35 * 0xb190 + (uint64_t)v3;
            v66 = v36;
            *(uint8_t *)(v66 + v65) = 128;
            v67 = v66 * 2840 + v65;
            *(uint32_u *)(v67 + 28) = 0;
            v68 = (void *)(v67 + 32);
            v69 = *(ptr_u *)v68;
            if (v67 + 40 != (uint64_t)v69 && v69 != NULL) {
                sub_144d9c130(((uint64_t)(v69)));
            }
            *(uint32_u *)(v67 + 24) = 64;
            *(uint64_u *)v68 = 0;
            this->f0xe2c_32 = this->f0xe2c_32 - 1;
            v70 = this->f0xe28_32;
            v3 = (void *)this->f0xe30_64;
            v71 = v70 << 4;
            if (v29 == v71) {
                v28 = v70;
                v27 = v29;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 0xb190 + (v29 & 0xf)))) {
                        v28 = v70;
                        v27 = v71;
                        break;
                    }
                    v72 = v29 + 1;
                    if (v71 == v72) {
                        v27 = v71;
                        v28 = v70;
                        v29 = v27;
                        break;
                    }
                    v29 = v72;
                }
            }
        } else if (v29 == v27) {
            v27 = v29;
        } else {
            for (;;) {
                v73 = v29 + 1;
                if (v73 >= v27) {
                    if (v73 == v27) {
                        v29 = v27;
                        break;
                    }
                    v29 = v73;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v73 >> 4) * 0xb190 + (v73 & 0xf)))) {
                        v29 = v73;
                        break;
                    }
                    v29 = v73;
                }
            }
        }
        v74 = (v29 & 0xf) * 2840 + (uint64_t)(v29 >> 4) * 0xb190;
        if (v74 == (uint64_t)((uint32_t)v28 & 0xfffffff) * 0xb190) break;
        v32 = ((struct s_140006c10_32 *)(((char *)(v3)) + v74 + 16));
    }
    return;
}
