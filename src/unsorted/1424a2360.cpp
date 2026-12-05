#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a2360.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/140164010.h"
#include "unsorted/14016d020.h"
#include "unsorted/140260530.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14056e730.h"
#include "unsorted/14080e220.h"
#include "unsorted/140844220.h"
#include "unsorted/140ce8180.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1413e1c80.h"
#include "unsorted/1413e1ce0.h"
#include "unsorted/1414d8730.h"
#include "unsorted/1415f4bf0.h"
#include "unsorted/1416aa870.h"
#include "unsorted/14185a800.h"
#include "unsorted/14185a840.h"
#include "unsorted/14185e710.h"
#include "unsorted/141931580.h"
#include "unsorted/141a1b630.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/141ddf1a0.h"
#include "unsorted/141ddf240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145450140.h"
#include "unsorted/145741480.h"
#include "unsorted/1457a3910.h"
#include "unsorted/1458a3a10.h"
#include "unsorted/145917bf0.h"
#include "unsorted/145a3cbe0.h"

void sub_1424a2360(struct s_1424a2360_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
        if (v4 != NULL) {
            sub_140164010(((void *)(*(uint64_u *)v4)));
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1424a23d0(struct s_1424a23d0_0 *a1)
{
    struct s_1424a23d0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1424a23d0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        sub_140164010(((void *)(v1->f0x8_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (void *)a1->f0xf0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0xf8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

void sub_1424a2440(struct s_1424a2440_0 *a1)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v5, v8, v9;
    uint16_t v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x1a_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        *(uint32_u *)(((char *)(v6)) + 76) = 0;
        v7 = ((char *)(v6)) + 80;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)(v6)) + 72) = 0;
        *(uint64_u *)v7 = 0;
        if (*(uint16_u *)(((char *)(v6)) + 66) == 0) goto continue_b12;
        v9 = *(uint64_u *)(((char *)(v6)) + 56);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b12:
        v5 = v5 + 88;
    } while ((uint64_t)v3 * 88 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_1424a24f0(struct s_1424a24f0_0 *a1)
{
    uint16_t v1, v5, v11, v17, v23, v29, v32, v36;
    uint64_t v2, v4, v10, v16, v22, v28, v34, v35, v37;
    void *v3, *v8, *v14, *v20, *v26, *v33;
    struct s_1424a24f0_32 *v6, *v7;
    uint32_t v9, v15, v21, v27;
    struct s_1424a24f0_33 *v12, *v13;
    struct s_1424a24f0_34 *v18, *v19;
    struct s_1424a24f0_35 *v24, *v25;
    struct s_1424a24f0_36 *v30, *v31;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (a1->f0xd2_16 != 0) {
        v4 = a1->f0xc8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a1->f0xba_16;
    if (v5 != 0) {
        v6 = (struct s_1424a24f0_32 *)a1->f0xb0_64;
        v7 = v6;
        do {
            v8 = (void *)v7->f0x18_64;
            v9 = v7->f0x14_32;
            if (v9 != 0) {
                v10 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v10))));
                    v10 = v10 + 16;
                } while ((uint64_t)v9 << 4 != v10);
                v8 = (void *)v7->f0x18_64;
            }
            v7->f0x14_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v7->f0x10_32 = 0;
            v7->f0x18_64 = 0;
            v7 = ((struct s_1400277e0_0 *)(((char *)((void *)v7)) + 32));
        } while ((uint64_t)v7 != ((uint32_t)v5 << 5) + (uint64_t)v6);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = a1->f0xa2_16;
    if (v11 != 0) {
        v12 = (struct s_1424a24f0_33 *)a1->f0x98_64;
        v13 = v12;
        do {
            v14 = (void *)v13->f0x18_64;
            v15 = v13->f0x14_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v14)) + v16))));
                    v16 = v16 + 16;
                } while ((uint64_t)v15 << 4 != v16);
                v14 = (void *)v13->f0x18_64;
            }
            v13->f0x14_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v13->f0x10_32 = 0;
            v13->f0x18_64 = 0;
            v13 = ((struct s_1400277e0_0 *)(((char *)((void *)v13)) + 32));
        } while ((uint64_t)v13 != ((uint32_t)v11 << 5) + (uint64_t)v12);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v17 = a1->f0x8a_16;
    if (v17 != 0) {
        v18 = (struct s_1424a24f0_34 *)a1->f0x80_64;
        v19 = v18;
        do {
            v20 = (void *)v19->f0x28_64;
            v21 = v19->f0x24_32;
            if (v21 != 0) {
                v22 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v20)) + v22))));
                    v22 = v22 + 16;
                } while ((uint64_t)v21 << 4 != v22);
                v20 = (void *)v19->f0x28_64;
            }
            v19->f0x24_32 = 0;
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v19->f0x20_32 = 0;
            v19->f0x28_64 = 0;
            v19 = ((struct s_14016e410_0 *)(((char *)((void *)v19)) + 48));
        } while ((uint64_t)v19 != ((uint32_t)((uint64_t)v17 * 3) << 4) + (uint64_t)v18);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v23 = a1->f0x72_16;
    if (v23 != 0) {
        v24 = (struct s_1424a24f0_35 *)a1->f0x68_64;
        v25 = v24;
        do {
            v26 = (void *)v25->f0x28_64;
            v27 = v25->f0x24_32;
            if (v27 != 0) {
                v28 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v26)) + v28))));
                    v28 = v28 + 16;
                } while ((uint64_t)v27 << 4 != v28);
                v26 = (void *)v25->f0x28_64;
            }
            v25->f0x24_32 = 0;
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
            v25->f0x20_32 = 0;
            v25->f0x28_64 = 0;
            v25 = ((struct s_14016e410_0 *)(((char *)((void *)v25)) + 48));
        } while ((uint64_t)v25 != ((uint32_t)((uint64_t)v23 * 3) << 4) + (uint64_t)v24);
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
    v29 = a1->f0x5a_16;
    if (v29 != 0) {
        v30 = (struct s_1424a24f0_36 *)a1->f0x50_64;
        v31 = v30;
        do {
            v32 = v31->f0x22_16;
            if (v32 == 0) goto continue_b59;
            v33 = (void *)v31->f0x18_64;
            v34 = 0;
            do {
                sub_140164010(((void *)(*(uint64_u *)(((char *)(v33)) + v34 + 24))));
                v34 = v34 + 32;
            } while ((uint32_t)v32 << 5 != v34);
            if (v33 != NULL) {
                sub_144d9c130(((uint64_t)(v33)));
            }
        continue_b59:
            v31 = ((struct s_141ddf1a0_32 *)(((char *)((void *)v31)) + 40));
        } while ((uint64_t)v31 != (uint64_t)v30 + (uint64_t)v29 * 40);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    if (a1->f0x42_16 != 0) {
        v35 = a1->f0x38_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    v36 = a1->f0x2a_16;
    if (v36 != 0) {
        sub_141ddf240(((struct s_141ddf240_0 *)(a1->f0x20_64)), v36);
    }
    if (a1->f0x12_16 != 0) {
        v37 = a1->f0x8_64;
        if (v37 != 0) {
            sub_144d9c130(v37); return;
        }
    }
    return;
}

void sub_1424a2820(uint64_t a1, struct s_1424a2820_1 *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2;
    struct s_1424a2820_32 *v3, *v6;
    uint64_t v5, v8;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 24));
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                sub_1424a28d0(v6);
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 24));
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 400;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 400));
        } while ((uint64_t)v4 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_1424a28d0_0 *sub_1424a28d0(struct s_1424a28d0_0 *a1)
{
    uint32_t v1, v10, v18;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17, *v20, *v21, *v23;
    uint64_t v4, v6, v12, v14, v19, v22, v24;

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
            v5 = ((char *)(v3)) + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b25;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = v8;
                do {
                    v12 = 0;
                    do {
                        v13 = ((char *)(v11)) + v12;
                        if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b19;
                        *(uint8_t *)v13 = 128;
                        v14 = (uint64_t)v11 + 16 + v12 * 88;
                        v15 = (void *)(v14 + 80);
                        v16 = *(ptr_u *)v15;
                        v17 = (void *)(v14 + 76);
                        v18 = *(uint32_u *)v17;
                        if (v18 != 0) {
                            v19 = 0;
                            do {
                                v20 = ((char *)(v16)) + v19;
                                *(uint32_u *)(((char *)(v20)) + 28) = 0;
                                v21 = ((char *)(v20)) + 32;
                                v22 = *(uint64_u *)v21;
                                if (v22 != 0) {
                                    sub_144d9c130(v22);
                                }
                                *(uint32_u *)(((char *)(v20)) + 24) = 0;
                                *(uint64_u *)v21 = 0;
                                *(uint32_u *)(((char *)(v20)) + 12) = 0;
                                v23 = ((char *)(v20)) + 16;
                                v24 = *(uint64_u *)v23;
                                if (v24 != 0) {
                                    sub_144d9c130(v24);
                                }
                                *(uint32_u *)(((char *)(v20)) + 8) = 0;
                                *(uint64_u *)v23 = 0;
                                v19 = v19 + 56;
                            } while ((uint64_t)v18 * 56 != v19);
                            v16 = *(ptr_u *)v15;
                        }
                        *(uint32_u *)v17 = 0;
                        if (v16 != NULL) {
                            sub_144d9c130(((uint64_t)(v16)));
                        }
                        *(uint32_u *)(v14 + 72) = 0;
                        *(uint64_u *)v15 = 0;
                    continue_b19:
                        v12 = v12 + 1;
                    } while (v12 != 16);
                    v11 = ((char *)(v11)) + 1424;
                } while ((uint64_t)v11 != (uint64_t)v10 * 1424 + (uint64_t)v8);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b25:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = ((char *)(v3)) + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1424a2aa0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f530));
}

