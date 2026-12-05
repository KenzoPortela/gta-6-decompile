#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142263350.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14031f700.h"
#include "unsorted/14031fc50.h"
#include "unsorted/14042a1d0.h"
#include "unsorted/140d5caf0.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/141969910.h"
#include "unsorted/141f6aeb0.h"
#include "unsorted/142262fd0.h"
#include "unsorted/142319f70.h"
#include "unsorted/14238f6c0.h"
#include "unsorted/1440348b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e51210.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142263350(struct s_142263350_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_20;

    sub_142263420(a1);
    a1->f0x54_32 = 0;
    v1 = a1->f0x58_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    ((struct class_1461adfd0 *)((struct class_1461adfd0 *)((uint64_t)a1 + 16)))->dtor();
    return;
}

void sub_142263420(struct s_142263420_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_142263420_32 *v4;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 16;
    if ((a1->f0x20_32 & 0xfffffffb) != 0) {
        sub_141f6aeb0(((struct class_1461ade80 *)(v1)));
    }
    sub_14031fc50(((struct class_1461adfd0 *)(v1)), 0);
    if (a1->f0x44_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct class_1461ade80 *)(*(ptr_u *)(a1->f0x48_64 + v3)));
            if ((v4->f0x10_32 & 0xfffffffb) != 0) {
                sub_141f6aeb0(v4);
                v4 = ((struct class_1461ade80 *)(*(ptr_u *)(a1->f0x48_64 + v3)));
                if (v4 == NULL) goto continue_b7;
            }
            VCALL(v4, 0)(v4, 1);
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x44_32);
    }
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    sub_144fc9930(&local_18, 0);
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144fd9d80(local_18);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

int8_t sub_1422634d0(struct s_1422634d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x68_32 == 0) {
        a1->f0x6c_32 = a2;
        a1->f0x60_64 = a3;
        v1 = sub_142263510(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        a1->f0x60_64 = 0;
    }
    return 0;
}

int32_t sub_142263510(struct s_142263510_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14031f700_0 *v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14031fc50(((struct class_1461adfd0 *)(v1)), a1->f0x6c_32);
    v2 = sub_141969910(((struct class_1461ade80 *)(v1)));
    if ((uint8_t)v2 == 0) {
        sub_14031fc50(((struct class_1461adfd0 *)(v1)), 0);
        a1->f0x68_32 = 0;
        v2 = (uint32_t)v2;
        if (a1->f0x70_8 == 1) {
            sub_142262fd0(((struct class_1461969f8 *)(*(uint64_u *)&g_1474f8b30)));
            a1->f0x70_8 = 0;
        }
    } else {
        a1->f0x68_32 = 2;
        v3 = (struct s_14031f700_0 *)a1->f0x60_64;
        if (v3 != NULL) {
            sub_1440348b0(v3);
            sub_14031f700(((struct class_1461ade80 *)(a1->f0x60_64)));
            v2 = (uint32_t)v2;
        }
    }
    return v2;
}

void sub_142263590(struct s_142263590_0 *a1)
{
    struct s_142263590_32 *v1;

    if (a1->f0x68_32 == 1) {
        v1 = ((struct class_1461969f8 *)(*(ptr_u *)&g_1474f8b30));
        if (v1->f0x58_8 != 4) {
            sub_142262fd0(v1);
            a1->f0x70_8 = 0;
            sub_142263510(a1); return;
        }
    }
    return;
}

void sub_1422635d0(struct s_1422635d0_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10;
    void *v2, *v8;
    uint64_t v3, v7, v11;
    struct s_141f6aeb0_0 *v4;
    struct s_1422635d0_32 *v12;
    uint32_t local_54;
    uint8_t local_50[16];

    if (a1->f0x68_32 == 0) {
        return;
    }
    sub_144f16940(((char *)((void *)a1)) + 48, local_50);
    a1->f0x38_32 = *(uint32_u *)local_50;
    sub_141f6aeb0(((struct class_1461ade80 *)(((char *)((void *)a1)) + 16)));
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        *(ptr_u *)&local_50[8] = v2;
        v3 = 0;
        do {
            v4 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            sub_144f16940(((char *)((void *)v4)) + 32, &local_54);
            v5 = local_54;
            if ((~v5 & 0xfffffff) == 0) goto continue_b12;
            v6 = a1->f0x54_32;
            if (v6 != a1->f0x50_32) {
                v7 = v6;
                v8 = (void *)a1->f0x58_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                sub_144fc9930(local_50, 0);
                v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                sub_144fd9d80(*(uint64_u *)local_50);
                v10 = a1->f0x54_32;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(a1->f0x58_64)), (uint64_t)v10 << 2);
                }
                v11 = a1->f0x58_64;
                sub_144fc9930(local_50, 0);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                a1->f0x58_64 = (uint64_t)v8;
                a1->f0x50_32 = v9;
                v7 = a1->f0x54_32;
                v2 = *(ptr_u *)&local_50[8];
            }
            a1->f0x54_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
        continue_b12:
            sub_141f6aeb0(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v12 = (struct s_1422635d0_32 *)a1->f0x60_64;
    if (v12 != NULL) {
        sub_141f6aeb0(v12);
        if (*(uint32_u *)(a1->f0x60_64 + 16) == 0) {
            a1->f0x60_64 = 0;
        }
    }
    a1->f0x68_32 = 5;
    return;
}

