#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196ce90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14044e7e0.h"
#include "unsorted/140e76630.h"
#include "unsorted/141497230.h"
#include "unsorted/1445e92a0.h"
#include "unsorted/145f3bb50.h"

void *class_146731200::vf21(void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int64_t v3;
    uint32_t v4;
    uint32_t local_34;
    uint64_t local_30;

    v1 = this->f0x40_64;
    v2 = a3;
    if (v1 >= v2) {
        sub_14196cf10(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), &local_30, v2 - 1);
        v3 = local_30;
        if (v3 >= 0) {
            *(uint32_u *)a2 = (uint32_t)v3 + 1;
            return a2;
        }
    }
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf21(&local_34, a3 - ((uint32_t)v1 <= a3 ? (uint32_t)v1 : 0));
    v4 = local_34;
    *(uint32_u *)a2 = v4;
    if (v4 == 0) {
        return a2;
    }
    *(uint32_u *)a2 = v4 + (uint32_t)v1;
    return a2;
}

void sub_14196cf10(struct s_14196cf10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    struct s_14196cf10_32 *v5, *v6;
    uint64_t local_30;

    v1 = a1->f0x40_64;
    if ((int64_t)a3 < 0) {
        if (v1 != 0) {
            *(uint64_u *)a2 = 0;
            return;
        }
    } else {
        v2 = (uint32_t)a3;
        if (v1 <= a3) {
            if (a1->f0x8_64 > v2) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v3 = a1->f0x10_64;
            if (v3 < v2) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v4 = (uint32_t)a3 + 1;
            local_30 = v4;
            if (v4 > v3) {
                *(uint64_u *)a2 = 0xffffffffffffffff;
                return;
            }
            v5 = (struct s_14196cf10_32 *)a1->f0x58_64;
            for (;;) {
                if ((int64_t)sub_145f3bb50(v5, ((struct s_1445e2850_1 *)(&local_30))) > -1) break;
                v4 = v4 + 1;
                local_30 = v4;
                if (v4 > v3) {
                    *(uint64_u *)a2 = 0xffffffffffffffff;
                    return;
                }
            }
            *(uint64_u *)a2 = v4;
            return;
        }
        if (v1 - 1 != v2) {
            *(uint64_u *)a2 = a3 + 1;
            return;
        }
    }
    v6 = (struct s_14196cf10_32 *)a1->f0x58_64;
    if (v6 != NULL && v6->f0x0_64 != 0) {
        *(uint64_u *)a2 = a1->f0x8_64;
        return;
    }
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

uint64_t class_14663e700::vf21(void *a2, uint32_t a3)
{
    void *v1, *v2, *v8, *v15, *v17;
    uint64_t v3, v4, v5, v7, v10, v11, v12, v13, v18, v20, v21, v23;
    uint32_t v6, v9, v14, v16, v19, v22;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    if (a3 == 0) {
        v1 = (void *)this->f0x30_64;
        v2 = ((char *)(v1)) + 64;
        v3 = *(uint64_u *)v2;
        v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
        if (v3 != 0) {
            v5 = 0;
        } else {
            v5 = 0;
            do {
                if (v4 - 1 + (v4 == 0) == v5) {
                    v6 = 0;
                    *(uint32_u *)a2 = v6;
                    return (uint64_t)a2;
                }
                v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                v5 = v5 + 1;
            } while (v3 == 0);
        }
        if (v5 >= v4) {
            v6 = 0;
            *(uint32_u *)a2 = v6;
            return (uint64_t)a2;
        }
        v7 = -v3 & v3;
        v8 = *(ptr_u *)(((char *)(v1)) + 32);
        v9 = ((uint32_t)((v7 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v7 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v7 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v7 >> 32 != 0) << 3) + ((uint64_t)((v7 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        v10 = ((v7 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v9;
        while ((*(uint8_t *)(((char *)(v8)) + (v5 << 10) + (v10 << 4)) & 1) != 0) {
            if (v10 > 62) {
                v11 = v5 + 1;
                if (v11 >= v4) {
                    v5 = v11;
                    v10 = 63;
                    goto continue_b16;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
                v5 = v11;
            } else {
                v3 = v3 & ~((uint64_t)1 << (v10 & 0x3f));
            }
            if (v3 != 0) {
                local_78 = (uint64_t)a2;
            } else {
                v12 = v5 + 1;
                if (v12 >= v4) {
                    v5 = v12;
                    v3 = 0;
                    goto continue_b16;
                }
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                    v5 = v5 + 1;
                    local_78 = (uint64_t)a2;
                    if (v3 != 0) break;
                    a2 = (void *)local_78;
                    if (v4 - 1 == v5) {
                        v6 = 0;
                        *(uint32_u *)a2 = v6;
                        return (uint64_t)a2;
                    }
                }
            }
            v13 = -v3 & v3;
            v14 = ((uint32_t)((v13 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v13 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v13 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v13 >> 32 != 0) << 3) + ((uint64_t)((v13 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v10 = ((v13 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v14;
            a2 = (void *)local_78;
        continue_b16:
            if (v5 >= v4) {
                v6 = 0;
                *(uint32_u *)a2 = v6;
                return (uint64_t)a2;
            }
        }
        v6 = ((uint32_t)v5 << 6) + v10 + 1;
        *(uint32_u *)a2 = v6;
        return (uint64_t)a2;
    }
    v15 = (void *)this->f0x30_64;
    v16 = a3 - 1;
    local_70 = (uint64_t)v15;
    v17 = ((char *)(v15)) + 64;
    v18 = *(uint64_u *)(((char *)(v15)) + 16);
    *(ptr_u *)local_68 = v17;
    v19 = v16 & 0x3f;
    v20 = (int64_t)(v18 - (uint64_t)v17) >> 3;
    v21 = v16 >> 6;
    *(uint64_u *)&local_68[8] = v20;
    *(uint64_u *)&local_68[16] = v21;
    *(uint64_u *)&local_68[24] = v19;
    *(uint64_u *)&local_68[32] = shl64(lshr64(*(uint64_u *)(((char *)(v15)) + (v21 << 3) + 64), (uint8_t)v19), (uint8_t)v19);
    if (v21 < v20) {
        sub_1445e9400(((struct s_1445e9400_0 *)(local_68)));
        v21 = *(uint64_u *)&local_68[16];
        v20 = *(uint64_u *)&local_68[8];
    }
    if (v21 >= v20) {
        v22 = 0;
        *(uint32_u *)a2 = v22;
        return (uint64_t)a2;
    }
    for (;;) {
        v23 = *(uint64_u *)&local_68[24];
        if ((*(uint8_t *)((v23 << 4) + ((v21 << 10) + *(uint64_u *)(local_70 + 32))) & 1) == 0) break;
        sub_1445e9400(((struct s_1445e9400_0 *)(local_68)));
        v21 = *(uint64_u *)&local_68[16];
        if (v21 >= *(uint64_u *)&local_68[8]) {
            v22 = 0;
            *(uint32_u *)a2 = v22;
            return (uint64_t)a2;
        }
    }
    v22 = v23 + ((uint32_t)v21 << 6) + 1;
    *(uint32_u *)a2 = v22;
    return (uint64_t)a2;
}