void sub_1424a2ab0(uint64_t a1, struct s_1424a2ab0_1 *a2)
{
    uint64_t v1;

    sub_1424a28d0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2ae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f440));
}

void sub_1424a2af0(uint64_t a1, struct s_1424a2af0_1 *a2)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v13, *v15;
    uint32_t v2, v10;
    uint64_t v3, v4, v6, v11, v14, v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1424 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b15;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 88;
                v7 = (void *)(v6 + 80);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 76);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = ((char *)(v8)) + v11;
                        *(uint32_u *)(((char *)(v12)) + 28) = 0;
                        v13 = ((char *)(v12)) + 32;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(((char *)(v12)) + 24) = 0;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)(((char *)(v12)) + 12) = 0;
                        v15 = ((char *)(v12)) + 16;
                        v16 = *(uint64_u *)v15;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                        *(uint32_u *)(((char *)(v12)) + 8) = 0;
                        *(uint64_u *)v15 = 0;
                        v11 = v11 + 56;
                    } while ((uint64_t)v10 * 56 != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(v6 + 72) = 0;
                *(uint64_u *)v7 = 0;
            continue_b15:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 1424;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2c20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689f318));
}

void sub_1424a2c30(void)
{
    struct s_145917c00_0 *v1;

    v1 = (struct s_145917c00_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_145917c00(v1);
    }
    return;
}

