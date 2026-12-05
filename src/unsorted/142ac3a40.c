#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac3a40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_142ac3a40(struct s_142ac3a40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v9, v12, v13, v14;
    void *v5, *v7, *v8, *v10, *v11;
    uint32_t v6;

    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_142ac3ba0((void *)a1 + 48);
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    sub_142ac3db0((void *)a1 + 32);
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_142ac3ec0((void *)a1 + 16);
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x0_32;
    if (v6 != 0) {
        v7 = v5 + 66;
        v8 = v5;
        do {
            v9 = 0;
            v10 = v7;
            do {
                v11 = v8 + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b22;
                *(uint8_t *)v11 = 128;
                if (*(uint16_u *)v10 != 0) {
                    v12 = *(uint64_u *)(v10 - 10);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                if (*(uint16_u *)(v10 - 16) != 0) {
                    v13 = *(uint64_u *)(v10 - 26);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                }
                if (*(uint16_u *)(v10 - 32) == 0) goto continue_b22;
                v14 = *(uint64_u *)(v10 - 42);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b22:
                v9 = v9 + 1;
                v10 = v10 + 72;
            } while (v9 != 16);
            v8 = v8 + 1168;
            v7 = v7 + 1168;
        } while ((uint64_t)v8 != (uint64_t)v6 * 1168 + (uint64_t)v5);
        v5 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ac3ba0(struct s_142ac3ba0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_142ac41b0(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142ac41b0(v4 + 96);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142ac41b0(v4 + 168);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142ac41b0(v4 + 240);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142ac41b0(v4 + 312);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142ac41b0(v4 + 384);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142ac41b0(v4 + 456);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142ac41b0(v4 + 528);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142ac41b0(v4 + 600);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142ac41b0(v4 + 672);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142ac41b0(v4 + 744);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142ac41b0(v4 + 816);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142ac41b0(v4 + 888);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142ac41b0(v4 + 960);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142ac41b0(v4 + 1032);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142ac41b0(v4 + 1104);
            }
            v3 = v3 + 1168;
        } while ((uint64_t)v2 * 1168 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_142ac3db0_0 *sub_142ac3db0(struct s_142ac3db0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v8, *v10;
    uint64_t v4, v6, v9, v11, v12, v13;
    uint16_t v7;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b18;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 48;
            v7 = *(uint16_u *)(v6 + 34);
            if (v7 == 0) goto continue_b18;
            v8 = *(ptr_u *)(v6 + 24);
            v9 = 0;
            do {
                v10 = v8 + v9;
                if (*(uint16_u *)(v10 + 42) != 0) {
                    v11 = *(uint64_u *)(v10 + 32);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                if (*(uint16_u *)(v10 + 26) != 0) {
                    v12 = *(uint64_u *)(v10 + 16);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                if (*(uint16_u *)(v10 + 10) == 0) goto continue_b15;
                v13 = *(uint64_u *)v10;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b15:
                v9 = v9 + 48;
            } while ((uint64_t)((uint32_t)v7 << 4) * 3 != v9);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        continue_b18:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 784;
    } while ((uint64_t)v3 != (uint64_t)v1 * 784 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_142ac3ec0(struct s_142ac3ec0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            if (*(uint16_u *)(v4 + 42) != 0) {
                v5 = *(uint64_u *)(v4 + 32);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(v4 + 122) != 0) {
                v7 = *(uint64_u *)(v4 + 112);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(v4 + 202) != 0) {
                v9 = *(uint64_u *)(v4 + 192);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(v4 + 282) != 0) {
                v11 = *(uint64_u *)(v4 + 272);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(v4 + 362) != 0) {
                v13 = *(uint64_u *)(v4 + 352);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(v4 + 442) != 0) {
                v15 = *(uint64_u *)(v4 + 432);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(v4 + 522) != 0) {
                v17 = *(uint64_u *)(v4 + 512);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(v4 + 602) != 0) {
                v19 = *(uint64_u *)(v4 + 592);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(v4 + 682) != 0) {
                v21 = *(uint64_u *)(v4 + 672);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(v4 + 762) != 0) {
                v23 = *(uint64_u *)(v4 + 752);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(v4 + 842) != 0) {
                v25 = *(uint64_u *)(v4 + 832);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(v4 + 922) != 0) {
                v27 = *(uint64_u *)(v4 + 912);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(v4 + 1002) != 0) {
                v29 = *(uint64_u *)(v4 + 992);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(v4 + 1082) != 0) {
                v31 = *(uint64_u *)(v4 + 1072);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(v4 + 1162) != 0) {
                v33 = *(uint64_u *)(v4 + 1152);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b66;
        *(uint8_t *)v34 = 128;
        if (*(uint16_u *)(v4 + 1242) == 0) goto continue_b66;
        v35 = *(uint64_u *)(v4 + 1232);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b66:
        v3 = v3 + 1296;
    } while ((uint64_t)v1 * 1296 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142ac41b0(struct s_142ac41b0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7, v8;
    void *v4;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x38_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xa_16 != 0) {
        v8 = a1->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ac4250(void)
{
    return *(ptr_u *)&g_1469add60;
}

void sub_142ac4260(uint64_t a1, struct s_142ac41b0_0 *a2)
{
    sub_142ac41b0(a2); return;
}
