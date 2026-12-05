#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487d850.h"
#include "unsorted/140001000.h"
#include "unsorted/1441ad820.h"

uint64_t sub_14487d850(struct s_14487d850_0 *a1)
{
    struct s_14487d850_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_14487d850_33 *v3;
    void *v6, *v15, *v16;
    uint64_t v9, v10, v12, v14;
    struct s_14487d850_34 *v11;
    uint8_t v13;

    v1 = (struct s_14487d850_32 *)a1->f0x0_64;
    v2 = v1->f0x140_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)a1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)a1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)a1;
    }
    v7 = v1->f0x68_32;
    if (v7 == 0) {
        return (uint64_t)a1;
    }
    a1 = (struct s_14487d850_0 *)a1->f0x8_64;
    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    v8 = v7 - 1;
    v9 = v1->f0x70_64;
    v10 = v8 & (uint32_t)(uint64_t)a1;
    v11 = (struct s_14487d850_34 *)(v9 + v10 * 48);
    v12 = *(uint64_u *)v11;
    v13 = v12 != 0;
    if (((v12 == (uint64_t)a1) | (v12 == 0)) == 0) {
        for (;;) {
            v10 = ((uint32_t)((v10 * 48 + (v9 + 48) - v9) >> 4) * 0xaaaaaaab) & v8;
            v11 = (struct s_14487d850_34 *)(v9 + v10 * 48);
            v14 = *(uint64_u *)v11;
            v13 = v14 != 0;
            if (v14 == 0) break;
            if (v14 == (uint64_t)a1) break;
        }
    }
    if (v13 == 0) {
        return (uint64_t)a1;
    }
    v15 = (void *)sub_1441ad820(v6 + v4 * v3->f0x8_32, (void *)v1 + 32, *(uint32_u *)(v1->f0x8_64 + 24), v11->f0xc_32, 1, 1, 0);
    v16 = (void *)v11->f0x20_64;
    if (v16 == v15) {
        a1 = (struct s_14487d850_0 *)v15;
    } else {
        if (v15 == NULL) {
            a1 = (struct s_14487d850_0 *)v15;
        } else {
            a1 = (struct s_14487d850_0 *)VCALL(v15, 1)(v15);
            v16 = (void *)v11->f0x20_64;
        }
        if (v16 != NULL) {
            a1 = (struct s_14487d850_0 *)VCALL(v16, 2)(v16);
        }
        v11->f0x20_64 = (uint64_t)v15;
    }
    if (v15 == NULL) {
        v11->f0x8_32 = 7;
        v1->f0x138_32 = 5;
    }
    return (uint64_t)a1;
}
