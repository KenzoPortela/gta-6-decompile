#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a38090.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14016d020.h"
#include "unsorted/14143e1c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14580cb20.h"

uint64_t sub_141a38090(struct s_141a38090_0 *a1, struct s_141a38090_1 *a2, struct s_141a38090_2 *a3)
{
    uint64_t v1, v2, v14, v16, v17, v28, v30;
    void *v3, *v11, *v18, *v29;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v19, v20, v21, v22, v23, v24, v25;
    struct s_141a38090_32 *v12;
    uint32_t v13, v27;
    struct s_141a38090_33 *v15;
    struct s_141a38280_0 *v26;

    sub_140004b40(a1);
    v1 = sub_144d9fa40(a2->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            v11 = NULL;
                            sub_144d9dab0(a1);
                            return (uint64_t)v11;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v12 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        v11 = NULL;
        sub_144d9dab0(a1);
        return (uint64_t)v11;
    }
    if (v12->f0x58_32 != 1) {
        sub_141a38270(v12);
    }
    v13 = a3->f0x4_32;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = *(ptr_u *)((void *)a3 + v14 + 8);
            if (v15 == NULL) goto continue_141a38155;
            v16 = sub_144d9fa40(v15->f0x9c_32);
            v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
            v18 = (void *)(v16 + v17);
            v19 = *(uint8_t *)(v18 + 24);
            if (v19 == 30) {
                v20 = *(uint8_t *)(v18 + 25);
                if (v20 != 30) {
                    v21 = v20;
                } else {
                    v22 = *(uint8_t *)(v18 + 26);
                    if (v22 != 30) {
                        v21 = v22;
                    } else {
                        v23 = *(uint8_t *)(v18 + 27);
                        if (v23 != 30) {
                            v21 = v23;
                        } else {
                            v24 = *(uint8_t *)(v18 + 28);
                            if (v24 != 30) {
                                v21 = v24;
                            } else {
                                v25 = *(uint8_t *)(v18 + 29);
                                if (v25 == 30) goto continue_141a38155;
                                v21 = v25;
                            }
                        }
                    }
                }
            } else {
                v21 = v19;
            }
            v26 = *(ptr_u *)(v16 + ((uint64_t)v21 << 3) + 160);
            if (v26 != NULL) {
                sub_141a38280(v26);
                sub_141a382a0(v12, v15);
            }
        continue_141a38155:
            v14 = v14 + 8;
        } while ((uint64_t)v13 << 3 != v14);
    }
    v11 = (void *)sub_144f97130(8);
    if (v11 != NULL) {
        *(ptr_u *)v11 = a2;
    }
    v27 = a1->f0x24_32;
    if (v27 == a1->f0x20_32) {
        sub_14580cb20((void *)a1 + 32, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v28 = a1->f0x24_32;
    } else {
        v28 = v27;
    }
    v29 = (void *)a1->f0x28_64;
    v30 = (uint32_t)v28;
    a1->f0x24_32 = v28 + 1;
    if (v29 == NULL) {
        v11 = *(ptr_u *)(v29 + (v30 << 3));
        sub_144d9dab0(a1);
        return (uint64_t)v11;
    }
    *(ptr_u *)(v29 + (v30 << 3)) = v11;
    sub_144d9dab0(a1);
    return (uint64_t)v11;
}

void sub_141a38270(struct s_141a38270_0 *a1)
{
    a1->f0x58_32 = 1;
    return;
}

void sub_141a38280(struct s_141a38280_0 *a1)
{
    a1->f0x58_32 = 2;
    a1->f0xa4_16 = 259;
    return;
}

uint64_t sub_141a382a0(struct s_141a382a0_0 *a1, struct s_141a382a0_1 *a2)
{
    void *v1, *v9;
    struct s_141a382a0_33 *v2;
    uint8_t v3, v6, v10, v11, v12, v13, v14, v15, v16, v18, v19;
    uint32_t v4, v17, v21, v22, v23;
    struct s_141a382a0_35 *v5;
    uint64_t v7, v8;
    struct s_141a382a0_36 *v20;

    v1 = (void *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144db7870(v1) + 128);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = v2->f0x40_64 == 0;
    }
    v4 = a2->f0x9c_32;
    v5 = *(ptr_u *)(sub_144db7870(sub_144d9fa40(v4)) + 128);
    if (v5 == NULL) {
        v6 = 1;
    } else {
        v6 = v5->f0x40_64 == 0;
    }
    v7 = sub_144d9fa40(v4);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(v9 + 24);
    if (v10 == 30) {
        v11 = *(uint8_t *)(v9 + 25);
        if (v11 != 30) {
            v12 = v11;
        } else {
            v13 = *(uint8_t *)(v9 + 26);
            if (v13 != 30) {
                v12 = v13;
            } else {
                v14 = *(uint8_t *)(v9 + 27);
                if (v14 != 30) {
                    v12 = v14;
                } else {
                    v15 = *(uint8_t *)(v9 + 28);
                    if (v15 != 30) {
                        v12 = v15;
                    } else {
                        v16 = *(uint8_t *)(v9 + 29);
                        if (v16 == 30) {
                            return v7;
                        }
                        v12 = v16;
                    }
                }
            }
        }
    } else {
        v12 = v10;
    }
    if (*(uint64_u *)(v7 + ((uint64_t)v12 << 3) + 160) == 0) {
        return v7;
    }
    v17 = a1->f0x60_32;
    if (v17 > 15) {
        return v7;
    }
    v18 = *(uint64_u *)v1 == (uint64_t)a2;
    if ((v6 | v3 | v18) != 0) {
        return (v7 & 0xffffffffffffff00) | v18;
    }
    v19 = a2->f0x30_8;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    v23 = v17 + 1;
    a1->f0x60_32 = v23;
    *(uint32_u *)((void *)a1 + ((uint64_t)v17 << 2) + 100) = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((v22 << 5) & 0xffc00000);
    return v23;
}
