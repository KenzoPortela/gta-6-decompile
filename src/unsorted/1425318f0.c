#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425318f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014650.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140216ca0.h"
#include "unsorted/140531240.h"
#include "unsorted/140544050.h"
#include "unsorted/140545e30.h"
#include "unsorted/140830720.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/140c39010.h"
#include "unsorted/1410929b0.h"
#include "unsorted/141137480.h"
#include "unsorted/1411396e0.h"
#include "unsorted/1411bc410.h"
#include "unsorted/14156c390.h"
#include "unsorted/14182d400.h"
#include "unsorted/141a84eb0.h"
#include "unsorted/141d86450.h"
#include "unsorted/1432edf20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1425318f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v5, v6;
    uint64_t v2, v29, v33, v36, v37, v40, v41, v42, v43;
    struct s_1452fbe00_1 *v3;
    uint32_t v4, v7, v8, v11, v14, v18, v19, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v34, v35,
        v38, v39;
    struct s_1425318f0_35 *v9;
    struct s_1425318f0_36 *v10;
    struct s_140545e30_1 *v12;
    void *v13, *v15;
    struct s_1425318f0_37 *v16;
    struct s_140545e30_2 *v17;
    struct s_1425318f0_38 *v20;
    struct s_140545e30_2 *v21;
    uint8_t local_188[72];
    uint32_t local_140;
    uint8_t local_13c[20];
    uint8_t local_128[80];
    uint8_t local_d8[56];
    uint8_t local_70[48];

    v1 = a7;
    *(uint64_u *)&local_128[48] = a4;
    *(uint64_u *)&local_128[56] = a3;
    *(uint64_u *)&local_13c[12] = a2;
    *(ptr_u *)&local_13c[4] = a1;
    *(uint64_u *)&local_d8[48] = 6;
    *(uint64_u *)&local_188[64] = 0;
    *(uint8_t *)&local_188[63] = v1;
    *(uint64_u *)&local_128[72] = 0x100000002;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&local_13c[12];
        v4 = *(uint32_u *)(local_188 + v2 + 168);
        *(uint64_u *)&local_128[64] = v2;
        sub_1452fbe00(local_70, v3);
        sub_14156cc90(local_70, local_128, *(uint32_u *)*(uint64_u *)&local_128[56], v4);
        *(uint128_t *)local_d8 = *(uint128_u *)local_128;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_128[16];
            if (v5 != 0) {
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_128[16];
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_128[24];
        }
        *(uint32_u *)&local_d8[28] = 32;
        v7 = *(uint32_u *)&local_128[40];
        *(uint64_u *)&local_d8[32] = *(uint64_u *)&local_128[32];
        *(uint32_u *)&local_d8[40] = v7;
        sub_14522d530(local_d8, local_128);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v8 = *(uint32_u *)&local_128[40];
        if (v8 == -1) goto continue_142531c0d;
        v9 = (struct s_1425318f0_35 *)a5;
        v10 = *(ptr_u *)&local_128[8];
        v11 = v9->f0x1c_32;
        v12 = (struct s_140545e30_1 *)v9->f0x20_64;
        v13 = (void *)(*(uint64_u *)*(uint64_u *)&local_13c[4] + 88);
        v14 = v8;
        do {
            v15 = *(ptr_u *)sub_144f3f250(local_128);
            sub_140c39280(v15, local_13c);
            v16 = (struct s_1425318f0_37 *)sub_140216ca0(v13, *(uint32_u *)local_13c, 0);
            if (v16->f0x20_32 != -1) {
                v17 = (struct s_140545e30_2 *)v16->f0x8_64;
                if ((uint8_t)sub_140545e30(v11, v12, v17 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v17) == 0) {
                    v18 = *(uint64_u *)&local_188[64];
                    v19 = v18 + 1;
                    *(uint32_u *)&local_d8[52] = v19;
                    *(ptr_u *)(local_188 + ((uint64_t)v18 << 3) + 232) = v17;
                    *(uint64_u *)&local_188[64] = v19;
                }
                if (v16->f0x0_64 == (uint64_t)v17) goto L_142531b46;
            }
            sub_140c39280(v15, &local_140);
            v20 = (struct s_1425318f0_38 *)sub_140216ca0(v13, local_140, 1);
            if (v20->f0x20_32 != -1) {
                v21 = (struct s_140545e30_2 *)v20->f0x0_64;
                if ((uint8_t)sub_140545e30(v11, v12, v21 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v21) == 0) {
                    v22 = *(uint64_u *)&local_188[64];
                    v23 = v22 + 1;
                    *(uint32_u *)&local_d8[52] = v23;
                    *(ptr_u *)(local_188 + ((uint64_t)v22 << 3) + 232) = v21;
                    *(uint64_u *)&local_188[64] = v23;
                }
            }
        L_142531b46:
            if (v10 == NULL) {
                v24 = 63;
            } else {
                v25 = v10->f0x1c_32;
                v24 = v25 == 0 ? 63 : v25 - 1;
            }
            v26 = v24 >> 6;
            for (;;) {
                v27 = v14 + 1;
                v28 = v27 >> 6;
                if (v28 > v26) {
                    v14 = 0xffffffff;
                } else {
                    v29 = *(uint64_u *)(local_188 + ((uint64_t)v28 << 3) + 112);
                    if (v29 != 0) {
                        v30 = v27 & 0x3f;
                        if (v30 == 0) {
                            v31 = v28;
                            v32 = (v31 << 6) - (uint32_t)clz64(-v29 & v29) + 63;
                            v14 = v32 > v24 ? 0xffffffff : v32;
                            goto L_b24;
                        }
                        v33 = shl64(lshr64(v29, (uint8_t)v30), (uint8_t)v30);
                        if (v33 != 0) {
                            v34 = v28;
                            v35 = (v34 << 6) - (uint32_t)clz64(-v33 & v33) + 63;
                            v14 = v35 > v24 ? 0xffffffff : v35;
                            goto L_b24;
                        }
                        v36 = v28;
                    } else {
                        v36 = v28;
                    }
                    for (;;) {
                        if (v26 == v36) {
                            v14 = 0xffffffff;
                            break;
                        }
                        v37 = *(uint64_u *)(local_188 + (v36 << 3) + 120);
                        v36 = v36 + 1;
                        if (v37 != 0) {
                            v38 = v36;
                            v39 = (v38 << 6) - (uint32_t)clz64(-v37 & v37) + 63;
                            v14 = v39 > v24 ? 0xffffffff : v39;
                            break;
                        }
                    }
                }
            L_b24:
                *(uint32_u *)&local_128[40] = v14;
                if ((uint8_t)sub_144eb1010(local_128, v14) != 0) break;
                if ((uint8_t)sub_144eb1250(v10, v14) == 0) break;
            }
        } while (v14 != -1);
    continue_142531c0d:
        v40 = *(uint64_u *)&local_128[64];
        v2 = v40 + 4;
    } while (v40 != 4);
    v41 = *(uint64_u *)&local_188[64];
    if ((uint32_t)v41 == 0) {
        v42 = (v41 & 0xffffffffffffff00) | 1;
    } else {
        *(uint8_t *)&local_188[63] = *(uint8_t *)&local_188[63] + 1;
        v43 = 8;
        for (;;) {
            v42 = sub_142531eb0(*(uint64_u *)&local_13c[4], *(uint64_u *)&local_13c[12], *(uint64_u *)(local_188 + v43 + 224), *(uint64_u *)&local_128[48], a5, a6, *(uint8_t *)&local_188[63]);
            if ((uint8_t)v42 == 0) {
                return v42;
            }
            if ((uint64_t)(uint32_t)v41 << 3 != v43) {
                v43 = v43 + 8;
            } else {
                break;
            }
        }
    }
    return v42;
}

