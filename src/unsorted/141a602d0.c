#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a602d0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1404a2380.h"
#include "unsorted/1406b6070.h"
#include "unsorted/1407957a0.h"
#include "unsorted/1407cda80.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1414ddc10.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e523e0.h"
#include "unsorted/145155340.h"
#include "unsorted/145224170.h"
#include "unsorted/1452af620.h"

uint64_t sub_141a602d0(struct s_141a602d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6, v8, v9, v10, v12, v17, v18, v20, v27, v30, v33, v34, v35, v36, v37, v40, v45,
        v49, v54, v55, v61, v66, v70;
    struct s_141a602d0_33 *v2;
    uint32_t v4, v5, v11, v16, v23, v26, v29, v32, v39, v42, v43, v48, v51, v52, v56, v57, v59, v63, v64,
        v68, v69, v72, v73;
    int32_t v7;
    int64_t v13, v14, v15;
    uint8_t v19, v71;
    void *v21, *v25, *v28, *v31, *v41, *v44, *v46, *v50, *v53, *v58;
    uint16_t v22, v24;
    v256_t v38, v47;
    struct s_141a602d0_34 *v60;
    struct s_1414ddc10_0 *v62;
    struct s_141a602d0_35 *v65;
    struct s_1414ddc10_0 *v67;
    uint8_t local_198[16];
    uint8_t local_184[12];
    uint8_t local_178[112];
    uint8_t local_108[120];

    *(uint64_u *)&a1->f0x98_32 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 160) = 0xffffffff003fffff;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0x105_8 = a1->f0x105_8 & 0xef;
    a1->f0x34_32 = 2;
    a1->f0x39_8 = 255;
    a1->f0x80_32 = 0x3fffff;
    a1->f0x8c_32 = 0;
    v1 = a1->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    v2 = *(ptr_u *)(a1->f0x20_64 + 80);
    v3 = v2->f0x20_64;
    v4 = v2->f0x28_32;
    v5 = v2->f0x104_32;
    if (v5 == 0) {
        v6 = v2->f0x30_32;
    } else {
        v7 = a1->f0x13c_32;
        if (v7 > -1) {
            v8 = (uint32_t)v7;
        } else {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            v11 = (uint32_t)v10 & 0x7fff;
            a1->f0x13c_32 = v11;
            v8 = v11;
        }
        if (v5 != 1) {
            sub_144e523e0(local_108, v8);
            v12 = *(uint64_u *)local_108;
            v13 = ((uint32_t)(v12 >> 32) + (uint32_t)v12 * 0x5cdcfaa7) & 0x7fffffff;
            v14 = (int32_t)v2->f0x104_32;
            v15 = v13 / v14;
            if ((int32_t)v15 != v15) __trap("de");
            v6 = *(uint32_u *)(v2->f0x108_64 + ((uint64_t)(uint32_t)(v13 % v14) << 2));
        } else {
            v6 = *(uint32_u *)v2->f0x108_64;
        }
    }
    *(ptr_u *)&local_184[4] = (void *)a1 + 128;
    if (v3 == 0) {
        if (v4 == 0) {
            if ((uint32_t)v6 != 0) {
                if (a2 != 0) {
                    v16 = v2->f0x34_32;
                    if (v16 != 0) {
                        a1->f0x104_8 = a1->f0x104_8 | 0x80;
                        v6 = v16;
                    }
                }
                if ((int32_t)a1->f0x13c_32 <= -1) {
                    v17 = *(uint64_u *)&g_146df5b88;
                    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    *(uint64_u *)&g_146df5b88 = v18;
                    a1->f0x13c_32 = (uint32_t)v18 & 0x7fff;
                }
                a1->f0x34_32 = 1;
                v19 = (uint8_t)sub_1407957a0(v6);
                a1->f0x39_8 = v19;
                if (v19 == 255) goto L_b18;
                v20 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v19 * 72;
                v21 = (void *)(v20 + 40);
                v22 = *(uint16_u *)v21;
                if (v22 == 0) {
                    v23 = v22;
                    v24 = v22;
                } else {
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                    v26 = a1->f0x8c_32;
                    if (v26 != 0) {
                        memcpy(v25, a1->f0x90_64, (uint64_t)v26 << 2);
                    }
                    v27 = a1->f0x90_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    a1->f0x90_64 = (uint64_t)v25;
                    a1->f0x88_32 = v22;
                    v23 = *(uint16_u *)v21;
                    v24 = v23;
                }
                a1->f0x144_32 = 0;
                if (a1->f0x140_32 < v23) {
                    v28 = (void *)sub_144d9c140(4, (uint64_t)((uint32_t)v24 << 3) * 9);
                    v29 = a1->f0x144_32;
                    if (v29 != 0) {
                        memcpy(v28, a1->f0x148_64, ((uint64_t)v29 << 3) + ((uint64_t)v29 << 6));
                    }
                    v30 = a1->f0x148_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    a1->f0x148_64 = (uint64_t)v28;
                    a1->f0x140_32 = v23;
                    v23 = *(uint16_u *)v21;
                    v24 = v23;
                }
                a1->f0x154_32 = 0;
                if (a1->f0x150_32 < v23) {
                    v31 = (void *)sub_144d9c140(4, (uint32_t)v24 << 2);
                    v32 = a1->f0x154_32;
                    if (v32 != 0) {
                        memcpy(v31, a1->f0x158_64, (uint64_t)v32 << 2);
                    }
                    v33 = a1->f0x158_64;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                    a1->f0x158_64 = (uint64_t)v31;
                    a1->f0x150_32 = v23;
                    v24 = *(uint16_u *)v21;
                }
                if (v24 != 0) {
                    *(v256_u *)&local_178[80] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                    v34 = 8;
                    v35 = 0;
                    do {
                        v36 = *(uint64_u *)(v20 + 32) + v34;
                        v37 = *(uint64_u *)(v36 - 8);
                        *(uint32_u *)local_198 = 0x3fffff;
                        sub_1400bf810(v37, local_198, 0);
                        if (*(uint32_u *)v36 != 0) {
                            v38 = *(v256_u *)&local_178[80];
                            *(uint32_u *)local_184 = 0x3fffff;
                            *(v256_u *)local_178 = v38;
                            *(v256_u *)&local_178[32] = v38;
                            *(uint64_u *)&local_178[64] = 0xffffffff00000000;
                            sub_145155ab0(local_108);
                            if ((uint8_t)sub_143118cf0(*(uint32_u *)v36, a1->f0x13c_32 + (uint32_t)v35, local_178, local_184, local_108) != 0) {
                                *(uint32_u *)local_198 = *(uint32_u *)local_184;
                                v39 = a1->f0x144_32;
                                if (v39 != a1->f0x140_32) {
                                    v40 = v39;
                                    v41 = (void *)a1->f0x148_64;
                                } else {
                                    v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                                    v41 = (void *)sub_144d9c140(4, ((uint64_t)v42 << 3) + ((uint64_t)v42 << 6));
                                    v43 = a1->f0x144_32;
                                    if (v43 != 0) {
                                        v44 = (void *)a1->f0x148_64;
                                        *(ptr_u *)&local_198[8] = v41;
                                        memcpy(v41, v44, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 6));
                                        v41 = *(ptr_u *)&local_198[8];
                                    }
                                    v45 = a1->f0x148_64;
                                    if (v45 != 0) {
                                        *(ptr_u *)&local_198[8] = v41;
                                        sub_144d9c130(v45);
                                        v41 = *(ptr_u *)&local_198[8];
                                    }
                                    a1->f0x148_64 = (uint64_t)v41;
                                    a1->f0x140_32 = v42;
                                    v40 = a1->f0x144_32;
                                }
                                a1->f0x144_32 = v40 + 1;
                                v46 = v41 + (uint64_t)(uint32_t)v40 * 72;
                                *(uint64_u *)(v46 + 64) = *(uint64_u *)&local_178[64];
                                v47 = *(v256_u *)local_178;
                                *(v256_u *)(v46 + 32) = *(v256_u *)&local_178[32];
                                *(v256_u *)v46 = v47;
                                v48 = a1->f0x154_32;
                                if (v48 != a1->f0x150_32) {
                                    v49 = v48;
                                    v50 = (void *)a1->f0x158_64;
                                } else {
                                    v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                                    v50 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                                    v52 = a1->f0x154_32;
                                    if (v52 != 0) {
                                        v53 = (void *)a1->f0x158_64;
                                        *(ptr_u *)&local_198[8] = v50;
                                        memcpy(v50, v53, (uint64_t)v52 << 2);
                                        v50 = *(ptr_u *)&local_198[8];
                                    }
                                    v54 = a1->f0x158_64;
                                    if (v54 != 0) {
                                        *(ptr_u *)&local_198[8] = v50;
                                        sub_144d9c130(v54);
                                        v50 = *(ptr_u *)&local_198[8];
                                    }
                                    a1->f0x158_64 = (uint64_t)v50;
                                    a1->f0x150_32 = v51;
                                    v49 = a1->f0x154_32;
                                }
                                a1->f0x154_32 = v49 + 1;
                                *(uint32_u *)(v50 + ((uint64_t)(uint32_t)v49 << 2)) = *(uint32_u *)&local_108[72];
                            }
                            *(uint32_u *)&local_108[108] = 0;
                            v55 = *(uint64_u *)&local_108[112];
                            if (v55 != 0) {
                                sub_144d9c130(v55);
                            }
                            *(uint32_u *)&local_108[104] = 0;
                            *(uint64_u *)&local_108[112] = 0;
                            sub_145224170(*(uint64_u *)&local_108[88]);
                        }
                        v56 = *(uint32_u *)local_198;
                        if ((~v56 & 0x3fffff) == 0) goto continue_b73;
                        v57 = a1->f0x8c_32;
                        v58 = (void *)a1->f0x90_64;
                        a1->f0x8c_32 = v57 + 1;
                        if (v58 == NULL) {
                            v59 = v56;
                        } else {
                            *(uint32_u *)(v58 + ((uint64_t)v57 << 2)) = 0x3fffff;
                            v59 = *(uint32_u *)local_198;
                        }
                        *(uint32_u *)(v58 + ((uint64_t)v57 << 2)) = v59;
                    continue_b73:
                        v35 = v35 + 1;
                        v34 = v34 + 40;
                    } while (v35 < *(uint16_u *)v21);
                }
            }
        } else {
            v60 = *(ptr_u *)&g_14a9ec8e0;
            v61 = sub_1452afef0(v60, 2, v4);
            if ((int32_t)v61 >= 0) {
                v62 = *(ptr_u *)(v60->f0x90_64 + ((uint64_t)(uint32_t)v61 << 3));
                sub_1407cdb40(local_108);
                *(uint8_t *)&local_108[117] = 1;
                *(v256_u *)local_178 = v256(0, 0, 0, 0);
                sub_1406b6070(v62, local_198, local_178, local_108);
                v63 = *(uint32_u *)local_198;
                a1->f0x80_32 = v63;
                a1->f0x98_32 = v61;
                a1->f0x9c_32 = (uint32_t)sub_140950110((uint32_t)v61, v63, local_198, 0);
            }
        }
    } else {
        sub_1400bf810(v3, (void *)a1 + 128, 0);
    }
    if (a1->f0x34_32 == 2) {
        v64 = v2->f0x2c_32;
        if (v64 != 0) {
            v65 = *(ptr_u *)&g_14a9ec8e0;
            v66 = sub_1452afef0(v65, 2, v64);
            if ((int32_t)v66 >= 0) {
                v67 = *(ptr_u *)(v65->f0x90_64 + ((uint64_t)(uint32_t)v66 << 3));
                sub_1407cdb40(local_108);
                *(uint8_t *)&local_108[117] = 1;
                *(v256_u *)local_178 = v256(0, 0, 0, 0);
                sub_1406b6070(v67, local_198, local_178, local_108);
                v68 = *(uint32_u *)local_198;
                a1->f0xa0_32 = v68;
                a1->f0xa4_32 = v66;
                a1->f0xa8_32 = (uint32_t)sub_140950110((uint32_t)v66, v68, local_198, 0);
            }
        }
    }
L_b18:
    v69 = a1->f0x30_32;
    if (v69 == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_1407e2850)(a1,   &v70);
        return v70;
    }
    if (v69 != a1->f0x34_32) {
        return v69;
    }
    if (v69 == 1) {
        v71 = a1->f0x38_8;
        if (v71 != 255 && v71 == a1->f0x39_8) {
            return ((uint64_t)v69 & 0xffffffffffffff00) | v71;
        }
    } else {
        if (v69 != 2) {
            return v69;
        }
        v72 = a1->f0x3c_32 & 0x3fffff;
        if (v72 != 0x3fffff) {
            v73 = *(uint32_u *)*(uint64_u *)&local_184[4] & 0x3fffff;
            if (v72 == v73) {
                return v73;
            }
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1407e2850)(a1,   &v70);
    return v70;
}
