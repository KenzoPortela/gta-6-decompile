#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e327b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140031d30.h"
#include "unsorted/140031d40.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140536f40.h"
#include "unsorted/140536fd0.h"
#include "unsorted/1409366b0.h"
#include "unsorted/14147e780.h"
#include "unsorted/141913ee0.h"
#include "unsorted/14259c850.h"
#include "unsorted/142893130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145292680.h"
#include "unsorted/145647140.h"

void sub_144e327b0(struct s_144e327b0_0 *a1, uint64_t a2, void *a3, struct s_144e327b0_0 *a4)
{
    int16_t v1;
    bool v2;
    uint8_t v3, v5;
    struct s_144e327b0_32 *v4;

    v1 = a4->f0x0_16;
    if ((uint32_t)v1 == (uint32_t)a2) {
        return;
    }
    v2 = v1 != -1;
    if (v2) {
        sub_1400177b0((uint32_t)v1);
        a2 = (uint32_t)a2;
    }
    a4->f0x0_16 = a2;
    if ((uint32_t)a2 != -1) {
        if ((uint32_t)sub_140031d40((uint32_t)a2) == 0) {
            a4->f0x0_16 = 0xffff;
        } else {
            v3 = *(uint8_t *)(*(uint64_u *)&g_149e53410 + (int16_t)a4->f0x0_16);
            if (v3 <= 15) {
                v4 = *(ptr_u *)&g_149c60e30;
                if ((int32_t)v4->f0x18_32 > v3 && (*(uint32_u *)v4->f0x40_64 >> ((uint32_t)v3 & 0x1f)) & 1 && v4->f0x10_64 != 0) {
                    *(uint8_t *)a3 = v3;
                    sub_140031d30((uint32_t)(int16_t)a4->f0x0_16);
                    v5 = 1;
                    goto L_b10;
                }
            }
            a4->f0x0_16 = 0xffff;
        }
    }
    *(uint8_t *)a3 = 255;
    v5 = v2;
L_b10:
    if (((v5 ^ 1) | ((a1->f0x23b_8 & 4) == 0)) == 0) {
        a1->f0x14c_32 = 0;
        sub_144e328a0(a1, 0); return;
    }
    return;
}

void sub_144e328a0(struct s_144e329e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint8_t local_e8[32];
    uint8_t local_c8[80];
    uint8_t local_78[40];
    uint8_t local_50[16];
    uint8_t local_40[16];

    if (a2 == 0 || *(uint16_u *)&g_149c60e40 != 0) {
        __chkstk();
        *(ptr_u *)&local_50[8] = local_c8;
        *(uint64_u *)local_50 = 17;
        sub_144e32a20(a1, local_50);
        __chkstk();
        *(ptr_u *)&local_40[8] = local_e8;
        *(uint64_u *)local_40 = 7;
        sub_144e330e0(a1, local_40);
        v1 = *(uint64_u *)&local_50[8];
        v2 = *(uint32_u *)&local_50[4];
        v3 = *(uint32_u *)&local_40[4];
        *(uint64_u *)&local_78[32] = 0xffffffff00000000;
        v4 = *(uint64_u *)&local_40[8];
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_144e329e0(a1, local_78, v1, v2, v4, v3);
        sub_144e32ac0(a1, local_78, *(uint64_u *)&g_149c60e38, *(uint16_u *)&g_149c60e40);
        if (a2 == 0) {
            sub_144e32ac0(a1, local_78, *(uint64_u *)&g_149c60e48, *(uint16_u *)&g_149c60e50);
        }
    }
    return;
}

int32_t sub_144e329e0(struct s_144e329e0_0 *a1, struct s_144e329e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a5;
    v2 = a6;
    a2->f0x0_64 = a3;
    a2->f0x18_32 = a4;
    a2->f0x10_64 = (uint64_t)a1 + 388;
    a2->f0x1c_32 = a1->f0x194_32;
    a2->f0x8_64 = v1;
    a2->f0x20_32 = v2;
    v3 = a1->f0x208_32;
    a2->f0x24_32 = v3;
    return v3;
}

