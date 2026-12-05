#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452eccf0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140040120.h"
#include "unsorted/140048420.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140330020.h"
#include "unsorted/140523030.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140b479d0.h"
#include "unsorted/143253de0.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f97130.h"
#include "unsorted/145247960.h"
#include "unsorted/14536d5f0.h"

uint64_t sub_1452eccf0(struct class_146501de0 *a1)
{
    uint64_t rax;
    uint8_t v1, v21;
    struct s_1452eccf0_32 *v2;
    uint64_t v3, v5, v6, v11;
    uint32_t v4, v7, v8, v9, v17, v18;
    void *v10, *v12, *v15, *v16, *v19;
    struct s_1452eccf0_33 *v13;
    uint16_t v14, v20;
    uint64_t local_50;
    uint8_t local_42[2];

    a1->f0xb8_16 = 0;
    a1->f0xbc_32 = 0xffffffff;
    v1 = (a1->f0x99_8 & 7) - 5;
    if (v1 < 2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1452eccf0_32 *)sub_144e91330(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (((uint32_t)a1->f0xba_16 & 0x80) == 0) {
        return (uint64_t)v2;
    }
    v3 = sub_1452ed310();
    if (v2->f0x68_64 != 0) {
        v4 = 4;
    } else if (v2->f0x60_64 != 0) {
        v4 = 3;
    } else {
        v4 = 2 - (uint32_t)(v2->f0x58_64 == 0);
    }
    v5 = sub_1452ecf70(a1);
    v6 = a1->f0xa8_64;
    v7 = (uint32_t)v3 * v4;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb4_32 = v7;
    v8 = v7 + 31;
    local_50 = (uint64_t)&a1->f0xa8_64;
    v9 = (int32_t)v8 >> 5;
    a1->f0xb0_32 = v9;
    if (v8 < 32) {
        v10 = (void *)a1 + 168;
    } else {
        v11 = (uint64_t)v9 << 2;
        v12 = (void *)sub_144f97130(v11);
        v10 = (void *)local_50;
        *(ptr_u *)v10 = v12;
        if (v9 != 1) {
            memset(v12, 0, v11);
            v10 = (void *)local_50;
        } else {
            *(uint32_u *)v12 = 0;
        }
    }
    sub_1452ed040((void *)v2 + 32, v4, v2->f0x10_64, v10, 0, (void *)a1 + 184, (uint32_t)v5);
    v13 = (struct s_1452eccf0_33 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v13 != NULL) {
        v14 = v13->f0xd8_16;
        v15 = (void *)v13->f0x18_64;
        if (((v15 == NULL) | (v14 == 0xffff)) == 0) {
            v16 = v15 + (uint64_t)v14 * 272;
            v17 = *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v5 << 3) + 80) != 0 ? (uint32_t)v5 : 0;
            if (*(uint64_u *)(v16 + 104) != 0) {
                v18 = 4;
                v19 = (void *)local_50;
            } else {
                v19 = (void *)local_50;
                if (*(uint64_u *)(v16 + 96) != 0) {
                    v18 = 3;
                } else {
                    v18 = 2 - (uint32_t)(*(uint64_u *)(v16 + 88) == 0);
                }
            }
            sub_1452ed040(v16 + 32, v18 < v4 ? v18 : v4, *(uint64_u *)(v16 + 16), v19, 0, local_42, v17);
        }
    }
    v20 = a1->f0xb8_16;
    if (((uint32_t)v20 & 0x3fff) == 0 || a1->f0xa0_8 == 6 || (a1->f0x9c_8 & 0x40) != 0 || (a1->f0x9b_8 & 8) != 0) {
        v2 = (struct s_1452eccf0_32 *)(uint64_t)v20;
    } else {
        v21 = a1->f0x99_8 & 7;
        if (v21 == 4) {
            v2 = (struct s_1452eccf0_32 *)(((uint64_t)v20 & 0xffffffffffffff00) | v21);
        } else {
            v2 = (struct s_1452eccf0_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_14999ee14);
            if (v2 == NULL) {
                v2 = (struct s_1452eccf0_32 *)sub_1452ed350(a1);
            }
        }
    }
    return (uint64_t)v2;
}

int32_t sub_1452ecf70(struct s_1452ecf70_0 *a1)
{
    struct s_1452ecf70_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v4, v10;
    struct s_1452ecf70_34 *v5;
    uint8_t v6;
    uint16_t v7;
    void *v8;

    v1 = (struct s_1452ecf70_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        sub_144f2b4a0();
        v2 = 0;
    } else {
        if (*(uint8_t *)&g_148fdce40 == 1) {
            v3 = (v1->f0xb8_32 >> 9) & 7;
            if (v3 != 0) {
                v4 = v3 - 1;
                v2 = v4 < 3 ? v4 : 3;
                if (*(uint64_u *)((void *)v1 + (v2 << 3) + 80) != 0) {
                    return v2;
                }
            }
        }
        if (*(uint8_t *)(sub_144f2b4a0() + 350) != 1) {
            return 0;
        }
        if ((a1->f0x9c_8 & 0x10) != 0) {
            return 0;
        }
        v5 = (struct s_1452ecf70_34 *)v1->f0x58_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = a1->f0xa0_8;
        if (v6 != 3 && v6 != 1 && v6 != 7 && (a1->f0x52_8 & 2) == 0) {
            return 0;
        }
        v7 = v5->f0x8_16;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        v9 = 1;
        do {
            v10 = (uint32_t)*(uint8_t *)(*(uint64_u *)(v8 + (v9 << 3) - 8) + 52) & 0x20;
            if (v9 >= v7) break;
            v9 = v9 + 1;
        } while ((uint8_t)v10 == 0);
        v2 = v10 >> 5;
    }
    return v2;
}

