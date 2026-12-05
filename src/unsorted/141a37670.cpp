#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a37670.h"
#include "unsorted/140007210.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/1404874f0.h"

uint64_t class_14663ea80::vf0(uint64_t a2, uint64_t a3)
{
    struct s_141a37670_32 *v1;
    void *v2, *v6, *v7, *v9, *v13, *v14, *v17, *v20, *v24, *v25, *v28;
    uint64_t v3, v4, v5, v10, v11, v12, v15, v16, v19, v21, v22, v23, v26;
    struct s_141a37670_33 *v8;
    struct s_141a37670_34 *v18;
    int64_t v27;

    ((struct class_14663ea30 *)((struct class_14663ea30 *)this))->vf0(a2, ((fn_t)(a3)));
    v1 = (struct s_141a37670_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != -2) break;
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 24;
        } while (v3 <= v1->f0x8_64);
        v4 = v1->f0x8_64;
        while ((int64_t)v3 <= (int64_t)v4) {
            v5 = v3 * 24;
            v6 = ((char *)((void *)v1)) + v5 + 32;
            if (*(uint64_u *)v6 != 0) {
                ((fn_t)a3)(a2, v6);
                v1 = (struct s_141a37670_32 *)this->f0xd0_64;
                v4 = v1->f0x8_64;
            }
            if ((int64_t)v3 > (int64_t)v4) goto continue_b12;
            v3 = v3 + 1;
            v7 = ((char *)((void *)v1)) + v5 + 40;
            while (v3 <= v4) {
                if (*(uint64_u *)v7 != -2) break;
                v3 = v3 + 1;
                v7 = ((char *)(v7)) + 24;
            }
        continue_b12:
            if (v1 == NULL) break;
        }
    }
    v8 = (struct s_141a37670_33 *)this->f0xd8_64;
    if (v8 != NULL) {
        v9 = ((char *)((void *)v8)) + 16;
        v10 = 0;
        do {
            if (*(uint64_u *)v9 != -2) break;
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 24;
        } while (v10 <= v8->f0x8_64);
        v11 = v8->f0x8_64;
        while ((int64_t)v10 <= (int64_t)v11) {
            v12 = v10 * 24;
            v13 = ((char *)((void *)v8)) + v12 + 32;
            if (*(uint64_u *)v13 != 0) {
                ((fn_t)a3)(a2, v13);
                v8 = (struct s_141a37670_33 *)this->f0xd8_64;
                v11 = v8->f0x8_64;
            }
            if ((int64_t)v10 > (int64_t)v11) goto continue_b25;
            v10 = v10 + 1;
            v14 = ((char *)((void *)v8)) + v12 + 40;
            while (v10 <= v11) {
                if (*(uint64_u *)v14 != -2) break;
                v10 = v10 + 1;
                v14 = ((char *)(v14)) + 24;
            }
        continue_b25:
            if (v8 == NULL) break;
        }
    }
    v15 = this->f0xe8_64;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            v17 = (void *)(this->f0xe0_64 + v16);
            if (*(uint64_u *)v17 != 0) {
                ((fn_t)a3)(a2, v17);
            }
            if (v15 == 1) break;
            v16 = v16 + 8;
            v15 = v15 - 1;
        }
    }
    v18 = (struct s_141a37670_34 *)this->f0xf8_64;
    if (v18 != NULL) {
        v19 = v18->f0x8_64;
        v20 = ((char *)((void *)v18)) + 16;
        v21 = 0;
        for (;;) {
            if (*(uint64_u *)v20 != -2) break;
            v21 = v21 + 1;
            if (v21 > v19) break;
            v20 = ((char *)(v20)) + 32;
        }
        do {
            v22 = v18->f0x8_64;
            if ((int64_t)v21 > (int64_t)v22) goto L_b28;
            v23 = v21 << 5;
            v24 = ((char *)((void *)v18)) + v23 + 40;
            if (*(uint64_u *)v24 != 0) {
                ((fn_t)a3)(a2, v24);
                v18 = (struct s_141a37670_34 *)this->f0xf8_64;
                v22 = v18->f0x8_64;
            }
            if ((int64_t)v21 > (int64_t)v22) continue;
            v21 = v21 + 1;
            v25 = ((char *)((void *)v18)) + v23 + 48;
            while (v21 <= v22) {
                if (*(uint64_u *)v25 != -2) break;
                v21 = v21 + 1;
                v25 = ((char *)(v25)) + 32;
            }
        } while (v18 != NULL);
    }
