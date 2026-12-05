#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140065740.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140066170.h"
#include "unsorted/140643e70.h"
#include "unsorted/140ba3960.h"
#include "unsorted/141c17f00.h"
#include "unsorted/143ecd900.h"
#include "unsorted/143eceb10.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144eac490.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a3840.h"

void sub_144eac4a0(struct s_144eac830_0 *a1, struct s_141c17f00_1 *a2, struct s_144eac4a0_2 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_144eac4f0(a3->f0xf0_8);
    sub_144eac830(a1, sub_144eac510(a2, (uint32_t)v1), a3, (uint32_t)v1, a4);
    return;
}

int32_t sub_144eac4f0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146560818 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_144eac510(struct s_141c17f00_1 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)a2 << 3) + 3968;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (void *)sub_144f97130(912);
        if (v2 != NULL) {
            ((struct class_14655efe0 *)((struct class_14655efe0 *)v2))->ctor(a1, a2);
            *(ptr_u *)v1 = v2;
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498fada8)));
            v3 = *(uint32_u *)&g_1498fadcc;
            if (v3 != *(uint32_u *)&g_1498fadc8) {
                v4 = v3;
            } else {
                sub_1456a3840((v3 > 1 ? v3 >> 1 : 1) + v3);
                v4 = *(uint32_u *)&g_1498fadcc;
            }
            v5 = *(ptr_u *)&g_1498fadd0;
            *(uint32_u *)&g_1498fadcc = v4 + 1;
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fada8)));
        }
    } else if (*(uint64_u *)(((char *)(v2)) + 896) != (uint64_t)a1) {
        sub_141c17f00(((struct class_14655efe0 *)(v2)), a1);
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_144eac600(struct s_144eac600_0 *a1)
{
    uint64_t rdx;
    struct s_144eac600_33 *v1;
    uint32_t v2, v6, v8, v9, v12, v15, v16;
    int32_t v3, v7;
    struct s_144eac600_35 *v4;
    uint64_t v5, v11;
    bool v10, v13, v18, v22;
    int64_t v14, v17, v19, v20, v21;
    uint64_t local_38;

    v1 = ((struct s_144eac600_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0xf94_32 - 1;
    v1->f0xf94_32 = v2;
    *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 4000) = 0;
    if (a1->f0x68_8 == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(((char *)((void *)a1)) + 8)), ((void *)(rdx)));
    }
    v3 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208) = v3;
    if (v3 != 4) {
        v4 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v3 << 3))));
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    *(ptr_u *)v5 = v4;
    v6 = a1->f0x4_32;
    if (v6 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140644920_35 *)(*(ptr_u *)v5));
        v7 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = v6;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v4->f0x3988_32 << 2) + 5216) = v7;
    if (v7 < 1) {
        return;
    }
    v8 = v4->f0x20_32;
    for (;;) {
    continue_b16:
        if ((v8 & 0x1ff0000) == 0) {
            v9 = v4->f0x20_32;
            v10 = v8 == v9;
            v4->f0x20_32 = v10 ? v8 + 1 : v9;
            if (v10) break;
            v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
        } else {
            v11 = v8;
            v12 = v4->f0x20_32;
            v13 = v8 == v12;
            v4->f0x20_32 = v13 ? v8 + 256 : v12;
            if (v8 != v12) {
                v8 = v13 ? v11 : (uint64_t)v12;
                continue;
            }
            v14 = v4->f0x28_64;
            v15 = ((uint32_t)v4->f0x28_64 >> 7) & 0xffffff;
            v16 = v15;
            while (v16 != 0) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = v4->f0x28_64;
                } else {
                    v17 = v4->f0x28_64;
                    v18 = v14 == v17;
                    v4->f0x28_64 = v18 ? v14 + -4294967296 : v17;
                    v19 = v18 ? v14 : v17;
                    if (v14 == v19) {
                        v8 = v11;
                        goto continue_b16;
                    }
                    v14 = v19;
                }
                v16 = v16 - 1;
            }
            v20 = v4->f0x28_64;
            do {
                local_38 = v20;
                for (; v20 <= 4294967295; v20 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 40, 1, &local_38) != 0) {
                        v8 = v11;
                        goto continue_b16;
                    }
                }
                v21 = v4->f0x28_64;
                v22 = v20 == v21;
                v4->f0x28_64 = v22 ? v20 + -4294967296 : v21;
                v20 = v22 ? v20 : v21;
            } while (local_38 != (uint64_t)v20);
            v8 = v11;
        }
    }
    return;
}