void sub_144e32a20(void *a1, struct s_144e32a20_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v9, *v12;
    uint32_t v2, v6, v11;
    int64_t v5, v8, v10, v13;

    v1 = a1 + 408;
    if (*(uint32_u *)v1 != 0) {
        v2 = a2->f0x4_32;
        v3 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = *(uint32_u *)v1;
    }
    v4 = a1 + 452;
    if (*(int32_u *)v4 >= 1) {
        v5 = 0;
        do {
            v6 = a2->f0x4_32;
            v7 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v6 + 1;
            v8 = v5 + 1;
            *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = *(uint32_u *)(a1 + (v5 << 2) + 412);
            v5 = v8;
        } while (v5 < *(int32_u *)v4);
    }
    v9 = a1 + 480;
    if (*(int32_u *)v9 >= 1) {
        v10 = 0;
        do {
            v11 = a2->f0x4_32;
            v12 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v11 + 1;
            v13 = v10 + 1;
            *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = *(uint32_u *)(a1 + (v10 << 2) + 456);
            v10 = v13;
        } while (v10 < *(int32_u *)v9);
    }
    return;
}

void sub_144e32ac0(struct s_144e32ac0_0 *a1, struct s_144e32cc0_2 *a2, void *a3, uint16_t a4)
{
    void *v1, *v6, *v20, *v22;
    struct s_144e32ac0_32 *v2;
    uint64_t v3, v7, v9, v17, v21;
    uint32_t v4, v8, v10, v11, v12, v13, v14, v15, v18, v19;
    struct s_144e32ac0_33 *v5;
    uint8_t v16;

    if (a4 == 0) {
        return;
    }
    v1 = a3;
    do {
        v2 = *(ptr_u *)v1;
        if ((uint8_t)sub_144e32cc0(v2->f0x4_32, v2->f0x8_64, a2) == 0) goto continue_b3;
        v3 = a1->f0x150_64;
        v4 = a1->f0x14c_32;
        v5 = *(ptr_u *)&g_149ce1da0;
        if (v4 != 0) {
            v6 = (void *)v3;
            v7 = (uint64_t)v4 << 2;
            do {
                v8 = *(uint32_u *)v6;
                if (v8 == 0x1ffff) {
                    v9 = 0;
                } else {
                    v10 = v8 & 0x1ffff;
                    v11 = (v8 << 7) & 0xff000000;
                    v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
                    v13 = ~v12 & v5->f0x30_32;
                    v14 = v12 & 0x7f000000;
                    if ((v13 != 0 || v14 != v11) && ((v13 == 0) & (v14 == v11)) != 1) {
                        v9 = 0;
                    } else {
                        v9 = v10 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
                if (v9 == (uint64_t)v2) {
                    if ((uint32_t)(~((uint64_t)v6 - v3) >> 2) != 0) goto continue_b3;
                    break;
                }
                v6 = v6 + 4;
                v7 = v7 - 4;
            } while (v7 != 0);
        }
        v15 = ((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32;
        v16 = *(uint8_t *)(v5->f0x28_64 + ((uint64_t)(v15 & 0xffffff) << 2) + 3);
        if (v4 != a1->f0x148_32) {
            v17 = v4;
        } else {
            v18 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v3 = sub_144d9c140(4, (uint64_t)v18 << 2);
            v19 = a1->f0x14c_32;
            v20 = (void *)a1->f0x150_64;
            if (v19 != 0) {
                v21 = 0;
                do {
                    v22 = (void *)(v3 + v21);
                    if (v22 != NULL) {
                        *(uint32_u *)v22 = *(uint32_u *)(v20 + v21);
                    }
                    v21 = v21 + 4;
                } while ((uint64_t)v19 << 2 != v21);
                v20 = (void *)a1->f0x150_64;
            }
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            a1->f0x150_64 = v3;
            a1->f0x148_32 = v18;
            v17 = a1->f0x14c_32;
        }
        a1->f0x14c_32 = v17 + 1;
        if (v3 != 0) {
            *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v17 << 2)) = (v15 & 0x1ffff) | ((uint32_t)v16 << 17);
        }
    continue_b3:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)a3 + ((uint64_t)a4 << 3));
    return;
}

int8_t sub_144e32cc0(uint32_t a1, void *a2, struct s_144e32cc0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 == 0) {
        return (a1 != 0) & 0;
    }
    v1 = a3->f0x24_32;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if ((uint8_t)sub_144e32d70(*(uint32_u *)(v3 + 36), *(uint64_u *)(v3 + 40), v1) == 0) goto continue_b3;
        if ((uint8_t)sub_144e32e30(*(uint32_u *)(v3 + 4), *(uint64_u *)(v3 + 8), a3->f0x0_64, a3->f0x18_32) == 0) goto continue_b3;
        if ((uint8_t)sub_144e32f10(*(uint32_u *)(v3 + 20), *(uint64_u *)(v3 + 24), a3->f0x10_64, a3->f0x1c_32) == 0) goto continue_b3;
        if ((uint8_t)sub_144e33000(*(uint32_u *)(v3 + 52), *(uint64_u *)(v3 + 56), a3->f0x8_64, a3->f0x20_32) != 0) {
            return (a1 != 0) & 1;
        }
    continue_b3:
        v2 = v2 + 64;
    } while ((uint64_t)a1 << 6 != v2);
    return (a1 != 0) & 0;
}

