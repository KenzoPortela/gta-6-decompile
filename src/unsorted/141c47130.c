#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c47130.h"
#include "unsorted/141c47290.h"
#include "unsorted/144897d80.h"
#include "unsorted/14489cad0.h"
#include "unsorted/14489d110.h"
#include "unsorted/14489d160.h"
#include "unsorted/1448a0d50.h"
#include "unsorted/1448a0f30.h"
#include "unsorted/1448a1e10.h"
#include "unsorted/1448a35e0.h"
#include "unsorted/144bb6b10.h"
#include "unsorted/144f462b0.h"

void sub_141c47130(struct s_141c47130_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v5, v9;
    uint8_t v2;
    bool v3;
    struct s_141c47130_0 *v4;
    void *v6, *v8, *v10, *v12;
    uint64_t v7, v11;

    if (a1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_141c47290(a1); return;
    }
    v1 = (uint32_t)a2 - 1;
    if (v1 > 20) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14489db30(a1); return;
    case 1:
        sub_14489d200(a1); return;
    case 2:
        sub_1448a0f30(a1); return;
    case 3:
        sub_14489db30(a1); return;
    case 4:
        sub_14489d160(a1); return;
    case 5:
        sub_144897d80(a1); return;
    case 6:
        sub_14489db30(a1);
        a1 = (void *)a1 + 592;
        sub_14489db30(a1); return;
    case 7:
        sub_14489e010(a1); return;
    case 8:
        sub_14489dde0(a1); return;
    case 9:
        sub_14489d110(a1); return;
    case 10:
        sub_1448a0d50(a1); return;
    case 11:
        *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)a1->f0x210_64;
        *(uint128_t *)((void *)a1 + 1104) = *(uint128_t *)a1->f0x460_64;
        break;
    case 12:
        sub_14489cad0(a1); return;
    case 13:
        sub_1448a1e10(a1); return;
    case 14:
        sub_1448a35e0(a1); return;
    case 15:
        v2 = a1->f0x0_32;
        v3 = (v2 & 1) == 0;
        if (!v3) {
            *(uint128_t *)&a1->f0x210_64 = *(uint128_t *)a1->f0x220_64;
        }
        if ((v2 & 2) != 0) {
            v4 = (struct s_141c47130_0 *)(v3 ? (uint64_t)a1 : (uint64_t)a1 + 592);
            *(uint128_t *)&v4->f0x210_64 = *(uint128_t *)v4->f0x220_64;
        }
        break;
    case 16:
        a1 = (void *)a1 + 32;
        sub_144897d80(a1); return;
    case 17: case 18:
        break;
    case 19:
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x10_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                *(uint32_u *)(v8 + 44) = *(uint32_u *)*(uint64_u *)(v8 + 32);
                v7 = v7 + 64;
            } while ((uint64_t)v5 << 6 != v7);
        }
        v9 = a1->f0x1c_32;
        if (v9 == 0) {
            sub_144f46340(a1); return;
        }
        v10 = (void *)a1->f0x20_64;
        v11 = 0;
        do {
            v12 = v10 + v11;
            *(uint32_u *)(v12 + 44) = *(uint32_u *)*(uint64_u *)(v12 + 32);
            v11 = v11 + 80;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 6) != v11);
        sub_144f46340(a1); return;
    case 20:
        sub_144bb6b10(a1, __noarg, a3, a4); return;
    default:
        __unreachable();
    }
    return;
}
