#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bffbd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/14105c310.h"
#include "unsorted/142962a80.h"
#include "unsorted/144eda820.h"

uint64_t sub_141bffbd0(struct s_141bffbd0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v10, v11, v12, v13;
    struct s_141bffbd0_32 *v6;
    struct s_142965890_0 *v7;
    uint64_t v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a10;
    v4 = a7;
    v5 = a8;
    v6 = (struct s_141bffbd0_32 *)a9;
    v7 = (struct s_142965890_0 *)sub_144eda820(a2);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    if (v6 != NULL) {
        v8 = (uint64_t)v7;
    } else {
        v6 = (struct s_141bffbd0_32 *)VCALL(a1, 94)(a1, a4);
        if (v6 == NULL) goto L_b4;
        v8 = (uint64_t)v6;
    }
    if ((v6->f0xed_8 & 1) != 0) {
        v9 = sub_142965890(v7, v6, a3, (uint8_t)(v1 == 0 ? (uint32_t)((uint8_t)a4 ^ 1) : (uint32_t)(uint8_t)(4 - (uint8_t)a4)), v2, v4, v5, v3);
        if ((uint8_t)a4 != 1) {
            v10 = a1->f0x2938_32;
            if ((uint32_t)v9 == v10) {
                return v9;
            }
            if (v10 != 0) {
                sub_142965ca0(v7, v10);
                v9 = (uint32_t)v9;
            }
            a1->f0x2938_32 = v9;
            return v9;
        }
        v11 = a1->f0x2934_32;
        if ((uint32_t)v9 == v11) {
            return v9;
        }
        if (v11 != 0) {
            sub_142965ca0(v7, v11);
            v9 = (uint32_t)v9;
        }
        a1->f0x2934_32 = v9;
        return v9;
    }
    v6 = (struct s_141bffbd0_32 *)v8;
L_b4:
    if ((uint8_t)a4 == 0) {
        v12 = a1->f0x2938_32;
        if (v12 == 0) {
            v7 = (struct s_142965890_0 *)v6;
        } else {
            v7 = (struct s_142965890_0 *)sub_142965ca0(v7, v12);
            a1->f0x2938_32 = 0;
        }
    } else {
        v13 = a1->f0x2934_32;
        if (v13 == 0) {
            v7 = (struct s_142965890_0 *)v6;
        } else {
            v7 = (struct s_142965890_0 *)sub_142965ca0(v7, v13);
            a1->f0x2934_32 = 0;
        }
    }
    return (uint64_t)v7;
}