int8_t sub_144e32d70(uint32_t a1, struct s_144e32d70_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_144e32d70_1 *v2;
    uint16_t v3;
    uint32_t v4, v7, v9;
    void *v5;
    uint64_t v6, v8;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = a2;
    for (;;) {
        v3 = v2->f0x8_16;
        v4 = v2->f0x10_32 & 0x7f;
        if (v3 == 0) {
            if (v4 != 0) goto L_144e32dc4;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v4 == 1) {
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(v5 + v6);
                    if (((v7 != a3) | (v7 == -1)) == 0) {
                        if ((v2->f0x14_8 & 1) == 0) goto continue_144e32dd6;
                        return 0;
                    }
                    v6 = v6 + 4;
                    if ((uint32_t)v3 << 2 == v6) goto L_144e32dc4;
                }
            }
            if (v4 != 0) goto L_144e32dc4;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(v5 + v8);
                if (((v9 != a3) | (v9 == -1)) != 0) goto L_144e32dc4;
                v8 = v8 + 4;
            } while ((uint64_t)v3 << 2 != v8);
        }
        if ((uint8_t)(v3 != 0) == (v2->f0x14_8 & 1)) break;
        goto continue_144e32dd6;
    L_144e32dc4:
        if ((v2->f0x14_8 & 1) == 0) break;
    continue_144e32dd6:
        v2 = (void *)v2 + 24;
        if ((uint64_t)v2 == (uint64_t)a2 + (uint64_t)a1 * 24) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_144e32e30(uint32_t a1, struct s_144e32e30_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5, v12, v14;
    struct s_144e32e30_1 *v6;
    uint16_t v7;
    void *v8, *v9;
    uint32_t v10, v11, v13;

    v1 = 1;
    if (a1 == 0) {
        return v1 & 1;
    }
    v2 = a1;
    if (a4 == 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)((void *)a2 + v3 + 20);
            v1 = v4;
            if ((v4 & 1) == 0) {
                return v1 & 1;
            }
            if (v2 * 24 - 24 == v3) {
                return v1 & 1;
            }
            v3 = v3 + 24;
        }
    }
    v5 = a4;
    v6 = a2;
    for (;;) {
        v7 = v6->f0x8_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x0_64;
            v9 = v8 + ((uint64_t)v7 << 2);
            v10 = v6->f0x10_32 & 0x7f;
            if (v10 == 1) {
                do {
                    v11 = *(uint32_u *)v8;
                    if (v11 == 0) goto continue_144e32eb7;
                    v12 = 0;
                    do {
                        if (*(uint32_u *)(a3 + (v12 << 2)) == v11) {
                            if ((v6->f0x14_8 & 1) == 0) goto continue_144e32e94;
                            return 0 & 1;
                        }
                        v12 = v12 + 1;
                    } while (v5 != v12);
                continue_144e32eb7:
                    v8 = v8 + 4;
                } while (v8 != v9);
            } else if (v10 == 0) {
                do {
                    v13 = *(uint32_u *)v8;
                    if (v13 == 0) goto L_144e32e8e;
                    v14 = 0;
                    while (*(uint32_u *)(a3 + (v14 << 2)) != v13) {
                        v14 = v14 + 1;
                        if (v5 == v14) goto L_144e32e8e;
                    }
                    v8 = v8 + 4;
                } while (v8 != v9);
            }
            if ((uint8_t)(v10 == 0) != (v6->f0x14_8 & 1)) goto continue_144e32e94;
            break;
        }
    L_144e32e8e:
        if ((v6->f0x14_8 & 1) == 0) break;
    continue_144e32e94:
        v6 = (void *)v6 + 24;
        if ((uint64_t)v6 == (uint64_t)a2 + v2 * 24) {
            return v1 & 1;
        }
    }
    return 0 & 1;
}

