#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590570.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/140065740.h"
#include "unsorted/140643e70.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/145054ee0.h"
#include "unsorted/1455db8cc.h"

void sub_145590570(struct s_145590570_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v11, v12, v13, v14, v16, v17, v22, v34, v35, v38, v41, v42;
    void *v2, *v6, *v10, *v32;
    uint64_t v3, v8, v21, v28, v30, v31, v37;
    int32_t v4, v9;
    struct s_145590570_38 *v7, *v33;
    bool v15, v20, v23, v24, v27, v36, v39, v44, v48;
    int64_t v18, v19, v25, v26, v40, v43, v45, v46, v47;
    struct s_145590570_42 *v29;
    uint8_t local_60[32];

    v1 = (uint32_t)sub_144eac4f0(a1->f0x28_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5208;
        v4 = *(uint32_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v4;
        } else {
            sub_1455db994();
            v5 = *(uint32_u *)v3;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208;
        v4 = *(uint32_u *)v3;
        v5 = v4;
    }
    if (((v4 == 4) | (v5 == v1)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
            } else {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = v7->f0x3988_32;
                v9 = *(uint32_u *)(*(uint64_u *)v10 + (v8 << 2) + 5216);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = v7->f0x3988_32;
                }
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            v8 = v7->f0x3988_32;
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216);
        }
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 2) + 5216) = 0;
        if (v9 < 1) {
            v11 = v1;
        } else {
            *(ptr_u *)&local_60[8] = a1;
            v12 = v7->f0x20_32 - 1;
            v7->f0x20_32 = v12;
            if ((uint8_t)v12 == 0) {
                if ((v12 & 0xff0000) == 0) {
                    if ((v12 & 0xff00) == 0) {
                        v11 = v1;
                        a1 = *(ptr_u *)&local_60[8];
                    } else {
                        v13 = v7->f0x20_32;
                        for (;;) {
                            v14 = v7->f0x20_32;
                            v15 = v13 == v14;
                            v7->f0x20_32 = v15 ? v13 & 0xffff00ff : v14;
                            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            if (v13 != v14) {
                                v13 = v16;
                            } else {
                                break;
                            }
                        }
                        v17 = (v16 >> 8) & 0xff;
                        if (v17 == 0) {
                            v11 = v1;
                            a1 = *(ptr_u *)&local_60[8];
                        } else {
                            *(uint64_u *)&local_60[16] = a2;
                            v18 = v7->f0x28_64;
                            *(uint64_u *)local_60 = v18;
                            for (;;) {
                                if (v18 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v7 + 40, v17, local_60) != 0) {
                                        v11 = v1;
                                        break;
                                    }
                                    v18 = *(uint64_u *)local_60;
                                } else {
                                    v19 = v7->f0x28_64;
                                    v20 = v18 == v19;
                                    v7->f0x28_64 = v20 ? v18 + ((uint64_t)v17 << 32) : (uint64_t)v19;
                                    v18 = v20 ? v18 : v19;
                                    if (*(uint64_u *)local_60 == (uint64_t)v18) {
                                        v11 = v1;
                                        a2 = *(uint64_u *)&local_60[16];
                                        a1 = *(ptr_u *)&local_60[8];
                                        goto L_b4;
                                    }
                                    *(uint64_u *)local_60 = v18;
                                }
                            }
                            a2 = *(uint64_u *)&local_60[16];
                            a1 = *(ptr_u *)&local_60[8];
                        }
                    }
                } else {
                    *(uint64_u *)&local_60[16] = a2;
                    *(uint32_u *)&local_60[28] = v1;
                    v21 = v12;
                    v11 = v1;
                    for (;;) {
                        if (((uint32_t)v21 & 0xff0000) == 0) break;
                        v22 = v7->f0x20_32;
                        v23 = (uint32_t)v21 == v22;
                        v7->f0x20_32 = v23 ? (uint32_t)(v21 - 0x10000) : v22;
                        v24 = (uint32_t)v21 != v22;
                        if (v24) {
                            v21 = v23 ? (uint64_t)(uint32_t)v21 : (uint64_t)v22;
                        } else {
                            v25 = v7->f0x30_64;
                            for (;;) {
                                *(uint64_u *)local_60 = v25;
                                for (;;) {
                                    if (v25 > -1) {
                                        v26 = v7->f0x30_64;
                                        v27 = v25 == v26;
                                        v7->f0x30_64 = v27 ? v25 + 4294967296 : v26;
                                        v25 = v27 ? v25 : v26;
                                        if (*(uint64_u *)local_60 == (uint64_t)v25) goto break_b47;
                                        break;
                                    }
                                    v28 = sub_1400062d0((void *)v7 + 48, 1, local_60);
                                    v9 = v9;
                                    v11 = *(uint32_u *)&local_60[28];
                                    v4 = v4;
                                    if ((uint8_t)v28 != 0) goto break_b47;
                                    v25 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b47:
                        if (!v24) {
                            a2 = *(uint64_u *)&local_60[16];
                            a1 = *(ptr_u *)&local_60[8];
                            goto L_b4;
                        }
                    }
                    a2 = *(uint64_u *)&local_60[16];
                    a1 = *(ptr_u *)&local_60[8];
                }
            } else {
                v11 = v1;
                a1 = *(ptr_u *)&local_60[8];
            }
        }
    } else {
        v11 = v1;
        v9 = 0xffffffff;
    }
