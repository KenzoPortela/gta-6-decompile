#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221f1a0.h"

void *sub_14221f1a0(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = strlen(a2);
    v2 = strlen(a1);
    v3 = *(uint64_u *)_strnicmp;
    v4 = a1 + v2;
    for (;;) {
        v4 = v4 - 1;
        if ((uint64_t)v4 < (uint64_t)a1) {
            v4 = NULL;
            break;
        }
        if ((uint32_t)((fn_t)v3)(v4, a2, (int64_t)(int32_t)v1)   == 0) break;
    }
    return v4;
}

int32_t sub_14221f200(void *a1, void *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t r9;
    void *r10;
    bool v1, v15;
    uint8_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v18, v19, v20, v21;
    uint64_t v4;
    uint32_t v8;
    void *v11, *v12, *v16, *v17;

    v1 = a3 == 0;
    if (v1) {
        for (;;) {
            v2 = *(uint8_t *)a2;
            if (v2 == 0) goto L_b24;
            v3 = *(uint8_t *)a1;
            if (v3 == 42) {
                v4 = (rax & 0xffffffffffffff00) | v2;
                break;
            }
            v5 = (v3 == 63) | (v3 == v2);
            if (v5 == 0) {
                return 1;
            }
            a2 = a2 + v5;
            rax = 1;
            a1 = a1 + v5;
        }
    } else {
        for (;;) {
            v6 = *(uint8_t *)a2;
            v4 = (rax & 0xffffffffffffff00) | v6;
            if (v6 == 0) goto L_b24;
            v7 = *(uint8_t *)a1;
            if (v7 == 42) break;
            v8 = v4 - 65;
            v9 = (uint8_t)(((r9 & 0xffffffffffffff00) | v7) - 65) > 25 ? (uint32_t)v7 : (uint32_t)(v7 | 0x20);
            v10 = (v9 == 63) | (v9 == (uint8_t)((uint8_t)v8 > 25 ? (uint32_t)v6 : (uint32_t)(v6 | 0x20)));
            if (v10 == 0) {
                return 1;
            }
            a2 = a2 + v10;
            rax = 1;
            a1 = a1 + v10;
            r9 = v10;
            r10 = (void *)(uint64_t)v8;
        }
    }
    if (v1) {
        v11 = NULL;
        v12 = NULL;
        do {
            v13 = *(uint8_t *)a1;
            if (v13 == 42) {
                a1 = a1 + 1;
                if (*(uint8_t *)a1 == 0) {
                    return 0;
                }
                v11 = a2 + 1;
                v12 = a1;
            } else {
                v14 = (v13 != 63) & (v13 != (uint8_t)v4);
                v15 = v14 != 0;
                a2 = (void *)(v15 ? (uint64_t)v11 : (uint64_t)a2 + 1);
                v4 = *(uint8_t *)a2;
                a1 = (void *)(v15 ? (uint64_t)v12 : (uint64_t)a1 + 1);
                v11 = v11 + v14;
            }
        } while ((uint8_t)v4 != 0);
    } else {
        v16 = NULL;
        v17 = NULL;
        do {
            v18 = *(uint8_t *)a1;
            r10 = (void *)(((uint64_t)r10 & 0xffffffffffffff00) | v18);
            if (v18 == 42) {
                a1 = a1 + 1;
                if (*(uint8_t *)a1 == 0) {
                    return 0;
                }
                v16 = a2 + 1;
                v17 = a1;
            } else {
                v19 = (uint8_t)((uint64_t)r10 - 65) > 25 ? (uint32_t)v18 : (uint32_t)(v18 | 0x20);
                v20 = (v19 != 63) & (v19 != (uint8_t)((uint8_t)(v4 - 65) > 25 ? (uint32_t)(uint8_t)v4 : (uint32_t)((uint8_t)v4 | 0x20)));
                if (v20 != 0) {
                    r10 = v16;
                    a1 = v17;
                } else {
                    r10 = a2 + 1;
                    a1 = a1 + 1;
                }
                v4 = *(uint8_t *)r10;
                v16 = v16 + v20;
                a2 = r10;
            }
        } while ((uint8_t)v4 != 0);
    }
    do {
    L_b24:
        v21 = *(uint8_t *)a1;
        a1 = a1 + 1;
    } while (v21 == 42);
    return (uint32_t)(v21 != 0);
}

int8_t sub_14221f3b0(void *a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_14221f1a0(a1, a2);
    v2 = strlen(a1) + (uint64_t)a1;
    v3 = v1 == v2 - strlen(a2);
    return v3;
}