int8_t sub_144e32f10(uint32_t a1, struct s_144e32f10_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v6, v15;
    uint64_t v2, v3, v9, v10, v12, v13, v16;
    struct s_144e32f10_1 *v4;
    uint16_t v5, v11, v14;
    void *v7;
    uint32_t v8;
    bool v17;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = a1;
        if (a4 != 0) {
            v3 = a4;
            v4 = a2;
            for (;;) {
                v5 = v4->f0x8_16;
                if (v5 == 0) {
                    v6 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    v8 = v4->f0x10_32 & 0x7f;
                    if (v8 != 1) {
                        if (v8 != 0) {
                            v6 = 0;
                        } else {
                            v9 = 0;
                            for (;;) {
                                v10 = 0;
                                for (;;) {
                                    v11 = *(uint16_u *)(v7 + v10);
                                    if (v11 == 0xffff || *(uint16_u *)(a3 + (v9 << 1)) != v11) break;
                                    v10 = v10 + 2;
                                    if ((uint32_t)v5 << 1 == v10) {
                                        v6 = 1;
                                        goto L_b12;
                                    }
                                }
                                v9 = v9 + 1;
                                if (v9 == v3) {
                                    v6 = 0;
                                    break;
                                }
                            }
                        }
                    } else {
                        v12 = 0;
                        do {
                            v13 = 0;
                            do {
                                v14 = *(uint16_u *)(v7 + v13);
                                if (v14 != 0xffff && *(uint16_u *)(a3 + (v12 << 1)) == v14) {
                                    v6 = 1;
                                    goto L_b12;
                                }
                                v13 = v13 + 2;
                            } while ((uint32_t)v5 << 1 != v13);
                            v12 = v12 + 1;
                        } while (v12 != v3);
                        v6 = 0;
                    }
                }
            L_b12:
                v15 = v6 ^ v4->f0x14_8;
                v4 = (void *)v4 + 24;
                if ((v15 & ((uint64_t)v4 != (uint64_t)a2 + v2 * 24)) == 0) {
                    return v15 & 1;
                }
            }
        }
        if ((a2->f0x14_8 & 1) != 0) {
            v16 = 0;
            v1 = v2 * 3;
            for (;;) {
                v17 = v2 * 24 - 24 == v16;
                v1 = v17;
                if (v17) {
                    return v1 & 1;
                }
                if ((*(uint8_t *)((void *)a2 + v16 + 44) & 1) == 0) {
                    return v1 & 1;
                }
                v16 = v16 + 24;
            }
        }
        v1 = 0;
    }
    return v1 & 1;
}