void sub_1452ed040(void *a1, uint32_t a2, struct s_1452ed040_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v10, *v12, *v16, *v17, *v23, *v27, *v28, *v37;
    uint32_t v2, v4, v6, v7, v11, v20, v21, v22, v31, v35, v36;
    uint8_t v3;
    uint64_t v5, v13, v18, v24, v29, v33;
    struct s_1452ed040_32 *v8;
    uint16_t v9, v15, v26, v32, v34;
    struct s_1452ed040_36 *v14;
    struct s_1452ed040_37 *v19;
    struct s_1452ed040_33 *v25;
    struct s_1452ed040_34 *v30;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    v4 = (uint32_t)sub_1452ed310();
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0xffffffff;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(a1 + (v5 << 3) + 48);
        if (v8 == NULL) break;
        v9 = v8->f0x8_16;
        if (v9 == 0) goto continue_b21;
        v10 = (void *)v8->f0x0_64;
        v11 = (v3 != 0 ? 0 : (uint32_t)v5) * v4;
        v12 = (void *)a3->f0x10_64;
        if (v5 < v2) {
            v13 = 0;
            for (;;) {
                v14 = *(ptr_u *)(v10 + (v13 << 3));
                if (v14 != NULL && (v14->f0x34_8 & 0x20) != 0) {
                    v15 = v14->f0x36_16;
                    if (v15 != 0) {
                        v16 = (void *)v14->f0x20_64;
                        v17 = *(ptr_u *)a4;
                        v18 = 0;
                        do {
                            v19 = *(ptr_u *)(v12 + ((uint64_t)*(uint16_u *)(v16 + (v18 << 1)) << 3));
                            v20 = ~v19->f0x3c_32;
                            if ((((v20 & 0x2001) != 0) & ((v20 & 0x2008) != 0)) != 0) goto continue_b34;
                            v6 = v6;
                            v21 = (uint32_t)sub_1452ed320(*(uint16_u *)(v19->f0x0_64 + 3348));
                            if (v21 != 1023) {
                                v22 = v21 + v11;
                                v23 = v17 + ((uint64_t)(v22 >> 5) << 2);
                                *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
                            }
                        continue_b34:
                            v18 = v18 + 1;
                        } while (v15 != v18);
                    }
                }
                v13 = v13 + 1;
                if (v13 == v9) break;
            }
        } else {
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v10 + (v24 << 3));
                if (v25 == NULL || (v25->f0x34_8 & 0x20) == 0) goto continue_b20;
                v26 = v25->f0x36_16;
                if (v26 == 0) goto continue_b20;
                v27 = (void *)v25->f0x20_64;
                v28 = *(ptr_u *)a4;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(v12 + ((uint64_t)*(uint16_u *)(v27 + (v29 << 1)) << 3));
                    v31 = ~v30->f0x3c_32;
                    if ((((v31 & 0x2001) != 0) & ((v31 & 0x2008) != 0)) != 0) goto continue_b17;
                    v32 = *(uint16_u *)(v30->f0x0_64 + 3348);
                    v33 = v6;
                    if (((v6 != -1) & (v5 != v33)) == 0) {
                        if ((uint8_t)sub_14536f4c0(v32) != 0) {
                            v34 = (uint32_t)(uint8_t)sub_144d9db40(*(uint64_u *)(*(uint64_u *)(v25->f0x8_64 + (v29 << 3)) + 64)) + 1;
                        } else {
                            v34 = 1;
                        }
                        v33 = (uint32_t)v5;
                        v7 = v34 + v7;
                    }
                    v35 = (uint32_t)sub_1452ed320(v32);
                    if (v35 != 1023) {
                        v36 = v35 + v11;
                        v37 = v28 + ((uint64_t)(v36 >> 5) << 2);
                        *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                    }
                    v6 = v33;
                continue_b17:
                    v29 = v29 + 1;
                } while (v26 != v29);
            continue_b20:
                v24 = v24 + 1;
            } while (v24 < v9);
        }
    continue_b21:
        v5 = v5 + 1;
    } while (v5 != (a2 < 4 ? a2 : 4));
    if (v1 != NULL && (uint16_t)v7 != 0) {
        *(uint16_u *)v1 = (v7 & 0x3fff) | (v6 << 14);
    }
    return;
}

