#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145597210.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b1120.h"
#include "unsorted/14013d990.h"
#include "unsorted/140626740.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"

int32_t class_146621a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597210_32 *v1;
    void *v2, *v4, *v6, *v7, *v19, *v20, *v33, *v35, *v36, *v40, *v48, *v49, *v52;
    struct s_145597210_33 *v3;
    uint32_t v5, v10, v12, v14, v17, v18, v22, v23, v25, v27, v30, v31, v32, v34, v39, v41, v43, v45,
        v47, v50, v51, v53, v55, v58, v60;
    uint64_t v8, v11, v13, v16, v21, v24, v26, v37, v42, v54;
    uint8_t v9, v15, v28, v29, v38, v44, v46, v56, v57, v59;
    bool v61;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_145597210_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145597210_33 *)sub_144f3a100(v2, 0, 0);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 1) {
        v4 = (void *)v3->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(v4)) + 4) != this->f0x14_32) {
            return 0;
        }
        v5 = this->f0x1c_32;
        if (this->f0x29_8 == 1) {
            if (v5 == 0) {
                return 0;
            }
            if (*(uint32_u *)(((char *)(v4)) + 24) == 0) {
                return 0;
            }
            v6 = (void *)this->f0x20_64;
            v7 = v6;
            v8 = *(uint32_u *)&g_149fefaf8;
            v9 = __clobbered_r11;
            do {
                v10 = *(uint32_u *)v7;
                local_5c = v10;
                if (((v10 == 0) | ((uint32_t)v8 == 0)) != 0) goto continue_b57;
                v11 = *(uint64_u *)&g_149fefb00;
                v12 = v8 - 1;
                v13 = v12 & v10;
                v14 = *(uint32_u *)(v11 + (v13 << 3));
                v15 = v14 != 0;
                v9 = v15;
                if (((v14 != v10) & v15) != 1) {
                    v16 = 0;
                } else {
                    do {
                        v13 = (uint32_t)((v11 + 8 + (v13 << 3) - v11) >> 3) & v12;
                        v17 = *(uint32_u *)(v11 + (v13 << 3));
                        v9 = v17 != 0;
                    } while (v17 != 0 && v17 != v10);
                    v16 = v17;
                }
                if (v9 == 0) goto continue_b57;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                v18 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                v8 = *(uint32_u *)&g_149fefaf8;
                if ((int32_t)v18 >= 0 && (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1) {
                    return (v16 & 0xffffffffffffff00) | 1;
                }
                v9 = __clobbered_r11;
            continue_b57:
                v7 = ((char *)(v7)) + 4;
            } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 2));
            return 0;
        }
        if (v5 == 0) {
            return 1;
        }
        if (*(uint32_u *)(((char *)(v4)) + 24) == 0) {
            return 0;
        }
        v19 = (void *)this->f0x20_64;
        v20 = v19;
        v21 = 1;
        do {
            v22 = *(uint32_u *)v20;
            v23 = *(uint32_u *)&g_149fefaf8;
            local_5c = v22;
            if (v23 == 0 || v22 == 0) {
                return 0;
            }
            v24 = *(uint64_u *)&g_149fefb00;
            v25 = v23 - 1;
            v26 = v25 & v22;
            v27 = *(uint32_u *)(v24 + (v26 << 3));
            v28 = v27 != 0;
            v29 = v28;
            if (((v27 != v22) & v28) == 1) {
                do {
                    v26 = (uint32_t)((v24 + 8 + (v26 << 3) - v24) >> 3) & v25;
                    v30 = *(uint32_u *)(v24 + (v26 << 3));
                    v29 = v30 != 0;
                } while (v30 != 0 && v30 != v22);
            }
            if (v29 == 0) {
                return 0;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            v31 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v31 < 0) {
                return 0;
            }
            v32 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v31 >> 5) << 2) + 24) & ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
            v21 = (v21 & 0xffffffffffffff00) | (uint8_t)(v32 != 0);
            if (v32 == 0) {
                return v21;
            }
            v20 = ((char *)(v20)) + 4;
        } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v5 << 2));
        return v21;
    }
    v33 = (void *)v3->f0x10_64;
    if (v33 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(v33)) + 4) != this->f0x14_32) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v3->f0xc4_32) == 0) {
        return 0;
    }
    v34 = this->f0x1c_32;
    if (this->f0x29_8 == 1) {
        if (v34 == 0) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(v33)) + 24) == 0) {
            return 0;
        }
        v35 = (void *)this->f0x20_64;
        v36 = v35;
        v37 = *(uint32_u *)&g_149fefaf8;
        v38 = __clobbered_r10;
        for (;;) {
            v39 = *(uint32_u *)v36;
            local_5c = v39;
            if ((uint32_t)v37 != 0 && v39 != 0) {
                v40 = *(ptr_u *)&g_149fefb00;
                v41 = v37 - 1;
                v42 = v41 & v39;
                v43 = *(uint32_u *)(((char *)(v40)) + (v42 << 3));
                v44 = v43 != 0;
                v38 = v44;
                if (((v43 != v39) & v44) == 1) {
                    for (;;) {
                        v42 = (uint32_t)(((v42 << 3) + 8) >> 3) & v41;
                        v45 = *(uint32_u *)(((char *)(v40)) + (v42 << 3));
                        v46 = v45 != 0;
                        v38 = v46;
                        if ((v46 & (v45 != v39)) == 0) break;
                    }
                }
                if (v38 != 0) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                    v47 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    v37 = *(uint32_u *)&g_149fefaf8;
                    if ((int32_t)v47 >= 0 && (*(uint32_u *)(((char *)(v33)) + ((uint64_t)(v47 >> 5) << 2) + 24) >> (v47 & 0x1f)) & 1) {
                        v16 = 0;
                        return (v16 & 0xffffffffffffff00) | 1;
                    }
                    v38 = __clobbered_r10;
                }
            }
            v36 = ((char *)(v36)) + 4;
            if ((uint64_t)v36 == (uint64_t)v35 + ((uint64_t)v34 << 2)) {
                return 0;
            }
        }
    }
    if (v34 == 0) {
        v16 = 0;
        return (v16 & 0xffffffffffffff00) | 1;
    }
    if (*(uint32_u *)(((char *)(v33)) + 24) == 0) {
        return 0;
    }
    v48 = (void *)this->f0x20_64;
    v49 = v48;
    v21 = 0;
    do {
        v50 = *(uint32_u *)v49;
        v51 = *(uint32_u *)&g_149fefaf8;
        local_5c = v50;
        if (v51 == 0 || v50 == 0) {
            return 0;
        }
        v52 = *(ptr_u *)&g_149fefb00;
        v53 = v51 - 1;
        v54 = v53 & v50;
        v55 = *(uint32_u *)(((char *)(v52)) + (v54 << 3));
        v56 = v55 != 0;
        v57 = v56;
        if (((v55 != v50) & v56) == 1) {
            for (;;) {
                v54 = (uint32_t)(((v54 << 3) + 8) >> 3) & v53;
                v58 = *(uint32_u *)(((char *)(v52)) + (v54 << 3));
                v59 = v58 != 0;
                v57 = v59;
                if ((v59 & (v58 != v50)) == 0) break;
            }
        }
        if (v57 == 0) {
            return 0;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v60 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v60 < 0) {
            return 0;
        }
        v61 = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)(v60 >> 5) << 2) + 24) >> (v60 & 0x1f)) & 1;
        v21 = (v21 & 0xffffffffffffff00) | (uint8_t)v61;
        if (!v61) {
            return v21;
        }
        v49 = ((char *)(v49)) + 4;
    } while ((uint64_t)v49 != (uint64_t)v48 + ((uint64_t)v34 << 2));
    return v21;
}