void sub_1424a2c60(uint64_t a1, struct s_1424a2c60_1 *a2)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 28) = 0;
            v5 = ((char *)(v4)) + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 24) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v7 = ((char *)(v4)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 56;
        } while ((uint64_t)v2 * 56 != v3);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    return;
}

struct class_14659e650 *sub_1424a2d00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689efc0));
}

void sub_1424a2d10(void)
{
    struct s_14185a810_0 *v1;

    v1 = (struct s_14185a810_0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        sub_14185a810(v1);
    }
    return;
}

struct class_14659e650 *sub_1424a2d40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689eeb0));
}

void sub_1424a2d50(void)
{
    struct s_14185a840_0 *v1;

    v1 = (struct s_14185a840_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_14185a840(v1);
    }
    return;
}

void sub_1424a2d80(uint64_t a1, struct s_14185a840_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14185a840(a2); return;
}

void sub_1424a2d90(uint64_t a1, struct s_1424a2d90_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1424a2de0(uint64_t a1, struct s_1424a2de0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3 + 8))));
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a2e30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ec60));
}

void sub_1424a2e40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_145741480(v1);
    }
    return;
}

void sub_1424a2e70(uint64_t a1, struct s_1424a2360_0 *a2)
{
    sub_1424a2360(a2); return;
}

void sub_1424a2e80(uint64_t a1, struct class_1461f5d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461f5d70 *)(a2))->ctor(); return;
}

struct class_1463cf700 *sub_1424a2e90(struct class_1463cf700 *a1, uint32_t a2)
{
    ((struct class_1463cf700 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_14659e650 *class_1461f5d70__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ea98));
}

void *class_1461f5d70::vf3(void *a2)
{
    if (this->f0x18_64 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1424a2f00(a2);
    }
    return a2;
}

