#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141525110.h"
#include "unsorted/14011cb40.h"
#include "unsorted/140158b10.h"
#include "unsorted/140276430.h"
#include "unsorted/1402764a0.h"
#include "unsorted/1402764b0.h"
#include "unsorted/1404e5860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141525110(struct s_141525110_0 *a1)
{
    if ((a1->f0x68_8 & 1) == 0) {
        sub_141525140(&g_1476d51d8, a1);
        a1->f0x68_8 = a1->f0x68_8 | 1;
    }
    return;
}

void sub_141525140(struct s_141525140_0 *a1, void *a2)
{
    struct s_141525140_32 *v1, *v3, *v5, *v6;
    bool v2, v7;
    struct s_141525140_33 *v4;
    uint64_t local_28;

    local_28 = 0;
    v1 = (struct s_141525140_32 *)sub_144f97130(16);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = 0;
    }
    for (;;) {
        v3 = (struct s_141525140_32 *)sub_1415251f0(a1, a2, &local_28);
        if (v3 != NULL) {
            if (v3->f0x0_64 == (uint64_t)a2) {
                if (v2) break;
                sub_144d9c130(v1); return;
            }
            v4 = (struct s_141525140_33 *)local_28;
            v1->f0x8_64 = (uint64_t)v3;
            v5 = v3;
        } else {
            v4 = (struct s_141525140_33 *)local_28;
            v1->f0x8_64 = 0;
            v5 = NULL;
        }
        v6 = (struct s_141525140_32 *)v4->f0x8_64;
        v7 = v5 == v6;
        v4->f0x8_64 = v7 ? (uint64_t)v1 : (uint64_t)v6;
        if ((uint64_t)v3 == (v7 ? (uint64_t)v5 : (uint64_t)v6)) {
            a1->f0x0_32 = a1->f0x0_32 + 1;
            break;
        }
    }
    return;
}

void *sub_1415251f0(struct s_1415251f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415251f0_32 *v1, *v2, *v3, *v6;
    bool v4, v7;
    uint64_t v5;

    v1 = NULL;
    for (;;) {
        v2 = (struct s_1415251f0_32 *)a1->f0x10_64;
        v3 = (void *)a1 + 8;
        for (;;) {
            if ((uint8_t)sub_1402764a0(v2) == 0) {
                *(ptr_u *)a3 = v3;
                v1 = v2;
            }
            v3 = (struct s_1415251f0_32 *)sub_1402764b0(v2);
            v4 = v3 == NULL;
            if (v4) {
                if (v1 != NULL) {
                    v3 = NULL;
                    break;
                }
                return NULL;
            }
            v2 = (struct s_1415251f0_32 *)v3->f0x8_64;
            if ((uint8_t)sub_1402764a0(v2) == 0 && v3->f0x0_64 >= a2) {
                if (v1 == v3) {
                    return (void *)v3;
                }
                break;
            }
        }
        v5 = *(uint64_u *)a3 + 8;
        v6 = *(ptr_u *)v5;
        v7 = v1 == v6;
        *(uint64_u *)v5 = v7 ? (uint64_t)v3 : (uint64_t)v6;
        if ((uint64_t)v1 != (v7 ? (uint64_t)v1 : (uint64_t)v6)) continue;
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        if (v4) {
            v3 = NULL;
            break;
        }
        if ((uint8_t)sub_1402764a0(v3->f0x8_64) == 0) break;
    }
    return (void *)v3;
}

void sub_1415252c0(struct s_1415252c0_0 *a1, void *a2)
{
    struct s_1415252c0_32 *v1, *v2, *v3, *v4, *v7;
    bool v5, v8;
    uint64_t v6;
    uint64_t local_28;

    local_28 = 0;
    v1 = (struct s_1415252c0_32 *)sub_1415251f0(a1, a2, &local_28);
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0x0_64 != (uint64_t)a2) {
            return;
        }
        v2 = (struct s_1415252c0_32 *)v1->f0x8_64;
        if ((uint8_t)sub_1402764a0(v2) != 0) goto continue_141525354;
        v3 = (struct s_1415252c0_32 *)sub_141525380(v2);
        v4 = (struct s_1415252c0_32 *)v1->f0x8_64;
        v5 = v2 == v4;
        v1->f0x8_64 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if ((uint64_t)v2 != (v5 ? (uint64_t)v2 : (uint64_t)v4)) goto continue_141525354;
        a1->f0x0_32 = a1->f0x0_32 - 1;
        v6 = local_28 + 8;
        v7 = *(ptr_u *)v6;
        v8 = v1 == v7;
        *(uint64_u *)v6 = v8 ? (uint64_t)v2 : (uint64_t)v7;
        if ((uint64_t)v1 != (v8 ? (uint64_t)v1 : (uint64_t)v7)) {
            sub_1415251f0(a1, a2, &local_28);
            return;
        }
        sub_144d9c130(v1); return;
    continue_141525354:
        v1 = (struct s_1415252c0_32 *)sub_1415251f0(a1, a2, &local_28);
    } while (v1 != NULL);
    return;
}

void *sub_141525380(void *a1)
{
    return (void *)((uint64_t)a1 | 1);
}
