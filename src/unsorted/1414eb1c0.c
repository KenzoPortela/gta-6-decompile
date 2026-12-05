#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eb1c0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140609a20.h"
#include "unsorted/142097ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1414eb1c0(void *a1)
{
    uint64_t v1, v5, v6, v12, v14, v20, v22;
    uint32_t v2;
    uint16_t v3, v4, v7, v10, v15, v18;
    struct s_1414eb1c0_33 *v8, *v9;
    void *v11, *v13, *v19, *v21;
    struct s_1414eb1c0_32 *v16, *v17;
    uint8_t local_58[28];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    v1 = VCALL(a1, 8)(a1);
    if ((uint8_t)sub_1414eb4b0((uint32_t)v1, local_58) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)&local_58[8];
        v4 = *(uint16_u *)&local_58[24];
        if ((v3 | v4) == 0) {
            v2 = 0;
        } else {
            if (v3 == 0) {
                v5 = v4;
                v6 = 0;
            } else {
                if ((uint8_t)sub_1414eb3a0(*(uint64_u *)local_58, v3, a1) != 0) {
                    v2 = 1;
                    goto L_b4;
                }
                v5 = *(uint16_u *)&local_58[24];
                v6 = 1;
            }
            if ((uint16_t)v5 == 0) {
                v2 = 0;
            } else if ((uint8_t)sub_1414eb3a0(*(uint64_u *)&local_58[16], v5, a1) == 0) {
                v2 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                v2 = 0;
            }
        }
    }
L_b4:
    v7 = *(uint16_u *)&local_58[26];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_58[16];
        v9 = v8;
        do {
            v10 = v9->f0xa_16;
            if (v10 == 0) goto continue_b28;
            v11 = (void *)v9->f0x0_64;
            v12 = 0;
            do {
                v13 = v11 + v12;
                if (*(uint16_u *)(v13 + 18) == 0) goto continue_b25;
                v14 = *(uint64_u *)(v13 + 8);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b25:
                v12 = v12 + 24;
            } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
        continue_b28:
            v9 = (void *)v9 + 16;
        } while ((uint64_t)v9 != ((uint32_t)v7 << 4) + (uint64_t)v8);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v15 = *(uint16_u *)&local_58[10];
    if (v15 == 0) {
        return v2;
    }
    v16 = *(ptr_u *)local_58;
    v17 = v16;
    do {
        v18 = v17->f0xa_16;
        if (v18 == 0) goto continue_b15;
        v19 = (void *)v17->f0x0_64;
        v20 = 0;
        do {
            v21 = v19 + v20;
            if (*(uint16_u *)(v21 + 18) == 0) goto continue_b12;
            v22 = *(uint64_u *)(v21 + 8);
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b12:
            v20 = v20 + 24;
        } while ((uint64_t)((uint32_t)v18 << 3) * 3 != v20);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
    continue_b15:
        v17 = (void *)v17 + 16;
    } while ((uint64_t)v17 != ((uint32_t)v15 << 4) + (uint64_t)v16);
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    return v2;
}

uint64_t class_1462045d0__vf8(void)
{
    return 0x936ab5f2;
}

uint64_t class_146204870__vf8(void)
{
    return 0x46d9672b;
}

uint64_t class_146397350__vf8(void)
{
    return 0x876043c8;
}

