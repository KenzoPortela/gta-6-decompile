#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143126ac0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402af490.h"
#include "unsorted/140613120.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c45a50.h"
#include "unsorted/141ba8fd0.h"
#include "unsorted/141bf6130.h"
#include "unsorted/141bf62b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1454432a0.h"

uint64_t sub_143126ac0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        if (*(uint32_u *)(a1 + (v1 << 2)) == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0;
        }
    }
    return sub_143126af0(a3);
}

uint64_t sub_143126af0(uint32_t a1)
{
    struct s_143126af0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

uint64_t sub_143126b20(struct s_143126b20_0 *a1, struct s_143126b20_1 *a2, uint32_t a3)
{
    uint16_t v1, v19, v25;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v12, v16, v20, v22, v26;
    bool v5, v21;
    uint8_t v8;
    void *v11, *v13, *v14, *v15, *v29;
    uint64_t v17, v23, v28;
    struct s_143126b20_32 *v18;
    struct s_143126b20_33 *v24;
    struct s_143126b20_34 *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x4c_32;
    v5 = (a2->f0x2b4_8 & 1) != 0;
    v6 = v5 ? v3 : v2;
    v7 = v5 ? v2 : v3;
    v8 = v7 == a3;
    if (v4 == 0) {
        v9 = v7;
    } else {
        v10 = a2->f0x268_32;
        v11 = (void *)a2 + 80;
        if (*(uint64_u *)(v11 + ((uint64_t)v10 << 4)) == (uint64_t)a1) {
            v9 = v7;
        } else {
            v12 = v10 + 1;
            if (v4 <= v12) {
                v9 = v7;
            } else {
                v13 = v11 + ((uint64_t)v12 << 4);
                if (*(uint64_u *)v13 != (uint64_t)a1) {
                    v9 = v7;
                } else {
                    v14 = (void *)a1 + ((uint64_t)((uint32_t)*(uint8_t *)(v13 + 8) ^ 1) << 2);
                    v6 = *(uint32_u *)v14;
                    v9 = *(uint32_u *)(v14 + 8);
                    v8 = 0;
                }
            }
        }
    }
    v15 = *(ptr_u *)&g_14a9e88c0;
    v16 = v6 & 0xffff;
    if (v16 == 0xffff) {
        v17 = 0;
    } else if (v16 > 4799) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)(v15 + ((uint64_t)v16 << 3) + 3120);
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v19 = v18->f0x8_16;
            v20 = v6 >> 16;
            v21 = v18->f0x48_16 != 0;
            if (v20 >= v19 || ((v19 != 0) | v21) == 0) {
                v17 = 0;
            } else {
                v17 = (uint64_t)v20 * 52 + v18->f0x0_64;
            }
        }
    }
    local_50 = v17;
    v22 = v9 & 0xffff;
    if (v22 == 0xffff) {
        v23 = 0;
    } else if (v22 > 4799) {
        v23 = 0;
    } else {
        v24 = *(ptr_u *)(v15 + ((uint64_t)v22 << 3) + 3120);
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = v24->f0x8_16;
            if (((v24->f0x48_16 != 0) | (v25 != 0)) != 1) {
                v23 = 0;
            } else {
                v26 = v9 >> 16;
                if (v26 >= v25) {
                    v23 = 0;
                } else {
                    v23 = (uint64_t)v26 * 52 + v24->f0x0_64;
                }
            }
        }
    }
    local_58 = v23;
    if (v8 != 0) {
        sub_1454432a0(v15, &local_58, &local_50, local_48, v17);
        v23 = local_58;
    }
    if (v23 == 0) {
        return 0;
    }
    for (;;) {
        v27 = (struct s_143126b20_34 *)local_58;
        if ((v27->f0xe_8 & 8) != 0) {
            v28 = sub_143126ac0(a1->f0x50_64, v1, v27->f0x14_32);
            if (v28 == 0) break;
            return v28;
        }
        if ((uint8_t)sub_1454432a0(v15, &local_58, &local_50, local_48, v17) == 0) {
            v27 = (struct s_143126b20_34 *)local_58;
            break;
        }
    }
    if (((v27 != NULL) & a1->f0x32_8) == 1) {
        if (((v1 != 1) | (v27->f0x2c_8 > 2)) == 0) {
            v29 = (void *)a1->f0x50_64;
            v28 = sub_143126ac0(v29, 1, *(uint32_u *)v29);
            return v28;
        }
    }
    return 0;
}

