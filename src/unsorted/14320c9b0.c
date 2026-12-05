#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14320c9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140280d40.h"
#include "unsorted/1403d0fe0.h"
#include "unsorted/140643050.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1412fa230.h"
#include "unsorted/1416e49e0.h"
#include "unsorted/141c2d860.h"
#include "unsorted/141d77f30.h"
#include "unsorted/142004280.h"
#include "unsorted/1431c9590.h"
#include "unsorted/1431cc510.h"
#include "unsorted/1431ccac0.h"
#include "unsorted/1431cd1f0.h"
#include "unsorted/1431cda50.h"
#include "unsorted/14320d010.h"
#include "unsorted/144e70940.h"
#include "unsorted/144e70f70.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145156720.h"
#include "unsorted/145156730.h"
#include "unsorted/145156df0.h"
#include "unsorted/145158140.h"
#include "unsorted/1452654f0.h"

void sub_14320c9b0(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v10, v15, v20, v25, v26, v27, v30, v31, v33, v41, v43;
    struct s_14320c9b0_32 *v2, *v8;
    void *v3, *v6, *v11, *v18, *v19, *v46;
    uint128_t v4, v44;
    uint8_t v5, v7;
    int32_t v9, v16, v21, v24, v32;
    uint32_t v12, v14, v22, v23, v29, v34, v35, v36, v37, v38, v39, v40, v45, v47;
    struct s_14320c9b0_33 *v13;
    v256_t v17, v42;
    struct s_14320c9b0_34 *v28;
    uint8_t local_c9;
    uint8_t local_c8[96];
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320c9b0_32 *)sub_144ee7160((uint16_t)v1);
        *(uint128_t *)((void *)v2 + 32) = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v3 = (void *)v2 + 64;
            *(uint128_t *)v3 = 0;
            v4 = *(uint128_t *)v3;
        } else {
            v5 = v2->f0xf6f_8;
            v6 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v5, 8) == 0) {
                v7 = v5;
            } else {
                sub_145156df0(v2, v6, 0, 0, 0, 0);
                v7 = v2->f0xf6f_8;
            }
            if ((uint8_t)sub_145156720(v7, 16) == 0) {
                v8 = v2;
            } else {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                v9 = v2->f0xc10_32;
                if (v9 < 1) {
                    v8 = v2;
                } else {
                    *(ptr_u *)&local_c8[56] = a4;
                    *(ptr_u *)&local_c8[64] = a1;
                    *(ptr_u *)&local_c8[48] = v2;
                    v10 = 0;
                    do {
                        v11 = (void *)v2 + v10;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v11 + 2740)) == 0) goto continue_b21;
                        v12 = *(uint32_u *)(v11 + 2704);
                        if ((int32_t)sub_140e6dd70(v12) < 0) goto continue_b21;
                        v13 = (struct s_14320c9b0_33 *)sub_140e6dd30((uint16_t)v12);
                        if (v13->f0x70_8 != 1 || v13->f0x48_16 == 0) goto continue_b21;
                        v14 = v2->f0x10c_32;
                        if (v14 == 3) {
                            v15 = sub_1431d0330(v2, v13, local_c8);
                        } else if (v14 == 2) {
                            v15 = sub_1431cf220(v2, v13, local_c8);
                        } else {
                            if (v14 != 1) goto continue_b21;
                            v15 = sub_1431cecd0(v2, v13, local_c8);
                        }
                        if ((uint32_t)v15 == 0) goto continue_b21;
                        *(uint32_u *)&local_c8[8] = 0;
                        *(uint32_u *)&local_c8[24] = 0;
                        *(uint32_u *)&local_c8[28] = v12;
                        *(uint8_t *)&local_c8[36] = v13->f0x71_8 | 0x20;
                        *(uint32_u *)&local_c8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v6, local_c8) == 0) goto continue_b21;
                        v16 = v2->f0x660_32;
                        if (v16 != 28) {
                            v2->f0x660_32 = v16 + 1;
                            v17 = *(v256_u *)local_c8;
                            v18 = v6 + (int64_t)v16 * 48;
                            *(v256_u *)(v18 + 16) = *(v256_u *)&local_c8[16];
                            *(v256_u *)v18 = v17;
                        }
                    continue_b21:
                        v10 = v10 + 48;
                    } while ((uint64_t)(((int64_t)v9 << 4) + ((int64_t)v9 << 5)) != v10);
                    v7 = v2->f0xf6f_8;
                    v8 = *(ptr_u *)&local_c8[48];
                    a4 = *(ptr_u *)&local_c8[56];
                    a1 = *(ptr_u *)&local_c8[64];
                }
            }
            v19 = (void *)v8 + 32;
            v20 = sub_145156720(v7, 4);
            v21 = v2->f0x660_32;
            if ((uint8_t)v20 == 0) {
                v22 = v21;
            } else {
                v23 = v21 + 8;
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                v24 = v2->f0xa80_32;
                *(uint32_u *)&local_c8[76] = v23 < 28 ? v23 : 28;
                local_c9 = (uint8_t)sub_1452654f0(v2->f0xf58_32);
                if (v24 < 1) {
                    v22 = v21;
                } else {
                    *(ptr_u *)&local_c8[80] = v19;
                    *(ptr_u *)&local_c8[56] = a4;
                    *(ptr_u *)&local_c8[64] = a1;
                    *(uint64_u *)&local_c8[88] = (uint32_t)v21;
                    *(ptr_u *)&local_c8[48] = v8;
                    v25 = 0;
                    do {
                        v26 = (uint64_t)v8 + 1920 + v25 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v26 + 36)) == 0) goto continue_b64;
                        v27 = sub_144ee71a0((uint16_t)*(uint32_u *)v26);
                        if ((int32_t)v27 < 0) goto continue_b64;
                        v28 = (struct s_14320c9b0_34 *)sub_144ee7160((uint16_t)v27);
                        if (v28->f0x114_32 == 4) goto continue_b64;
                        v29 = v2->f0x10c_32;
                        if (v29 == 3) {
                            if (local_c9 != 0) {
                                v30 = sub_1431c9590(v2->f0xf58_32);
                                v31 = sub_140e6ddb0((uint32_t)v30);
                                v32 = v28->f0xc10_32;
                                if (v32 != 0) {
                                    v33 = 0;
                                    do {
                                        if ((uint32_t)v31 != *(uint32_u *)((void *)v28 + v33 + 2704)) goto continue_14320cd9a;
                                        v34 = v28->f0x10c_32;
                                        if (v34 != 3) {
                                            v35 = v34;
                                            goto L_b46;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v30) < 0) goto continue_b64;
                                        sub_1431cda50(v2, v28, sub_140e6dd30((uint16_t)v30), local_c8);
                                        goto L_14320ce38;
                                    continue_14320cd9a:
                                        v33 = v33 + 48;
                                    } while ((uint64_t)(((int64_t)v32 << 4) + ((int64_t)v32 << 5)) != v33);
                                }
                            }
                            v36 = v28->f0x10c_32;
                            if (v36 == 3) {
                                sub_141d77f30(v2, v28, local_c8);
                                goto L_14320ce38;
                            }
                            v35 = v36;
                        L_b46:
                            if (v35 == 2) {
                                sub_141c2d860(v2, v28, local_c8);
                            } else {
                                if (v35 != 1) goto continue_b64;
                                sub_1412fa230(v2, v28, local_c8);
                            }
                        } else if (v29 == 2) {
                            v37 = v28->f0x10c_32;
                            if (v37 == 3) {
                                sub_1431cd1f0(v2, v28, local_c8);
                            } else if (v37 == 2) {
                                sub_1431ccac0(v2, v28, local_c8);
                            } else {
                                if (v37 != 1) goto continue_b64;
                                sub_1431cc510(v2, v28, local_c8);
                            }
                        } else {
                            if (v29 != 1) goto continue_b64;
                            v38 = v28->f0x10c_32;
                            if (v38 == 3) {
                                sub_142004280(v2, v28, local_c8);
                            } else if (v38 == 2) {
                                sub_1416e49e0(v2, v28, local_c8);
                            } else {
                                if (v38 != 1) goto continue_b64;
                                sub_1403d0fe0(v2, v28, local_c8);
                            }
                        }
                    L_14320ce38:
                        *(uint8_t *)&local_c8[36] = 0;
                        v39 = v28->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v39) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v39) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_c8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_c8[8] = 0;
                        *(uint32_u *)&local_c8[24] = 0;
                        *(uint32_u *)&local_c8[28] = v39;
                        if ((uint8_t)sub_145158140(v6, local_c8) == 0) goto continue_b64;
                        v40 = v2->f0x660_32;
                        if (v40 >= *(uint32_u *)&local_c8[76]) {
                            qsort(v6 + (int64_t)v21 * 48, (int64_t)(int32_t)(v40 - *(uint32_u *)&local_c8[88]), 48, sub_14320d010);
                            v41 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v6 + v41 + 12) > *(float_u *)&local_c8[12])) goto continue_b64;
                        } else {
                            v2->f0x660_32 = v40 + 1;
                            v41 = (uint64_t)v40 * 48;
                        }
                        v42 = *(v256_u *)local_c8;
                        v43 = v41 + (uint64_t)v6;
                        *(v256_u *)(v43 + 16) = *(v256_u *)&local_c8[16];
                        *(v256_u *)v43 = v42;
                    continue_b64:
                        v25 = v25 + 1;
                    } while (v25 != (uint64_t)v24);
                    v8 = *(ptr_u *)&local_c8[48];
                    v19 = *(ptr_u *)&local_c8[80];
                    v22 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_c8[56];
                    a1 = *(ptr_u *)&local_c8[64];
                }
            }
            v44 = v2->f0x80_32;
            v45 = v2->f0x110_32;
            v46 = (void *)v8 + 64;
            local_58 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            local_68 = *(uint128_t *)v19;
            v47 = (uint32_t)sub_145156730(&local_68, &local_58, v46, v45, v6, v22);
            v2->f0xf68_32 = v47;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v47;
            }
            v4 = *(uint128_t *)v46;
        }
        *(uint128_t *)a1 = v4;
    }
    return;
}