L_b28:
    v26 = this->f0x108_64;
    if (v26 == 0) {
        return (uint64_t)v18;
    }
    v27 = 0;
    v18 = (struct s_141a37670_34 *)v26;
    for (;;) {
        v28 = (void *)(this->f0x100_64 + v27 * 24 + 16);
        if (*(uint64_u *)v28 != 0) {
            ((fn_t)a3)(a2, v28);
            v18 = (struct s_141a37670_34 *)this->f0x108_64;
        }
        v27 = v27 + (uint64_t)(v27 < (int32_t)(uint64_t)v18);
        if ((uint64_t)v27 == v26) break;
    }
    return (uint64_t)v18;
}

uint64_t class_14663ea30::vf0(uint64_t a2, fn_t a3)
{
    struct s_141a378a0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v19, v20;
    void *v3, *v6, *v7, *v10, *v13, *v17, *v18, *v21;
    struct s_141a378a0_33 *v11;

    v1 = (struct s_141a378a0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = ((char *)((void *)v1)) + 16;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != -2) break;
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = ((char *)(v3)) + 40;
        }
        while ((int64_t)v4 <= (int64_t)v2) {
            v5 = v4 * 40;
            v6 = ((char *)((void *)v1)) + v5 + 48;
            if (*(uint64_u *)v6 != 0) {
                a3(a2, v6);
                v1 = (struct s_141a378a0_32 *)this->f0x38_64;
                v2 = v1->f0x8_64;
            }
            if ((int64_t)v4 > (int64_t)v2) goto continue_b11;
            v4 = v4 + 1;
            v7 = ((char *)((void *)v1)) + v5 + 56;
            while (v4 <= v2) {
                if (*(uint64_u *)v7 != -2) break;
                v4 = v4 + 1;
                v7 = ((char *)(v7)) + 40;
            }
        continue_b11:
            if (v1 == NULL) break;
        }
    }
    v8 = this->f0x48_64;
    v9 = 0;
    while (v8 != 0) {
        v10 = (void *)(this->f0x40_64 + v9);
        if (*(uint64_u *)v10 != 0) {
            a3(a2, v10);
        }
        v9 = v9 + 8;
        v8 = v8 - 1;
    }
    v11 = (struct s_141a378a0_33 *)this->f0x70_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v13 = ((char *)((void *)v11)) + 16;
        v14 = 0;
        for (;;) {
            if (*(uint64_u *)v13 != -2) break;
            v14 = v14 + 1;
            if (v14 > v12) break;
            v13 = ((char *)(v13)) + 32;
        }
        do {
            v15 = v11->f0x8_64;
            if ((int64_t)v14 > (int64_t)v15) goto L_b19;
            v16 = v14 << 5;
            v17 = ((char *)((void *)v11)) + v16 + 40;
            if (*(uint64_u *)v17 != 0) {
                a3(a2, v17);
                v11 = (struct s_141a378a0_33 *)this->f0x70_64;
                v15 = v11->f0x8_64;
            }
            if ((int64_t)v14 > (int64_t)v15) continue;
            v14 = v14 + 1;
            v18 = ((char *)((void *)v11)) + v16 + 48;
            while (v14 <= v15) {
                if (*(uint64_u *)v18 != -2) break;
                v14 = v14 + 1;
                v18 = ((char *)(v18)) + 32;
            }
        } while (v11 != NULL);
    }
L_b19:
    v19 = this->f0x80_64;
    if (v19 == 0) {
        if (this->f0x30_64 == 0) {
            return (uint64_t)v11;
        }
        return a3(a2, ((char *)((void *)this)) + 48);
    }
    v20 = 0;
    do {
        v21 = (void *)(this->f0x78_64 + v20);
        if (*(uint64_u *)v21 != 0) {
            v11 = (struct s_141a378a0_33 *)a3(a2, v21);
        }
        v20 = v20 + 8;
        v19 = v19 - 1;
    } while (v19 != 0);
    if (this->f0x30_64 == 0) {
        return (uint64_t)v11;
    }
    return a3(a2, ((char *)((void *)this)) + 48);
}