uint64_t sub_143126d40(struct s_143126d40_0 *a1, struct s_143126d40_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1->f0x28_16 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x20_64;
    }
    v2 = a3 - v1;
    return (int32_t)(uint32_t)(v2 >> 5) < 0 ? 0 : (a2->f0x8_16 <= (int32_t)(uint32_t)(v2 >> 5) ? 0 : ((v2 << 1) & 0x3fffffffc0) + a2->f0x0_64);
}

uint64_t sub_143126d90(uint32_t a1, void *a2, void *a3)
{
    return sub_141bf62b0(a1, 0, a2, a3);
}

uint64_t sub_143126da0(uint64_t a1)
{
    struct s_143126da0_32 *v1;
    struct s_143126da0_33 *v2;
    uint16_t v3, v8, v17;
    uint32_t v4, v9, v14, v18;
    uint64_t v5, v13, v15, v24;
    void *v6, *v11, *v12, *v20, *v21;
    struct s_143126da0_34 *v7;
    bool v10, v19;
    struct s_143126da0_35 *v16;
    struct s_143126da0_36 *v22;
    float v23, v26;
    struct s_143126da0_37 *v25;
    struct s_143126da0_39 *v27;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_143126da0_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4c_32 == 0) {
        v2 = (struct s_143126da0_33 *)sub_143126d90(v1->f0x10_32, &local_70, &local_80);
    } else {
        v2 = *(ptr_u *)((void *)v1 + ((uint64_t)v1->f0x268_32 << 4) + 80);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = v1->f0x14_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v5 > 4799) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = *(ptr_u *)(v6 + (v5 << 3) + 3120);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x8_16;
    v9 = v4 >> 16;
    v10 = v7->f0x48_16 != 0;
    if (v9 >= v8) {
        return 0;
    }
    if (((v8 != 0) | v10) == 0) {
        return 0;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11 + (uint64_t)v9 * 52;
    if ((*(uint8_t *)(v12 + 14) & 8) != 0) {
        v13 = sub_143126ac0(v2->f0x50_64, v3, v4);
        if (v13 != 0) {
            return v13;
        }
    }
    v14 = v1->f0x10_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff || (uint32_t)v15 > 4799) {
        return 0;
    }
    v16 = *(ptr_u *)(v6 + (v15 << 3) + 3120);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x8_16;
    v18 = v14 >> 16;
    v19 = v16->f0x48_16 != 0;
    if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
        return 0;
    }
    v20 = (void *)v16->f0x0_64;
    if (v20 == NULL) {
        return 0;
    }
    v13 = sub_143126ac0(v2->f0x50_64, v3, v14);
    if (v13 != 0) {
        return v13;
    }
    local_80 = (uint64_t)v12;
    v21 = v20 + (uint64_t)v18 * 52;
    local_70 = (uint64_t)v21;
    v22 = (struct s_143126da0_36 *)sub_144eb5520(v6, v21, v12);
    local_78 = (uint64_t)v22;
    if (v22 == NULL) {
        v23 = 0.0f;
    } else {
        v23 = (float)(int32_t)(uint32_t)v22->f0x1c_8;
    }
    for (;;) {
        if ((uint8_t)sub_1454432a0(v6, &local_80, &local_70, &local_78, v21) == 0) {
            v24 = 0;
            break;
        }
        v25 = (struct s_143126da0_37 *)local_80;
        if ((v25->f0xe_8 & 8) != 0) {
            v24 = sub_143126ac0(v2->f0x50_64, v2->f0x58_16, v25->f0x14_32);
            break;
        }
        v23 = v23 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_78 + 28);
    }
    local_80 = (uint64_t)v21;
    local_78 = 0;
    local_70 = (uint64_t)v12;
    v26 = 0.0f;
    for (;;) {
        if ((uint8_t)sub_1454432a0(v6, &local_80, &local_70, &local_78, v12) == 0) break;
        v27 = (struct s_143126da0_39 *)local_80;
        if ((v27->f0xe_8 & 8) == 0) goto continue_143127022;
        v13 = sub_143126ac0(v2->f0x50_64, v2->f0x58_16, v27->f0x14_32);
        if (v24 == 0 || v24 == v13) {
            return v13;
        }
        if (v13 == 0) break;
        return v26 > v23 ? v24 : v13;
    continue_143127022:
        v26 = v26 + (float)(int32_t)(uint32_t)*(uint8_t *)(local_78 + 28);
    }
    return v24;
}