int32_t sub_1414eb3a0(struct s_1414eb3a0_0 *a1, uint16_t a2, void *a3)
{
    struct s_1414eb3a0_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = a1;
        for (;;) {
            v2 = sub_1414eb3f0(v1->f0x0_64, v1->f0x8_16, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v1 = (void *)v1 + 16;
            if ((uint64_t)v1 == ((uint32_t)a2 << 4) + (uint64_t)a1) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1414eb3f0(struct s_1414eb440_0 *a1, uint16_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 24 - 24;
        for (;;) {
            v2 = sub_1414eb440(a1, a3);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v1 == 0) {
                return v2;
            }
            a1 = (void *)a1 + 24;
            v1 = v1 - 24;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1414eb440(struct s_1414eb440_0 *a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2;
    void *v3;
    int64_t v4, v8;
    uint32_t v7;
    bool v9, v10;
    int32_t v11, v12;
    uint64_t local_10;

    local_10 = 0;
    v1 = VCALL(a2, 10)(a2, a1->f0x0_32, &local_10);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = local_10;
    v5 = 0;
    v6 = (uint32_t)v2 - 1;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = *(uint64_u *)(v3 + ((uint64_t)v7 << 3));
        v9 = v8 == v4;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v9;
        if (v9) {
            return v1;
        }
        v10 = v8 < v4;
        v11 = v10 ? (uint32_t)v6 : v7 - 1;
        v12 = v10 ? v7 + 1 : (uint32_t)v5;
        v5 = (uint32_t)v12;
        v6 = (uint32_t)v11;
    } while (v12 <= v11);
    return v1;
}

int32_t sub_1414eb4b0(uint32_t a1, struct s_1414eb4b0_1 *a2)
{
    struct s_1414eb4b0_32 *rbx;
    struct s_1414eb4b0_33 *v1;
    uint16_t v2, v4, v9, v12;
    struct s_1414eb4b0_32 *v3;
    void *v5, *v7, *v14;
    uint64_t v6, v8, v13, v15;
    struct s_1414eb4b0_34 *v10, *v11;
    uint64_t local_48;

    sub_140004b40(&g_1498ad7c0);
    v1 = (struct s_1414eb4b0_33 *)sub_143daccf0(a1);
    if ((((void *)v1 == a2) | (v1 == NULL)) != 0) {
        sub_144d9dab0(&g_1498ad7c0);
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    }
    if (a2->f0x8_16 != v1->f0x8_16) {
        v2 = a2->f0xa_16;
        if (v2 != 0) {
            rbx = (struct s_1414eb4b0_32 *)a2->f0x0_64;
            v3 = rbx;
            do {
                v4 = v3->f0xa_16;
                if (v4 == 0) goto continue_b16;
                v5 = (void *)v3->f0x0_64;
                v6 = 0;
                do {
                    v7 = v5 + v6;
                    if (*(uint16_u *)(v7 + 18) == 0) goto continue_b13;
                    v8 = *(uint64_u *)(v7 + 8);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                continue_b13:
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            continue_b16:
                v3 = (void *)v3 + 16;
            } while ((uint64_t)v3 != ((uint32_t)v2 << 4) + (uint64_t)rbx);
            if (rbx != NULL) {
                sub_144d9c130(rbx);
            }
        }
    }
    sub_142097ed0(a2, v1);
    if (a2->f0x18_16 != v1->f0x18_16) {
        v9 = a2->f0x1a_16;
        if (v9 != 0) {
            v10 = (struct s_1414eb4b0_34 *)a2->f0x10_64;
            local_48 = (uint64_t)&a2->f0x10_64;
            v11 = v10;
            do {
                v12 = v11->f0xa_16;
                if (v12 == 0) goto continue_b28;
                rbx = (struct s_1414eb4b0_32 *)v11->f0x0_64;
                v13 = 0;
                do {
                    v14 = (void *)rbx + v13;
                    if (*(uint16_u *)(v14 + 18) == 0) goto continue_b25;
                    v15 = *(uint64_u *)(v14 + 8);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                continue_b25:
                    v13 = v13 + 24;
                } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v13);
                if (rbx != NULL) {
                    sub_144d9c130(rbx);
                }
            continue_b28:
                v11 = (void *)v11 + 16;
            } while ((uint64_t)v11 != ((uint32_t)v9 << 4) + (uint64_t)v10);
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
        }
    }
    sub_142097ed0((void *)a2 + 16, (void *)v1 + 16);
    sub_144d9dab0(&g_1498ad7c0);
    return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}
