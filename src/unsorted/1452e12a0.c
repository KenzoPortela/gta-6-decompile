#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e12a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140388080.h"
#include "unsorted/140450900.h"
#include "unsorted/1404509f0.h"
#include "unsorted/140502de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbd2b0.h"
#include "unsorted/145071950.h"
#include "unsorted/145074090.h"
#include "unsorted/1452e18e0.h"
#include "unsorted/1452e1b20.h"
#include "unsorted/1454d6f60.h"

int8_t sub_1452e12a0(struct s_1452e12a0_0 *a1, struct s_1452e14a0_1 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7, *v19;
    uint64_t v3, v9, v11, v17, v20;
    struct s_1452e12a0_32 *v4;
    int64_t v8;
    uint8_t v10, v12, v15, v16, v23;
    uint32_t v13, v14, v18;
    struct s_1452e12a0_33 *v21, *v22;

    a1->f0x6df4_8 = 0;
    a1->f0x6dfc_8 = 0;
    v1 = a1->f0x98_32;
    if (v1 < 1) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfd;
    } else {
        v2 = (void *)a1->f0x90_64;
        a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfd;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) goto L_b12;
        }
        do {
            if (v4->f0x0_32 != 0xf000) {
                sub_1452e14a0(a1, a2, (void *)v4 + 8);
                v5 = a1->f0x98_32;
            }
            v4 = (struct s_1452e12a0_32 *)v4->f0x38_64;
            if (v4 != NULL) continue;
            v6 = v3 + 1;
            if (v6 >= v5) continue;
            v7 = (void *)a1->f0x90_64;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                if (v4 != NULL) break;
                if (v8 < v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    }
L_b12:
    v9 = sub_140450910(a1->f0x6df0_32);
    v10 = a1->f0x6df4_8;
    if (((v10 ^ 1) | (uint8_t)v9) == 0) {
        sub_1404509f0((void *)a1 + 0x6df0, 0x8976482, __noarg);
    } else if ((((uint8_t)v9 ^ 1) | v10) == 0) {
        sub_1403888b0(a1->f0x6df0_32);
    }
    v11 = sub_140450910(a1->f0x6df8_32);
    v12 = a1->f0x6dfc_8;
    if (((v12 ^ 1) | (uint8_t)v11) == 0) {
        sub_1404509f0((void *)a1 + 0x6df8, 0x3d176e1a, __noarg);
    } else if ((((uint8_t)v11 ^ 1) | v12) == 0) {
        sub_1403888b0(a1->f0x6df8_32);
    }
    sub_144ec8b40();
    sub_1454d6f60(sub_140508c80());
    v13 = a1->f0x1b50_32;
    v14 = a1->f0x1b58_32;
    v15 = v13 != 0;
    if (((v14 != 0) & v15) != 1) {
        v16 = v15;
        a1->f0x1b58_32 = 0;
        return v16;
    }
    v17 = 0;
    v18 = v14;
    for (;;) {
        v19 = (void *)a1->f0x1b48_64;
        v20 = v17 << 3;
        v21 = *(ptr_u *)(v19 + v20);
        if (v21 != NULL) {
            do {
                v22 = (struct s_1452e12a0_33 *)v21->f0x8_64;
                sub_144d9c130(v21);
                v18 = v18 - 1;
                v21 = v22;
            } while (v21 != NULL);
            v19 = (void *)a1->f0x1b48_64;
        }
        *(uint64_u *)(v19 + v20) = 0;
        v17 = v17 + 1;
        v23 = v17 < v13;
        if ((v23 & (v18 != 0)) == 0) {
            v16 = v23;
            break;
        }
    }
    a1->f0x1b58_32 = 0;
    return v16;
}

