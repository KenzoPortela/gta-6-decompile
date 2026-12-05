#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145522210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14026bb10.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407c7600.h"
#include "unsorted/1415618b0.h"
#include "unsorted/1415acfd0.h"
#include "unsorted/1415ad0b0.h"
#include "unsorted/1419102e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145770d50.h"

void sub_145522210(void)
{
    uint8_t v1, v9;
    uint32_t v2, v10, v17, v19, v26, v29, v30, v31, v32, v33, v34, v35;
    void *v3, *v5, *v11, *v18, *v20, *v21;
    uint64_t v4, v7, v13, v22, v23, v24, v25, v27, v28;
    struct s_145522210_32 *v6;
    struct s_145522210_33 *v8;
    struct s_145522210_34 *v12, *v15, *v16;
    int16_t v14;

    sub_1400fd6e0(&g_14ab54e58);
    v1 = 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v1 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v2 = *(uint32_u *)&g_14ab54e80;
    v3 = *(ptr_u *)&g_14ab54e88;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                sub_140522430(&g_14ab54e58); return;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        sub_140522430(&g_14ab54e58); return;
    }
    v6 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    v7 = v2;
    do {
        v8 = (struct s_145522210_33 *)v6->f0x8_64;
        v9 = v8->f0x58_8;
        if ((v9 & 0x40) == 0) {
            if ((v9 & 1) != 0 || (~v9 & 0x30) == 0 || ((v1 ^ 1) | ((v9 & 8) == 0)) == 0) {
                v10 = v8->f0x2c_32;
                if (v10 != 0) {
                    v11 = (void *)v8->f0x30_64;
                    v12 = *(ptr_u *)&g_14ab4e820;
                    v13 = 0;
                    do {
                        v14 = *(uint16_u *)(v11 + v13);
                        if (v14 > -1) {
                            v15 = (struct s_145522210_34 *)(v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + (int64_t)v14 * 288 + 16);
                        } else {
                            v16 = *(ptr_u *)&g_14ab4e8a0;
                            v15 = (struct s_145522210_34 *)(v16 == NULL ? (uint64_t)v16 : (uint64_t)v16 + ((uint32_t)(uint16_t)v14 & 0x7fff) * 288 + 16);
                        }
                        v15->f0xa4_8 = v15->f0xa4_8 | 0x40;
                        v13 = v13 + 2;
                    } while ((uint64_t)v10 << 1 != v13);
                    if (v1 != 0) goto L_b19;
                    v8->f0x58_8 = v8->f0x58_8 & 0xfe;
                    goto L_b19;
                }
            }
            if ((v9 & 4) != 0 || v8->f0x2c_32 == 0) {
                sub_1415ad0b0(v8);
                if ((uint32_t)v4 != (uint32_t)v7) {
                    for (;;) {
                        if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4)) != 0) break;
                        v17 = (uint32_t)v4 + 1;
                        if ((uint32_t)v7 == v17) {
                            v4 = (uint32_t)v7;
                            break;
                        }
                        v4 = v17;
                    }
                }
                v18 = *(ptr_u *)&g_14ab54e88;
                v19 = *(uint32_u *)&g_14ab54e80;
                v20 = v3 + ((uint64_t)(uint32_t)v4 << 4);
                v21 = v18 + ((uint64_t)((uint32_t)(((uint64_t)v20 - (uint64_t)v18 + 16) >> 4) & (v19 - 1)) << 4);
                v22 = *(uint64_u *)v21;
                if (v22 == 0) {
                    v7 = v19;
                } else {
                    v7 = v19;
                    for (;;) {
                        v23 = (uint32_t)v7;
                        v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = v7 - 1;
                        v27 = ((uint64_t)(((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v26) << 4) + (uint64_t)v18;
                        if ((uint64_t)v20 < v27) {
                            v28 = v23;
                        } else {
                            v28 = 0;
                        }
                        if ((uint64_t)v21 >= v27) {
                            v23 = 0;
                        }
                        if ((uint32_t)(((v28 << 4) + (uint64_t)v20 - v27) >> 4) < (uint32_t)(((v23 << 4) + (uint64_t)v21 - v27) >> 4)) {
                            *(uint128_u *)v20 = *(uint128_u *)v21;
                            v29 = *(uint32_u *)&g_14ab54e80;
                            v18 = *(ptr_u *)&g_14ab54e88;
                            v30 = v29 - 1;
                            v7 = v29;
                            v20 = v21;
                        } else {
                            v30 = v26;
                        }
                        v21 = v18 + ((uint64_t)(v30 & (uint32_t)(((uint64_t)v21 - (uint64_t)v18 + 16) >> 4)) << 4);
                        v22 = *(uint64_u *)v21;
                        if (v22 == 0) break;
                    }
                }
                *(uint64_u *)v20 = 0;
                *(uint32_u *)&g_14ab54e84 = *(uint32_u *)&g_14ab54e84 - 1;
                if ((uint32_t)v4 == (uint32_t)v7) goto L_b46;
                for (;;) {
                    if (*(uint64_u *)(v18 + ((uint64_t)(uint32_t)v4 << 4)) != 0) goto L_b46;
                    v31 = (uint32_t)v4 + 1;
                    if ((uint32_t)v7 == v31) {
                        v4 = (uint32_t)v7;
                        goto L_b46;
                    }
                    v4 = v31;
                }
            }
        L_b19:
            if ((uint32_t)v4 == (uint32_t)v7) {
                v7 = (uint32_t)v4;
                goto continue_b23;
            }
            for (;;) {
                v32 = (uint32_t)v4 + 1;
                if (v32 >= (uint32_t)v7) {
                    if (v32 == (uint32_t)v7) break;
                    v4 = v32;
                } else {
                    if (*(uint64_u *)(v3 + ((uint64_t)v32 << 4)) != 0) {
                        v4 = v32;
                        goto continue_b23;
                    }
                    v4 = v32;
                }
            }
            v4 = (uint32_t)v7;
            goto continue_b23;
        }
        if ((uint32_t)v4 != (uint32_t)v7) {
            for (;;) {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4)) != 0) break;
                v33 = (uint32_t)v4 + 1;
                if ((uint32_t)v7 == v33) {
                    v4 = (uint32_t)v7;
                    break;
                }
                v4 = v33;
            }
        }
        sub_145770d50(v3 + ((uint64_t)(uint32_t)v4 << 4));
        v34 = *(uint32_u *)&g_14ab54e80;
        v18 = *(ptr_u *)&g_14ab54e88;
        if ((uint32_t)v4 == v34) {
            v7 = v34;
        } else {
            for (;;) {
                if (*(uint64_u *)(v18 + ((uint64_t)(uint32_t)v4 << 4)) != 0) {
                    v7 = v34;
                    break;
                }
                v35 = (uint32_t)v4 + 1;
                if (v34 == v35) {
                    v7 = v34;
                    v4 = (uint32_t)v7;
                    break;
                }
                v4 = v35;
            }
        }
    L_b46:
        if (v8 == NULL) {
            v3 = v18;
        } else {
            sub_1415acfd0(v8);
            sub_144d9c130(v8);
            v3 = v18;
        }
    continue_b23:
        v6 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    } while ((uint64_t)v6 != ((uint64_t)*(uint32_u *)&g_14ab54e80 << 4) + *(uint64_u *)&g_14ab54e88);
    sub_140522430(&g_14ab54e58); return;
}
