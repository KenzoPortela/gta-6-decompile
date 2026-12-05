#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e32920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403243e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14056e730.h"
#include "unsorted/141621ae0.h"
#include "unsorted/14196a530.h"
#include "unsorted/143b97be0.h"
#include "unsorted/143bb68b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f97130.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145da9ae0.h"

void class_146530c88::sub_141e32920()
{
    void *v1, *v10, *v13, *v16, *v19, *v32, *v41, *v46, *v50, *v59, *v64;
    uint16_t v2, v14, v28, v31, v35, v38, v49, v53, v56;
    uint64_t v3, v8, v11, v15, v17, v24, v26, v27, v29, v37, v39, v43, v45, v55, v57, v61, v63;
    struct s_143b985b0_0 *v4;
    struct s_141e32920_32 *v5;
    uint32_t v6, v7, v18, v21, v22, v23, v25, v36, v47, v54, v65;
    struct s_141e32920_33 *v9;
    struct s_14582c260_0 *v12;
    struct s_141e32920_34 *v20;
    struct s_141e32920_35 *v30;
    struct s_141e32920_37 *v33, *v34;
    struct s_141e32920_38 *v40;
    struct s_141e32920_39 *v42;
    struct s_141e32920_41 *v44;
    struct s_141e32920_42 *v48;
    struct s_141e32920_43 *v51, *v52;
    struct s_141e32920_44 *v58;
    struct s_141e32920_45 *v60;
    struct s_141e32920_47 *v62;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[127];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_143b985b0_0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_143b985b0(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v6 = this->f0x8_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[20] = 0xffffffff;
    *(uint32_u *)&local_d8[16] = v6;
    v7 = v5->f0x4_32 + 1;
    v8 = 0xffffffffffffff40;
    for (;;) {
        if (v7 == 1) {
            v9 = ((struct s_14041bc50_35 *)(((char *)((void *)v5)) + 96));
            break;
        }
        v10 = (void *)v5->f0x8_64;
        v11 = v8 + 192;
        if (*(uint32_u *)(((char *)(v10)) + v8 + 336) == v6) {
            v9 = ((struct s_14041bc50_35 *)(((char *)(v10)) + v11));
            break;
        }
        v7 = v7 - 1;
        v8 = v11;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    v12 = ((struct s_14056f380_0 *)(((char *)((void *)this)) + 16));
    v13 = ((char *)((void *)v9)) + 148;
    while (v9->f0x94_32 != -1) {
        v14 = this->f0x18_16;
        if (v14 == this->f0x1a_16) {
            sub_14582c260(v12, (uint64_t)v14 + 16, v14);
            v15 = this->f0x18_16;
        } else {
            v15 = v14;
        }
        v16 = (void *)this->f0x10_64;
        v17 = (uint16_t)v15;
        this->f0x18_16 = v15 + 1;
        v18 = this->f0xc_32;
        if (v18 == 0) {
            v19 = (void *)sub_144f97130(144);
            *(v256_u *)(((char *)(v19)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v19)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v19)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v19)) + 112) = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v16)) + (v17 << 3)) = v19;
            sub_143bb68b0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v9, v19);
        } else if (v18 == 1) {
            local_218 = (uint64_t)v12;
            sub_145da9ae0(((struct s_140107cf0_0 *)(local_1f0)));
            *(uint8_t *)&local_1f0[8] = *(uint8_t *)&local_1f0[8] & 0xfa;
            *(uint128_t *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[123] = 0;
            *(uint32_u *)&local_1d8[120] = 0;
            *(uint64_u *)&local_1f0[12] = 0x100000001;
            sub_144e4cc20(local_158, ((void *)("%s.%s")), v9, "zmt");
            sub_141621ae0(((struct s_140107cf0_0 *)(local_1f0)), &local_1f8, local_158, ((struct s_141621ae0_3 *)(local_1d8)));
            if (*(uint8_t *)&local_1d8[120] != 0) {
                *(uint64_u *)(((char *)(v16)) + (v17 << 3)) = *(uint64_u *)local_1d8;
                sub_1403243e0(((struct s_140115ab0_43 *)(local_1f8)), local_1d8);
            }
            v12 = (struct s_14582c260_0 *)local_218;
        }
        v20 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v21 = *(uint32_u *)v13;
        v22 = v20->f0x4_32;
        v23 = v21;
        v24 = (uint64_t)(v21 + 1) * 192 - 192;
        for (;;) {
            v25 = v23 + 1;
            if (v25 >= v22) {
                v9 = ((struct s_14041bc50_35 *)(((char *)((void *)v20)) + 96));
                break;
            }
            v26 = v20->f0x8_64;
            v27 = v24 + 192;
            if (*(uint32_u *)(v26 + v24 + 336) == v9->f0x90_32) {
                v9 = (struct s_141e32920_33 *)(v26 + v27);
                break;
            }
            v23 = v25;
            v24 = v27;
        }
        v13 = ((char *)((void *)v9)) + 148;
    }
    v28 = this->f0x18_16;
    if (v28 == 0) {
        return;
    }
    v29 = this->f0x10_64;
    local_208 = v29 + ((uint64_t)v28 << 3);
    do {
        v30 = ((struct s_140002320_34 *)(*(ptr_u *)v29));
        local_200 = v29;
        local_210 = (uint64_t)v30;
        v31 = v30->f0x58_16;
        if (v31 != 0) {
            v32 = *(ptr_u *)(local_210 + 80);
            local_218 = (uint64_t)v32 + ((uint64_t)v31 << 3);
            do {
                v33 = ((struct s_141e32920_37 *)(*(ptr_u *)v32));
                if (v33 == NULL) goto continue_b53;
                v34 = v33;
                do {
                    v35 = v34->f0x18_16;
                    if (v35 == 0) goto continue_b52;
                    v36 = v33->f0x28_16;
                    v37 = 0;
                    v38 = v35;
                    do {
                        v39 = (uint16_t)v36;
                        v40 = ((struct s_141e32920_38 *)(*(ptr_u *)(v34->f0x10_64 + (v37 << 3))));
                        if ((uint16_t)v36 == 0) {
                            v41 = (void *)v33->f0x20_64;
                        } else {
                            v42 = (struct s_141e32920_39 *)v40->f0x8_64;
                            v41 = (void *)v33->f0x20_64;
                            if (v42 != NULL) {
                                v43 = 0;
                                for (;;) {
                                    v44 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v41)) + (v43 << 3)) + 8)));
                                    if (v44 != NULL && v42->f0x18_32 == v44->f0x18_32) goto continue_b51;
                                    v43 = v43 + 1;
                                    if (v39 == v43) break;
                                }
                            }
                        }
                        if ((uint16_t)v36 == v33->f0x2a_16) {
                            v45 = v39 << 3;
                            v46 = (void *)sub_144d9c140(8, v45 + 128);
                            memcpy(v46, v41, v45);
                            if (v41 != NULL) {
                                sub_144d9c130(((uint64_t)(v41)));
                            }
                            v33->f0x2a_16 = (uint16_t)v36 + 16;
                            v33->f0x20_64 = (uint64_t)v46;
                            v36 = v33->f0x28_16;
                            v41 = v46;
                        }
                        v47 = v36 + 1;
                        v33->f0x28_16 = v47;
                        *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v36 << 3)) = v40;
                        v38 = v34->f0x18_16;
                        v36 = v47;
                    continue_b51:
                        v37 = v37 + 1;
                    } while (v37 < v38);
                continue_b52:
                    v34 = (struct s_141e32920_37 *)v34->f0x8_64;
                } while (v34 != NULL);
            continue_b53:
                v32 = ((char *)(v32)) + 8;
            } while ((uint64_t)v32 != local_218);
        }
        v48 = (struct s_141e32920_42 *)local_210;
        v49 = v48->f0x78_16;
        if (v49 == 0) goto continue_b76;
        v50 = (void *)v48->f0x70_64;
        local_218 = (uint64_t)v50 + ((uint64_t)v49 << 3);
        do {
            v51 = ((struct s_141e32920_43 *)(*(ptr_u *)v50));
            if (v51 == NULL) goto continue_b75;
            v52 = v51;
            do {
                v53 = v52->f0x18_16;
                if (v53 == 0) goto continue_b74;
                v54 = v51->f0x28_16;
                v55 = 0;
                v56 = v53;
                do {
                    v57 = (uint16_t)v54;
                    v58 = ((struct s_141e32920_44 *)(*(ptr_u *)(v52->f0x10_64 + (v55 << 3))));
                    if ((uint16_t)v54 == 0) {
                        v59 = (void *)v51->f0x20_64;
                    } else {
                        v60 = (struct s_141e32920_45 *)v58->f0x8_64;
                        v59 = (void *)v51->f0x20_64;
                        if (v60 != NULL) {
                            v61 = 0;
                            for (;;) {
                                v62 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v59)) + (v61 << 3)) + 8)));
                                if (v62 != NULL && v60->f0xc_32 == v62->f0xc_32) goto continue_b73;
                                v61 = v61 + 1;
                                if (v57 == v61) break;
                            }
                        }
                    }
                    if ((uint16_t)v54 == v51->f0x2a_16) {
                        v63 = v57 << 3;
                        v64 = (void *)sub_144d9c140(8, v63 + 128);
                        memcpy(v64, v59, v63);
                        if (v59 != NULL) {
                            sub_144d9c130(((uint64_t)(v59)));
                        }
                        v51->f0x2a_16 = (uint16_t)v54 + 16;
                        v51->f0x20_64 = (uint64_t)v64;
                        v54 = v51->f0x28_16;
                        v59 = v64;
                    }
                    v65 = v54 + 1;
                    v51->f0x28_16 = v65;
                    *(ptr_u *)(((char *)(v59)) + ((uint64_t)(uint16_t)v54 << 3)) = v58;
                    v56 = v52->f0x18_16;
                    v54 = v65;
                continue_b73:
                    v55 = v55 + 1;
                } while (v55 < v56);
            continue_b74:
                v52 = (struct s_141e32920_43 *)v52->f0x8_64;
            } while (v52 != NULL);
        continue_b75:
            v50 = ((char *)(v50)) + 8;
        } while ((uint64_t)v50 != local_218);
    continue_b76:
        v29 = local_200 + 8;
    } while (v29 != local_208);
    return;
}
