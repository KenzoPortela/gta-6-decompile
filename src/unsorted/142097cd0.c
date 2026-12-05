#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142097cd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004550.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1407cc8f0.h"

uint64_t sub_142097cd0(struct s_142097cd0_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v7, v9, v10, v13, v15;
    uint8_t v2, v6, v8, v12, v14, v16;
    struct s_142097cd0_32 *v11;

    v1 = *(uint64_u *)&g_149891638;
    v2 = *(uint8_t *)&g_149891640;
    v3 = (uint32_t)((rbx & 0xffffffffffffff00) | v2);
    if ((uint8_t)sub_1407cc8f0(a1->f0x0_64, a1->f0x8_8, v1, v2) == 0) {
        v4 = sub_14054b210(v1, v3);
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_8;
        v7 = *(uint64_u *)&g_1498917a8;
        v8 = *(uint8_t *)&g_1498917b0;
        v9 = (uint32_t)v4;
        v10 = (uint32_t)((r14 & 0xffffffffffffff00) | v8);
        if ((uint8_t)sub_1407cc8f0(v5, v6, v7, v8) == 0) {
            if ((uint8_t)v4 != 0) {
                v11 = (uint8_t)sub_14054b210(v7, v10)   == 0 ? (struct s_142097cd0_32 *)&g_1498917a8 : NULL;
                v5 = a1->f0x0_64;
                v12 = a1->f0x8_8;
            } else {
                v12 = v6;
                v11 = (struct s_142097cd0_32 *)&g_149891638;
            }
            v13 = *(uint64_u *)&g_149891918;
            v14 = *(uint8_t *)&g_149891920;
            if ((uint8_t)sub_1407cc8f0(v5, v12, v13, v14) == 0) {
                if (v11 == NULL) {
                    v11 = (uint8_t)sub_14054b210(v13, v14)   == 0 ? (struct s_142097cd0_32 *)&g_149891918 : NULL;
                    v5 = a1->f0x0_64;
                    v12 = a1->f0x8_8;
                }
                v15 = *(uint64_u *)&g_149891a88;
                v16 = *(uint8_t *)&g_149891a90;
                if ((uint8_t)sub_1407cc8f0(v5, v12, v15, v16) == 0) {
                    if (v11 == NULL) {
                        if ((uint8_t)sub_14054b210(v15, v16)   != 0) {
                            return 0;
                        }
                        v11 = (struct s_142097cd0_32 *)&g_149891a88;
                    }
                } else {
                    v11 = (struct s_142097cd0_32 *)&g_149891a88;
                }
            } else {
                v11 = (struct s_142097cd0_32 *)&g_149891918;
            }
        } else {
            v11 = (struct s_142097cd0_32 *)&g_1498917a8;
        }
    } else {
        v11 = (struct s_142097cd0_32 *)&g_149891638;
    }
    if ((uint8_t)sub_14054b210(v11->f0x0_64, v11->f0x8_8)   == 0) {
        *(uint128_u *)v11 = *(uint128_u *)a1;
    }
    return (uint64_t)v11;
}