L_b4:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)v3 = v11;
        v30 = *(uint64_u *)(g_14abc3c20 + ((uint64_t)v11 << 3));
        if (v29->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)v3 = v11;
        v30 = *(uint64_u *)(g_14abc3c20 + ((uint64_t)v11 << 3));
    }
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    *(uint64_u *)v31 = v30;
    v32 = (void *)a1->f0x8_64;
    if (v32 != NULL) {
        sub_145054ee0(v32, a1->f0x10_64);
        a1->f0x8_64 = 0;
    }
    if (a2 != 0) {
        a1->f0x8_64 = a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v3 = v4;
    if (v4 != 4) {
        v33 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v4 << 3));
    } else {
        v33 = NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v31 = v33;
    if (v9 == -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(ptr_u *)v31;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v33->f0x3988_32 << 2) + 5216) = v9;
    if (v9 < 1) {
        return;
    }
    v34 = v33->f0x20_32;
    for (;;) {
    continue_b61:
        if ((v34 & 0x1ff0000) == 0) {
            v35 = v33->f0x20_32;
            v36 = v34 == v35;
            v33->f0x20_32 = v36 ? v34 + 1 : v35;
            if (v36) break;
            v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
        } else {
            v37 = v34;
            v38 = v33->f0x20_32;
            v39 = v34 == v38;
            v33->f0x20_32 = v39 ? v34 + 256 : v38;
            if (v34 != v38) {
                v34 = v39 ? v37 : (uint64_t)v38;
                continue;
            }
            v40 = v33->f0x28_64;
            v41 = ((uint32_t)v33->f0x28_64 >> 7) & 0xffffff;
            v42 = v41;
            while (v42 != 0) {
                if (v40 < 4294967296) {
                    pause();
                    v40 = v33->f0x28_64;
                } else {
                    v43 = v33->f0x28_64;
                    v44 = v40 == v43;
                    v33->f0x28_64 = v44 ? v40 + -4294967296 : v43;
                    v45 = v44 ? v40 : v43;
                    if (v40 == v45) {
                        v34 = v37;
                        goto continue_b61;
                    }
                    v40 = v45;
                }
                v42 = v42 - 1;
            }
            v46 = v33->f0x28_64;
            do {
                *(uint64_u *)local_60 = v46;
                for (; v46 <= 4294967295; v46 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)v33 + 40, 1, local_60) != 0) {
                        v34 = v37;
                        goto continue_b61;
                    }
                }
                v47 = v33->f0x28_64;
                v48 = v46 == v47;
                v33->f0x28_64 = v48 ? v46 + -4294967296 : v47;
                v46 = v48 ? v46 : v47;
            } while (*(uint64_u *)local_60 != (uint64_t)v46);
            v34 = v37;
        }
    }
    return;
}