uint64_t sub_142263760(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == 4) {
        local_c = a1;
        sub_1418e4ea0(&local_10, &local_c);
        v1 = local_10;
        if ((uint8_t)sub_1418e4e30(v1) != 0) {
            v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
            if (v2 != NULL) {
                return *(uint64_u *)v2;
            }
        }
    }
    return 0;
}

void sub_1422637b0(struct s_1422637b0_0 *a1, struct s_1422637b0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v10;
    uint32_t v2, v4, v8;
    void *v3, *v9;
    uint8_t local_50[8];
    uint32_t local_44;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    sub_144fc9930(local_50, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (a1->f0x68_32 != 4) {
        return;
    }
    v2 = a1->f0x44_32;
    if (a2->f0x4_32 < v2) {
        sub_144fc9930(local_50, 0);
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        sub_144fd9d80(*(uint64_u *)local_50);
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a2->f0x8_64;
        sub_144fc9930(local_50, 0);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v2;
    }
    a2->f0x4_32 = v2;
    if ((int32_t)v2 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = v6 << 3;
        *(uint32_u *)local_50 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + v7) + 24);
        sub_1418e4ea0(&local_44, local_50);
        v8 = local_44;
        if ((uint8_t)sub_1418e4e30(v8) == 0) break;
        v9 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v8);
        if (v9 == NULL) break;
        v10 = *(uint64_u *)v9;
        if (v10 == 0) break;
        *(uint64_u *)(a2->f0x8_64 + v7) = v10;
        v6 = v6 + 1;
    } while (v2 != v6);
    return;
}