int8_t sub_144e33000(uint32_t a1, struct s_144e33000_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5, v12, v14;
    struct s_144e33000_1 *v6;
    uint16_t v7;
    void *v8, *v9;
    uint32_t v10, v11, v13;

    v1 = 1;
    if (a1 == 0) {
        return v1 & 1;
    }
    v2 = a1;
    if (a4 == 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)((void *)a2 + v3 + 20);
            v1 = v4;
            if ((v4 & 1) == 0) {
                return v1 & 1;
            }
            if (v2 * 24 - 24 == v3) {
                return v1 & 1;
            }
            v3 = v3 + 24;
        }
    }
    v5 = a4;
    v6 = a2;
    for (;;) {
        v7 = v6->f0x8_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x0_64;
            v9 = v8 + ((uint64_t)v7 << 2);
            v10 = v6->f0x10_32 & 0x7f;
            if (v10 == 1) {
                do {
                    v11 = *(uint32_u *)v8;
                    if (v11 == 0) goto continue_144e33086;
                    v12 = 0;
                    do {
                        if (*(uint32_u *)(a3 + (v12 << 2)) == v11) {
                            if ((v6->f0x14_8 & 1) == 0) goto L_144e33064;
                            return 0 & 1;
                        }
                        v12 = v12 + 1;
                    } while (v5 != v12);
                continue_144e33086:
                    v8 = v8 + 4;
                } while (v8 != v9);
            } else if (v10 == 0) {
                do {
                    v13 = *(uint32_u *)v8;
                    if (v13 == 0) goto L_144e3305e;
                    v14 = 0;
                    while (*(uint32_u *)(a3 + (v14 << 2)) != v13) {
                        v14 = v14 + 1;
                        if (v5 == v14) goto L_144e3305e;
                    }
                    v8 = v8 + 4;
                } while (v8 != v9);
            }
            if ((uint8_t)(v10 == 0) != (v6->f0x14_8 & 1)) goto L_144e33064;
            break;
        }
    L_144e3305e:
        if ((v6->f0x14_8 & 1) == 0) break;
    L_144e33064:
        v6 = (void *)v6 + 24;
        if ((uint64_t)v6 == (uint64_t)a2 + v2 * 24) {
            return v1 & 1;
        }
    }
    return 0 & 1;
}

void sub_144e330e0(struct s_144e330e0_0 *a1, struct s_144e330e0_1 *a2)
{
    int16_t v1, v5, v9, v13, v17, v21, v25;
    uint64_t v2, v6, v10, v14, v18, v22, v26;
    uint32_t v3, v7, v11, v15, v19, v23, v27;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28;

    v1 = a1->f0x166_16;
    if (v1 != -1) {
        v2 = sub_145292680((uint32_t)v1);
        v3 = a2->f0x4_32;
        v4 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = v2;
    }
    v5 = a1->f0x168_16;
    if (v5 != -1) {
        v6 = sub_145292680((uint32_t)v5);
        v7 = a2->f0x4_32;
        v8 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(v8 + ((uint64_t)v7 << 2)) = v6;
    }
    v9 = a1->f0x16a_16;
    if (v9 != -1) {
        v10 = sub_145292680((uint32_t)v9);
        v11 = a2->f0x4_32;
        v12 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = v10;
    }
    v13 = a1->f0x16c_16;
    if (v13 != -1) {
        v14 = sub_145292680((uint32_t)v13);
        v15 = a2->f0x4_32;
        v16 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = v14;
    }
    v17 = a1->f0x16e_16;
    if (v17 != -1) {
        v18 = sub_145292680((uint32_t)v17);
        v19 = a2->f0x4_32;
        v20 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v18;
    }
    v21 = a1->f0x170_16;
    if (v21 != -1) {
        v22 = sub_145292680((uint32_t)v21);
        v23 = a2->f0x4_32;
        v24 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v23 + 1;
        *(uint32_u *)(v24 + ((uint64_t)v23 << 2)) = v22;
    }
    v25 = a1->f0x172_16;
    if (v25 != -1) {
        v26 = sub_145292680((uint32_t)v25);
        v27 = a2->f0x4_32;
        v28 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v27 + 1;
        *(uint32_u *)(v28 + ((uint64_t)v27 << 2)) = v26;
    }
    return;
}