void sub_1452e14a0(void *a1, struct s_1452e14a0_1 *a2, struct s_1452e14a0_2 *a3)
{
    uint32_t v1, v5, v8, v10, v11, v12, v20, v22, v23, v28, v29;
    uint8_t v2, v17;
    void *v3, *v13;
    uint64_t v4, v14, v16, v18, v24;
    struct s_1452e14a0_32 *v6;
    struct s_144fbd2b0_0 *v7;
    struct s_1452e14a0_33 *v9;
    struct s_1452e14a0_34 *v15;
    struct s_140503a40_0 *v19;
    struct s_1452e14a0_35 *v21;
    struct s_1452e14a0_36 *v25;
    struct s_140503a40_0 *v26;
    struct s_1452e14a0_37 *v27;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[365];

    v1 = a3->f0x1c_32;
    local_220 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a3->f0x28_8;
        v3 = (void *)a3->f0x20_64;
        local_228 = (uint64_t)a2;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v4);
            if (v6 == NULL) {
                v5 = v5;
                a2 = (struct s_1452e14a0_1 *)local_228;
            } else if (v6->f0x28_32 == 3) {
                if ((uint8_t)sub_144f9fed0(v6) == 0) {
                    v5 = v5;
                    a2 = (struct s_1452e14a0_1 *)local_228;
                } else if ((uint8_t)sub_145074090(v6, 0) == 0) {
                    v5 = v5;
                    a2 = (struct s_1452e14a0_1 *)local_228;
                } else {
                    sub_1452e1b20(local_218);
                    sub_145071950(local_228, v6, local_218, 1);
                    *(uint8_t *)&local_218[364] = 1;
                    if (v2 != 0) {
                        if ((uint8_t)VCALL(v6, 138)(v6, *(uint64_u *)local_228)   != 0) {
                            v5 = v5;
                        } else {
                            if (*(uint8_t *)&local_218[175] == 1) {
                                v7 = (struct s_144fbd2b0_0 *)v6->f0x1f0_64;
                                if (v7 != NULL) {
                                    if (*(float_u *)(sub_144fbd2b0(v7) + 20) > 0.0f) {
                                        v5 = ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
                                        goto L_b11;
                                    }
                                }
                            }
                            *(uint8_t *)&local_218[175] = 0;
                            v5 = v5;
                        }
                    } else {
                        v5 = v5;
                    }
                L_b11:
                    a2 = (struct s_1452e14a0_1 *)local_228;
                    sub_140503a40(local_220, a2, v6, local_218, 0);
                    v8 = v6->f0xdc_32;
                    if ((v8 & 0x18000) != 0) {
                        if ((int16_t)v8 < 0) {
                            if (v6->f0x84_32 == 1 && v6->f0x80_32 == 1) {
                                *(uint8_t *)(local_220 + 0x6df4) = 1;
                            }
                        }
                        a2 = (struct s_1452e14a0_1 *)local_228;
                        if ((v8 >> 16) & 1) {
                            if (v6->f0x84_32 == 1 && v6->f0x80_32 == 1) {
                                *(uint8_t *)(local_220 + 0x6dfc) = 1;
                            }
                        }
                    }
                    v6->f0x8e_8 = v6->f0x8e_8 | 0x20;
                    v9 = *(ptr_u *)&local_218[72];
                    if (v9 != NULL) {
                        v10 = v9->f0x8_32;
                        v9->f0x8_32 = v10 - 1;
                        if (v10 == 1) {
                            VCALL(v9, 1)(v9);
                            v11 = v9->f0xc_32;
                            v9->f0xc_32 = v11 - 1;
                            if (v11 == 1) {
                                VCALL(v9, 2)(v9);
                            }
                        }
                    }
                }
            } else {
                v5 = v5;
                a2 = (struct s_1452e14a0_1 *)local_228;
            }
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) break;
        }
        v12 = a3->f0x1c_32;
        if (v12 != 0) {
            v13 = (void *)a3->f0x20_64;
            v14 = 0;
            for (;;) {
                v15 = *(ptr_u *)(v13 + v14);
                if ((uint8_t)sub_144f9fed0(v15) != 0 && v15->f0x28_32 != 3) {
                    if ((uint8_t)sub_145074090(v15, 0) != 0) {
                        sub_1452e1b20(local_218);
                        ((uint64_t (*)(FD_ANYARGS))sub_145071950)(a2, v15, local_218, 1,   &v16);
                        *(uint8_t *)&local_218[364] = 1;
                        v17 = *(uint8_t *)&local_218[175];
                        if ((v17 & (uint8_t)v5) == 1) {
                            v18 = VCALL(v15, 138)(v15, a2->f0x0_64);
                        } else {
                            v18 = (v16 & 0xffffffffffffff00) | v17;
                        }
                        v19 = (struct s_140503a40_0 *)local_220;
                        *(uint8_t *)&local_218[175] = v18;
                        sub_140503a40(v19, a2, v15, local_218, 0);
                        v15->f0x8e_8 = v15->f0x8e_8 | 0x20;
                        v20 = v15->f0xdc_32;
                        if ((v20 & 0x18000) != 0) {
                            if ((int16_t)v20 < 0) {
                                if (v15->f0x84_32 == 1 && v15->f0x80_32 == 1) {
                                    *(uint8_t *)(local_220 + 0x6df4) = 1;
                                }
                            }
                            a2 = (struct s_1452e14a0_1 *)local_228;
                            if ((v20 >> 16) & 1) {
                                if (v15->f0x84_32 == 1 && v15->f0x80_32 == 1) {
                                    *(uint8_t *)(local_220 + 0x6dfc) = 1;
                                }
                            }
                        }
                        v21 = *(ptr_u *)&local_218[72];
                        if (v21 != NULL) {
                            v22 = v21->f0x8_32;
                            v21->f0x8_32 = v22 - 1;
                            if (v22 == 1) {
                                VCALL(v21, 1)(v21);
                                v23 = v21->f0xc_32;
                                v21->f0xc_32 = v23 - 1;
                                if (v23 == 1) {
                                    VCALL(v21, 2)(v21);
                                }
                            }
                        }
                    }
                }
                v14 = v14 + 8;
                if ((uint64_t)v12 << 3 == v14) break;
            }
        }
    }
    if (a3->f0xc_32 == 0) {
        return;
    }
    v24 = 0;
    do {
        v25 = *(ptr_u *)(a3->f0x10_64 + (v24 << 3));
        if (v25 == NULL) goto continue_b34;
        if ((v25->f0x8e_8 & 0x20) != 0) goto continue_b34;
        if ((uint8_t)sub_1452e18e0(v25, 0) == 0) goto continue_b34;
        sub_1452e1b20(local_218);
        sub_145071950(a2, v25, local_218, 1);
        v26 = (struct s_140503a40_0 *)local_220;
        *(uint8_t *)&local_218[364] = 1;
        sub_140503a40(v26, a2, v25, local_218, 1);
        v25->f0x8e_8 = v25->f0x8e_8 | 0x20;
        v27 = *(ptr_u *)&local_218[72];
        if (v27 == NULL) goto continue_b34;
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 != 1) goto continue_b34;
        VCALL(v27, 1)(v27);
        v29 = v27->f0xc_32;
        v27->f0xc_32 = v29 - 1;
        if (v29 == 1) {
            VCALL(v27, 2)(v27);
        }
    continue_b34:
        v24 = v24 + 1;
    } while (v24 < a3->f0xc_32);
    return;
}