int32_t sub_1452ed310(void)
{
    return (*(uint32_u *)&g_148420a54 + 31) & 0xffffffe0;
}

int32_t sub_1452ed320(uint16_t a1)
{
    if (*(uint32_u *)&g_148420a44 <= a1) {
        return 1023;
    }
    return *(uint32_u *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 4);
}

uint64_t sub_1452ed350(struct class_146501de0 *a1)
{
    uint32_t v1, v7, v17, v19, v22, v24, v25;
    uint8_t v2, v23;
    uint64_t v3, v4, v8, v9, v10, v15, v18;
    struct s_1452ed350_32 *v5;
    uint16_t v6, v11, v13, v14, v21;
    struct s_1452ed350_33 *v12;
    struct s_1452ed350_35 *v16;
    struct s_1452ed350_36 *v20;
    uint32_t local_108;
    uint8_t local_104[28];
    uint8_t local_e8[164];

    v1 = a1->f0xb8_16;
    v2 = a1->f0x9c_8;
    v3 = sub_144e91330(a1);
    v4 = sub_1405234d0(v1 & 0x3fff, local_104);
    *(uint64_u *)&local_104[12] = v4;
    if (v4 == 0) {
        return v4;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)(v1 >> 14) << 3) + 80);
    if ((v2 & 0x10) != 0) {
        local_108 = 0x30000;
    } else {
        local_108 = (a1->f0x52_8 & 1) == 0 ? (uint32_t)0 : 0x30000;
    }
    v6 = v5->f0x8_16;
    if (v6 == 0) {
        v7 = *(uint32_u *)local_104;
        a1->f0xbc_32 = v7;
        return v7;
    }
    v8 = *(uint64_u *)(v3 + 16);
    *(ptr_u *)&local_104[4] = v5;
    *(uint64_u *)&local_104[20] = v8;
    v9 = 0;
    v10 = 0;
    v11 = v6;
    do {
        v12 = *(ptr_u *)(v5->f0x0_64 + (v9 << 3));
        if ((v12->f0x34_8 & 0x20) == 0) goto continue_b15;
        v13 = v12->f0x36_16;
        if (v13 == 0) {
            v5 = *(ptr_u *)&local_104[4];
        } else {
            v14 = v13;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_104[20] + 16) + ((uint64_t)*(uint16_u *)(v12->f0x20_64 + (v15 << 1)) << 3));
                v17 = ~v16->f0x3c_32;
                if ((((v17 & 0x2001) != 0) & ((v17 & 0x2008) != 0)) != 0) {
                    v18 = v14;
                    goto continue_b13;
                }
                v19 = local_108;
                v20 = *(ptr_u *)(v12->f0x8_64 + (v15 << 3));
                *(ptr_u *)local_e8 = v16;
                *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
                *(ptr_u *)&local_e8[128] = v20;
                *(uint32_u *)&local_e8[136] = v19;
                *(uint64_u *)&local_e8[140] = 0xffff00000000;
                *(uint32_u *)&local_e8[148] = 0xffffffff;
                *(uint8_t *)&local_e8[153] = 0;
                *(uint32_u *)&local_e8[160] = 0;
                *(ptr_u *)&local_e8[16] = a1;
                v21 = v12->f0x16_16;
                if (v21 != 0) {
                    v22 = v21;
                } else {
                    v23 = v12->f0x35_8;
                    v22 = (v12->f0x14_16 != 0 ? 0 : ((v23 & 1) != 0 ? 0 : (uint64_t)((uint32_t)v12->f0x30_8 << 7))) | ((uint32_t)v23 >> 1);
                }
                v24 = v10 + 1;
                v25 = v24;
                *(uint8_t *)&local_e8[152] = v15 >= v14 - v22;
                sub_144ee0570(local_e8, (uint64_t)(uint16_t)v10 * 116 + *(uint64_u *)&local_104[12], 8196, 8200, 0, 0);
                if ((uint8_t)sub_14536f4c0(*(uint16_u *)(v16->f0x0_64 + 3348)) != 0) {
                    if ((uint8_t)sub_144d9db40(v20->f0x40_64) != 0) {
                        *(uint32_u *)&local_e8[140] = 64;
                        sub_144ee0570(local_e8, (uint64_t)(uint16_t)v24 * 116 + *(uint64_u *)&local_104[12], 8196, 8200, 0, 0);
                        v25 = (uint32_t)v10 + 2;
                    }
                }
                v18 = v12->f0x36_16;
                v14 = v18;
                v10 = v25;
            continue_b13:
                v15 = v15 + 1;
            } while (v15 < v18);
            v5 = *(ptr_u *)&local_104[4];
            v11 = v5->f0x8_16;
        }
    continue_b15:
        v9 = v9 + 1;
    } while (v9 < v11);
    v7 = *(uint32_u *)local_104;
    a1->f0xbc_32 = v7;
    return v7;
}