void sub_1424a2f00(void *a1)
{
    sub_1408490d0(a1); return;
}

void sub_1424a2f10(uint32_t a1)
{
    sub_1424a2f20(a1); return;
}

uint64_t sub_1424a2f20(uint32_t a1)
{
    uint16_t v1;
    struct s_1424a2f20_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1476139b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1476139a8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424a2f20_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = v4->f0x8_64;
        if (v8 != 0) {
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *sub_1424a2f90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689ea18));
}

void sub_1424a2fa0(void)
{
    struct s_1424a2fa0_32 *v1;

    v1 = (struct s_1424a2fa0_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
    }
    return;
}

void sub_1424a2fe0(uint64_t a1, struct s_1424a2fe0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
    }
    return;
}

void sub_1424a3000(uint64_t a1, struct s_1424a3000_1 *a2)
{
    uint16_t v1, v4, v7, v10;
    struct s_1424a3000_32 *v2, *v3;
    uint64_t v5, v6, v12;
    struct s_1424a3000_33 *v8, *v9;
    void *v11;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_1424a3000_32 *)a2->f0x20_64;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b7;
            v5 = v3->f0x8_64;
            v6 = 0;
            do {
                sub_1424a23d0(((struct s_1424a23d0_0 *)(v5 + v6)));
                v6 = v6 + 256;
            } while ((uint32_t)v4 << 8 != v6);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v3 = ((struct s_1416aa870_32 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v1 * 24 + (uint64_t)v2);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1424a3000_33 *)a2->f0x8_64;
    v9 = v8;
    do {
        v10 = v9->f0x12_16;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x8_64;
        v12 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v11)) + v12 + 8))));
            v12 = v12 + 16;
        } while ((uint32_t)v10 << 4 != v12);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    continue_b17:
        v9 = ((struct s_1412db420_34 *)(((char *)((void *)v9)) + 24));
    } while ((uint64_t)v9 != (uint64_t)v7 * 24 + (uint64_t)v8);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e6f0));
}

void sub_1424a3110(uint64_t a1, struct s_1424a3110_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v3 + 8))));
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e628));
}

struct class_14659e650 *sub_1424a3170(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e578));
}

void sub_1424a3180(uint64_t a1, struct s_1424a3180_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = 0;
    do {
        sub_1424a23d0(((struct s_1424a23d0_0 *)(v2 + v3)));
        v3 = v3 + 256;
    } while ((uint32_t)v1 << 8 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a31d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e490));
}

void sub_1424a31e0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(256);
    if (v1 != NULL) {
        sub_1413e1c90(v1);
    }
    return;
}

void sub_1424a3210(uint64_t a1, struct s_1424a23d0_0 *a2)
{
    sub_1424a23d0(a2); return;
}

struct class_14659e650 *sub_1424a3220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689e190));
}

void sub_1424a3230(uint64_t a1, struct s_141a1b660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a1b660(a2); return;
}

struct class_14659e650 *sub_1424a3240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689df20));
}

void sub_1424a3250(void)
{
    struct s_1413e1ce0_0 *v1;

    v1 = (struct s_1413e1ce0_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_1413e1ce0(v1);
    }
    return;
}

void sub_1424a3280(uint64_t a1, struct s_1413e1ce0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413e1ce0(a2); return;
}

void sub_1424a3290(uint64_t a1, struct s_1424a3290_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    v3 = 8;
    for (;;) {
        sub_140ce8180(((struct s_140ce7fb0_0 *)(v2 + v3)));
        if (v3 - ((uint32_t)v1 << 7) != -120) {
            v3 = v3 + 128;
        } else {
            break;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a32f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689dc10));
}

void sub_1424a3300(void)
{
    struct s_1424a3340_0 *v1;

    v1 = (struct s_1424a3340_0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        sub_1424a3340(v1);
    }
    return;
}

void sub_1424a3330(uint64_t a1, struct s_1424a3340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1424a3340(a2); return;
}

struct s_1424a3340_0 *sub_1424a3340(struct s_1424a3340_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_8 = 0;
    return a1;
}