int32_t sub_142263910(struct s_142263910_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v14, v17, v18, v24, v26, v30, v34;
    uint8_t v2, v19, v20, v27, v28;
    struct s_142263910_34 *v3, *v25, *v38;
    void *v6, *v9, *v10, *v21, *v31, *v35;
    struct s_14238f6c0_0 *v7;
    uint64_t v12, v13, v16, v22, v29, v32, v36, v37, v39;
    struct class_1461adfd0 *v15;
    struct s_142263910_33 *v23;
    struct s_142263910_35 *v33;
    uint8_t local_50[8];
    uint8_t local_48[16];

    v1 = a1->f0x68_32 - 1;
    if (v1 > 4) {
        return a1->f0x68_32;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint8_t *)(*(uint64_u *)&g_1474f8b30 + 88);
        if (v2 != 4) {
            if (v2 != 0) break;
            a1->f0x70_8 = 0;
        }
        sub_142263510(a1);
        break;
    case 1:
        v3 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v3 != NULL && (v3->f0x10_32 & 0xfffffffe) != 2) {
            sub_14031f700(v3);
        }
        sub_14031f700(((struct class_1461ade80 *)(((char *)((void *)a1)) + 16)));
        v4 = a1->f0x20_32;
        if ((v4 & 0xfffffffe) != 2) {
            return a1->f0x68_32;
        }
        if (v4 == 2) {
            *(uint32_u *)local_48 = a1->f0x28_32;
            sub_1418e4ea0(local_50, local_48);
            v5 = *(uint32_u *)local_50;
            if ((uint8_t)sub_1418e4e30(v5) == 0) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            v6 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v5);
            if (v6 == NULL) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v6));
            if (v7 == NULL) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            *(uint128_t *)local_48 = 0;
            sub_14238f6c0(v7, ((struct s_140003fc0_0 *)(local_48)));
            v8 = *(uint32_u *)&local_48[4];
            if (v8 == 0) {
                v9 = *(ptr_u *)&local_48[8];
                if (v9 == NULL) {
                    sub_1422635d0(a1);
                    return a1->f0x68_32;
                }
            } else {
                if (a1->f0x44_32 < v8) {
                    if (a1->f0x40_32 < v8) {
                        sub_144fc9930(local_50, 0);
                        v10 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                        sub_144fd9d80(*(uint64_u *)local_50);
                        v11 = a1->f0x44_32;
                        if (v11 != 0) {
                            memcpy(v10, ((void *)(a1->f0x48_64)), (uint64_t)v11 << 3);
                        }
                        v12 = a1->f0x48_64;
                        sub_144fc9930(local_50, 0);
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                        sub_144fd9d80(*(uint64_u *)local_50);
                        a1->f0x48_64 = (uint64_t)v10;
                        a1->f0x40_32 = v8;
                    }
                }
                a1->f0x44_32 = v8;
                v9 = *(ptr_u *)&local_48[8];
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct class_1461adfd0 *)sub_144f97130(40);
                    v15->f0x20_64 = 0;
                    *(v256_u *)v15 = v256(0, 0, 0, 0);
                    ((struct class_1461aef30 *)((struct class_1461aef30 *)v15))->ctor();
                    v15->vt = ((struct class_1461adfd0_vtbl *)((void *)&g_1461adfd0));
                    sub_14031fc50(v15, *(uint32_u *)(((char *)(v9)) + (v13 << 2)));
                    *(ptr_u *)(a1->f0x48_64 + (v13 << 3)) = v15;
                    v16 = sub_141969910(((struct class_1461ade80 *)(v15)));
                    v13 = v13 + 1;
                    v17 = v14 + ((uint8_t)v16 ^ 1);
                    v14 = v17;
                } while (v8 != v13);
                if (v17 == 0) {
                    a1->f0x68_32 = 3;
                    sub_144d9c130(((uint64_t)(v9)));
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v9)));
        }
        sub_1422635d0(a1);
        break;
    case 2:
        v18 = a1->f0x44_32;
        if (v18 == 0) {
            v19 = 1;
            v20 = 0;
        } else {
            v21 = (void *)a1->f0x48_64;
            v22 = 0;
            v20 = 0;
            v19 = 1;
            do {
                v23 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v21)) + v22)));
                sub_14031f700(v23);
                v24 = v23->f0x10_32;
                v20 = v20 | (v24 == 3);
                v22 = v22 + 8;
                v19 = v19 & (v24 == 2);
            } while ((uint64_t)v18 << 3 != v22);
        }
        v25 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v25 != NULL) {
            if ((v25->f0x10_32 & 0xfffffffe) != 2) {
                sub_14031f700(v25);
                v19 = (v19 != 0) & ((*(uint32_u *)(a1->f0x60_64 + 16) & 0xfffffffe) == 2);
            }
        }
        if ((v20 & 1) == 0) {
            if (v19 != 0) {
                a1->f0x68_32 = 4;
            }
        } else {
            sub_1422635d0(a1);
        }
        break;
    case 3:
        break;
    case 4:
        sub_14031f700(((struct class_1461ade80 *)(((char *)((void *)a1)) + 16)));
        v26 = a1->f0x38_32;
        v27 = a1->f0x20_32 == 0;
        if ((~v26 & 0xfffffff) == 0) {
            v28 = v27;
        } else {
            v29 = sub_144e51f40(v26);
            v28 = ((uint8_t)v29 ^ 1) & v27;
        }
        v30 = a1->f0x44_32;
        if (v30 != 0) {
            v31 = (void *)a1->f0x48_64;
            v32 = 0;
            do {
                v33 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v31)) + v32)));
                sub_14031f700(v33);
                v32 = v32 + 8;
                v28 = v28 & (v33->f0x10_32 == 0);
            } while ((uint64_t)v30 << 3 != v32);
        }
        v34 = a1->f0x54_32;
        if (v34 != 0) {
            v35 = (void *)a1->f0x58_64;
            v36 = 0;
            do {
                v37 = sub_144e51f40(*(uint32_u *)(((char *)(v35)) + v36));
                v36 = v36 + 4;
                v28 = v28 & ((uint8_t)v37 ^ 1);
            } while ((uint64_t)v34 << 2 != v36);
        }
        v38 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v38 != NULL && v38->f0x10_32 != 0) {
            sub_14031f700(v38);
            if (*(uint32_u *)(a1->f0x60_64 + 16) != 0) break;
            a1->f0x60_64 = 0;
        }
        if (v28 == 0) {
            return a1->f0x68_32;
        }
        a1->f0x38_32 = 0xfffffff;
        a1->f0x54_32 = 0;
        v39 = a1->f0x58_64;
        sub_144fc9930(local_48, 0);
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        sub_144fd9d80(*(uint64_u *)local_48);
        a1->f0x58_64 = 0;
        a1->f0x50_32 = 0;
        sub_142263420(a1);
        if (a1->f0x70_8 == 1) {
            sub_142262fd0(((struct class_1461969f8 *)(*(uint64_u *)&g_1474f8b30)));
            a1->f0x70_8 = 0;
        }
        a1->f0x68_32 = 0;
        break;
    default:
        __unreachable();
    }
    return a1->f0x68_32;
}