void sub_142531d70(struct s_142531d70_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 6));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 64;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 == NULL) goto continue_b11;
            v8 = (void *)(v4 + v6);
            *(uint128_u *)v7 = *(uint128_u *)(v8 - 64);
            *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 - 48);
            *(uint64_u *)(v7 + 40) = *(uint64_u *)(v8 - 24);
            *(uint128_u *)(v7 + 24) = *(uint128_u *)(v8 - 40);
            *(uint32_u *)(v7 + 48) = *(uint32_u *)(v8 - 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint32_u *)(v7 + 52) = 0;
            }
            *(uint32_u *)(v7 + 52) = *(uint32_u *)(v8 - 12);
            *(uint64_u *)(v7 + 56) = *(uint64_u *)(v8 - 8);
            *(uint32_u *)(v7 + 64) = *(uint32_u *)v8;
            *(uint16_u *)(v7 + 68) = *(uint16_u *)(v8 + 4);
        continue_b11:
            v6 = v6 + 72;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 6) != v6);
    }
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_142531eb0(void *a1, uint64_t a2, struct s_142531eb0_2 *a3, struct s_142531eb0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_142531eb0_32 *v1;
    uint32_t v2, v5, v6, v16, v19, v24, v28, v31, v33, v37, v39, v41, v42, v45, v46, v48;
    struct s_140545e30_1 *v3, *v7;
    uint64_t v4, v8, v9, v11, v12, v15, v18, v20, v21, v26, v27, v32, v35, v43, v47, v51, v52;
    void *v10, *v13, *v17, *v22, *v30, *v34, *v36;
    struct s_142531eb0_33 *v14;
    struct s_142531eb0_34 *v23;
    struct s_1411380f0_0 *v25;
    struct s_142531eb0_36 *v29;
    uint8_t v38, v50;
    bool v40;
    struct s_142531eb0_37 *v44;
    struct s_1432edf20_1 *v49;
    uint8_t local_1f8[48];
    uint8_t local_1c8[32];
    uint8_t local_1a0[64];
    uint8_t local_160[288];

    v1 = (struct s_142531eb0_32 *)a5;
    *(uint128_t *)local_1f8 = *(uint128_u *)a3;
    *(uint32_u *)&local_1f8[16] = a3->f0x10_32;
    v2 = v1->f0x1c_32;
    v3 = (struct s_140545e30_1 *)v1->f0x20_64;
    v4 = sub_140545e30(v2, v3, local_1f8);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_1f8[40] = a2;
    if (v2 == v1->f0x18_32) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 7) {
            v6 = v2;
            v7 = (void *)v1 + 40;
        } else {
            v7 = (struct s_140545e30_1 *)sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
            v6 = v1->f0x1c_32;
            v3 = (struct s_140545e30_1 *)v1->f0x20_64;
        }
        if (v6 != 0) {
            v8 = v6;
            v9 = 0;
            do {
                v10 = (void *)v7 + v9;
                if (v10 != NULL) {
                    v11 = (uint64_t)v3 + 16 + v9;
                    *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)v11;
                }
                v9 = v9 + 24;
            } while ((v8 << 3) + (v8 << 4) != v9);
            v3 = (struct s_140545e30_1 *)v1->f0x20_64;
        }
        if (((v3 == NULL) | ((uint64_t)v1 + 40 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        v1->f0x20_64 = (uint64_t)v7;
        v1->f0x18_32 = v5;
        v12 = v1->f0x1c_32;
        v3 = v7;
    } else {
        v12 = v2;
    }
    v1->f0x1c_32 = v12 + 1;
    if (v3 != NULL) {
        v13 = (void *)v3 + (uint64_t)(uint32_t)v12 * 24;
        *(uint128_u *)v13 = *(uint128_t *)local_1f8;
        *(uint32_u *)(v13 + 16) = *(uint32_u *)&local_1f8[16];
    }
    v14 = *(ptr_u *)a1;
    v15 = sub_140830a50(v14->f0x8_64);
    v16 = a4->f0x34_32;
    *(uint64_u *)&local_1f8[32] = v15;
    if (v16 != 0) {
        v17 = (void *)a4->f0x38_64;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v17 + v18 + 44);
            if (v19 <= 17 && ((uint32_t)0x3c003 >> (v19 & 0x1f)) & 1) goto L_142531fd6;
            v18 = v18 + 72;
        } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 6) != v18);
    }
    v20 = *(uint64_u *)local_1f8;
    v21 = *(uint64_u *)&local_1f8[8];
    v22 = (void *)v14 + 88;
    v23 = (struct s_142531eb0_34 *)sub_140a1bb10(v22, v20, v21, 1);
    v24 = *(uint32_u *)(sub_140a1bb10(v22, v20, v21, 0) + 32);
    if (v24 == -1 || v24 == v23->f0x20_32) {
    L_142531fd6:
        v25 = *(ptr_u *)&local_1f8[32];
        *(uint64_u *)local_1a0 = 0x300000002;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint8_t *)&local_1a0[12] = 0;
        *(uint16_u *)&local_1a0[13] = 257;
        *(uint32_u *)&local_1a0[15] = 0;
        *(uint16_u *)&local_1a0[19] = 0;
        *(v256_u *)&local_1a0[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1a0[56] = local_160;
        *(uint32_u *)&local_1a0[48] = 4;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v26 = sub_1411380f0(v25, local_1f8, local_1c8, local_1a0);
        *(uint32_u *)&local_1a0[52] = 0;
        v27 = *(uint64_u *)&local_1a0[56];
        if ((uint64_t)local_160 != v27 && v27 != 0) {
            sub_144d9c130(v27);
        }
        if ((uint32_t)v26 != -1) {
            v28 = v26;
        } else {
            v29 = (struct s_142531eb0_36 *)a3->f0x20_64;
            v30 = (void *)sub_1411385c0(v29->f0x28_64, v29->f0x30_64);
            if (v30 == NULL) {
                v28 = 0xffffffff;
            } else {
                v31 = (uint32_t)sub_1411385d0(v30, 2, 0);
                v32 = sub_1411385d0(v30, 2, 1);
                v33 = a4->f0x34_32;
                if (v33 == 0) {
                    v28 = 0xffffffff;
                } else {
                    v34 = (void *)a4->f0x38_64;
                    v35 = 0;
                    for (;;) {
                        v36 = v34 + v35;
                        v37 = *(uint32_u *)(v36 + 32);
                        if (v37 != *(uint32_u *)(v36 + 44) && (v37 == v31 || v37 == (uint32_t)v32)) {
                            v28 = v37;
                            break;
                        }
                        v35 = v35 + 72;
                        if (((uint64_t)v33 << 3) + ((uint64_t)v33 << 6) == v35) {
                            v28 = 0xffffffff;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        v28 = v24;
    }
    v38 = (uint8_t)sub_141a84eb0(*(uint64_u *)a1, local_1f8, v28, a6);
    v39 = v38 == 0 ? v28 : 0xffffffff;
    v40 = v39 == -1;
    if ((~v38 & v40) != 0) {
        v41 = 2;
    } else {
        v41 = (uint32_t)sub_1411bc4b0(v39, 0);
    }
    v42 = a3->f0x18_32;
    if (v42 == 0x1ffff) {
        v43 = 0;
    } else {
        v44 = *(ptr_u *)&g_14abbe2e8;
        v45 = v42 & 0x1ffff;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
        if ((~v46 & v44->f0x30_32) != 0) {
            v43 = 0;
        } else if ((v46 & 0x7fe0000) != (v42 & 0xfffe0000)) {
            v43 = 0;
        } else {
            v43 = v45 * v44->f0x8_32 + v44->f0x0_64;
        }
    }
    v47 = v41;
    sub_141d86450(a1, local_1a0, local_1f8, v47, v43, v1, 0);
    if (v38 == 0) {
        v48 = *(uint32_u *)local_1a0;
        if (v48 == 0) {
            return 0;
        }
        v49 = (struct s_1432edf20_1 *)sub_144f3f020(*(uint32_u *)(*(uint64_u *)&local_1f8[32] + 156));
        if (v49 != NULL) {
            sub_1432edf20(v1, v49, v48);
        }
    }
    v50 = a7;
    v51 = sub_140534a00(a1, a4, local_1f8, v47, v39, local_1a0, v38, v50);
    if (v40) {
        v52 = (v51 & 0xffffffffffffff00) | 1;
    } else {
        v52 = sub_1425318f0(a1, *(uint64_u *)&local_1f8[40], local_1a0, a4, v1, a6, v50);
    }
    return v52;
}