struct s_144eac830_0 *sub_144eac830(struct s_144eac830_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    void *v1, *v7, *v10, *v30;
    uint64_t v2, v9, v19, v22, v28;
    uint32_t v3, v4, v5, v11, v12, v13, v14, v16, v17, v23, v29, v32;
    int32_t v6;
    struct s_144eac830_37 *v8;
    bool v15, v21, v24, v27;
    int64_t v18, v20, v25, v26;
    struct s_144eac830_34 *v31;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5208;
    v3 = *(uint32_u *)v2;
    a1->f0x0_32 = v3;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
        v5 = v3;
    } else {
        sub_1455db994();
        v4 = *(uint32_u *)v2;
        v5 = a1->f0x0_32;
    }
    if (v4 == (uint32_t)a4 || v5 == 4) {
        v6 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v7 + 5232)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v9 = v8->f0x3988_32;
                v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = v8->f0x3988_32;
                v11 = *(uint32_u *)(*(uint64_u *)v10 + (v9 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = v8->f0x3988_32;
                }
                v6 = v11;
            }
        } else {
            v8 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
            v9 = v8->f0x3988_32;
            v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v9 << 2) + 5216) = 0;
        if (v6 >= 1) {
            *(uint64_u *)&local_58[8] = v2;
            v12 = v8->f0x20_32 - 1;
            v8->f0x20_32 = v12;
            if ((uint8_t)v12 == 0) {
                if ((v12 & 0xff0000) == 0) {
                    if ((v12 & 0xff00) == 0) {
                        v2 = *(uint64_u *)&local_58[8];
                    } else {
                        v13 = v8->f0x20_32;
                        for (;;) {
                            v14 = v8->f0x20_32;
                            v15 = v13 == v14;
                            v8->f0x20_32 = v15 ? v13 & 0xffff00ff : v14;
                            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            if (v13 != v14) {
                                v13 = v16;
                            } else {
                                break;
                            }
                        }
                        v17 = (v16 >> 8) & 0xff;
                        if (v17 == 0) {
                            v2 = *(uint64_u *)&local_58[8];
                        } else {
                            v18 = v8->f0x28_64;
                            *(uint64_u *)local_58 = v18;
                            for (;;) {
                                if (v18 < 0) {
                                    local_5c = v6;
                                    v19 = sub_1400062d0(((char *)((void *)v8)) + 40, v17, local_58);
                                    v6 = local_5c;
                                    if ((uint8_t)v19 != 0) break;
                                    v18 = *(uint64_u *)local_58;
                                } else {
                                    v20 = v8->f0x28_64;
                                    v21 = v18 == v20;
                                    v8->f0x28_64 = v21 ? v18 + ((uint64_t)v17 << 32) : (uint64_t)v20;
                                    v18 = v21 ? v18 : v20;
                                    if (*(uint64_u *)local_58 == (uint64_t)v18) {
                                        v2 = *(uint64_u *)&local_58[8];
                                        goto L_b12;
                                    }
                                    *(uint64_u *)local_58 = v18;
                                }
                            }
                            v2 = *(uint64_u *)&local_58[8];
                        }
                    }
                } else {
                    local_5c = v6;
                    *(ptr_u *)&local_58[16] = a3;
                    v22 = v12;
                    do {
                        if (((uint32_t)v22 & 0xff0000) == 0) break;
                        v23 = v8->f0x20_32;
                        v24 = (uint32_t)v22 == v23;
                        v8->f0x20_32 = v24 ? (uint32_t)(v22 - 0x10000) : v23;
                        if ((uint32_t)v22 != v23) {
                            v22 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                        } else {
                            v25 = v8->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_58 = v25;
                                for (;;) {
                                    if (v25 > -1) {
                                        v26 = v8->f0x30_64;
                                        v27 = v25 == v26;
                                        v8->f0x30_64 = v27 ? v25 + 4294967296 : v26;
                                        v25 = v27 ? v25 : v26;
                                        if (*(uint64_u *)local_58 == (uint64_t)v25) goto break_b37;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v8)) + 48, 1, local_58) != 0) goto break_b37;
                                    v25 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b37:;
                    } while (!v24);
                    v6 = local_5c;
                    v2 = *(uint64_u *)&local_58[8];
                    a3 = *(ptr_u *)&local_58[16];
                }
            } else {
                v2 = *(uint64_u *)&local_58[8];
            }
        }
    }
L_b12:
    a1->f0x4_32 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = a4;
    if (a4 != 4) {
        v28 = *(uint64_u *)(g_14abc3c20 + ((int64_t)a4 << 3));
    } else {
        v28 = 0;
    }
    v29 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = ((char *)((void *)a1)) + 8;
    v31 = ((struct s_144eac830_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v31->f0x1470_64 = v28;
    *(v256_u *)v30 = v256(0, 0, 0, 0);
    a1->f0x28_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    a1->f0x68_8 = 1;
    sub_140066080(a2, 0, ((struct s_140066080_2 *)(v30)), 1, 0);
    a1->f0x70_64 = (uint64_t)a2;
    a1->f0x78_64 = (uint64_t)a3;
    a1->f0x80_32 = 0;
    sub_144eac490(a1, v29);
    v32 = v31->f0xf94_32;
    *(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)v32 << 3) + 4000) = a1;
    v31->f0xf94_32 = v32 + 1;
    return a1;
}