void sub_1424a3360(uint64_t a1, struct s_1424a3360_1 *a2)
{
    uint64_t v1, v6, v7;
    uint16_t v2, v5;
    struct s_1424a3360_32 *v3, *v4;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1424a3360_32 *)a2->f0x8_64;
    v4 = v3;
    do {
        v5 = v4->f0x12_16;
        if (v5 == 0) goto continue_b10;
        v6 = v4->f0x8_64;
        v7 = 0;
        do {
            sub_1424a2440(((struct s_1424a2440_0 *)(v6 + v7)));
            v7 = v7 + 48;
        } while ((uint64_t)v5 * 48 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v4 = ((struct s_1416aa870_32 *)(((char *)((void *)v4)) + 24));
    } while ((uint64_t)v4 != (uint64_t)v2 * 24 + (uint64_t)v3);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d990));
}

void sub_1424a3420(uint64_t a1, struct s_1424a3420_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = 0;
    do {
        sub_1424a2440(((struct s_1424a2440_0 *)(v2 + v3)));
        v3 = v3 + 48;
    } while ((uint64_t)v1 * 48 != v3);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1424a3470(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689d8c0));
}

void sub_1424a3480(void)
{
    struct s_1414d8740_0 *v1;

    v1 = (struct s_1414d8740_0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        sub_1414d8740(v1);
    }
    return;
}

void sub_1424a34b0(uint64_t a1, struct s_1424a2440_0 *a2)
{
    sub_1424a2440(a2); return;
}

void sub_1424a34c0(uint64_t a1, struct s_1424a34c0_1 *a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b8;
        v6 = *(uint64_u *)(((char *)(v5)) + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v4 = v4 + 72;
    } while ((uint64_t)v2 * 72 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

struct class_1465a1960 *sub_1424a3530(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_14689d580));
}

void sub_1424a3540(void)
{
    struct s_14185e720_0 *v1;

    v1 = (struct s_14185e720_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_14185e720(v1);
    }
    return;
}

void sub_1424a3570(uint64_t a1, struct s_1424a3570_1 *a2)
{
    uint16_t v1, v4, v9, v12;
    struct s_1424a3570_32 *v2, *v3;
    void *v5, *v7, *v13, *v15;
    uint64_t v6, v8, v14, v16;
    struct s_1424a3570_33 *v10, *v11;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_1424a3570_32 *)a2->f0x20_64;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v3->f0x8_64;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 18) == 0) goto continue_b7;
                v8 = *(uint64_u *)(((char *)(v7)) + 8);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 24;
            } while ((uint64_t)v4 * 24 != v6);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b10:
            v3 = ((struct s_1412db420_34 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v1 * 24 + (uint64_t)v2);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v9 = a2->f0x12_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1424a3570_33 *)a2->f0x8_64;
    v11 = v10;
    do {
        v12 = v11->f0x12_16;
        if (v12 == 0) goto continue_b23;
        v13 = (void *)v11->f0x8_64;
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (*(uint16_u *)(((char *)(v15)) + 18) == 0) goto continue_b20;
            v16 = *(uint64_u *)(((char *)(v15)) + 8);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b20:
            v14 = v14 + 24;
        } while ((uint64_t)v12 * 24 != v14);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    continue_b23:
        v11 = ((struct s_1412db420_34 *)(((char *)((void *)v11)) + 24));
    } while ((uint64_t)v11 != (uint64_t)v9 * 24 + (uint64_t)v10);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

void sub_1424a3690(uint64_t a1, struct s_1458a3a40_0 *a2)
{
    if (a2 != NULL) {
        sub_1458a3a40(a2); return;
    }
    return;
}

void sub_1424a36a0(uint64_t a1, struct s_1424a36a0_1 *a2)
{
    sub_140164010(((void *)(a2->f0x20_64))); return;
}

struct class_14659e650 *sub_1424a36b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689cec8));
}

struct class_14659e650 *sub_1424a36c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14689cdd8));
}

void sub_1424a36d0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8);
    if (v1 != NULL) {
        sub_145450140(v1);
    }
    return;
}

void sub_1424a3700(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145450140(a2); return;
}

void sub_1424a3710(void)
{
    struct s_145a3cbe0_0 *v1;

    v1 = (struct s_145a3cbe0_0 *)sub_144d9c160(216);
    if (v1 != NULL) {
        sub_145a3cbe0(v1);
    }
    return;
}

void sub_1424a3740(uint64_t a1, struct s_145a3cbe0_0 *a2)
{
    if (a2 != NULL) {
        sub_145a3cbe0(a2); return;
    }
    return;
}

void sub_1424a3750(uint64_t a1, struct s_1424a24f0_0 *a2)
{
    sub_1424a24f0(a2); return;
}
