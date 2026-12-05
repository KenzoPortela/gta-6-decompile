#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208ae00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140233970.h"
#include "unsorted/1403309d0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451e8a50.h"

int8_t sub_14208ae00(struct s_14208ae00_0 *a1, struct s_14208ae00_1 *a2)
{
    uint32_t v1, v11, v12;
    uint64_t v2, v8;
    struct s_14208ae00_32 *v3;
    struct s_14154c5b0_0 *v4;
    uint8_t v5;
    struct s_14208ae00_33 *v6;
    struct s_14208ae00_34 *v7;
    uint128_t v9;
    struct s_14208ae00_35 *v10;
    uint32_t local_2c;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_1450f21c0(v1);
    v3 = (struct s_14208ae00_32 *)sub_144fa1860(v1);
    if (v2 == 0 || ((uint32_t)v3->f0xe58_64 & 0x100) == 0) {
        return 0;
    }
    v4 = (struct s_14154c5b0_0 *)sub_144f59270(v2);
    sub_14154c5a0(&local_2c);
    if (sub_14154c5b0(v4, local_2c) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_14208ae00_33 *)sub_1451e8a50(a1->f0x8_64, 1);
        if (v6 != NULL) {
            if ((v6->f0x36_8 & 6) != 0 || (v6->f0x31_8 & 0x41) != 0) {
                return 0;
            }
            v7 = (struct s_14208ae00_34 *)v6->f0x38_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v7->f0x20_64,   &v8,   &v9);
                if (f32_lessgreater(as_f32((uint32_t)v9), 1.0f) || f32_unordered(as_f32((uint32_t)v9), 1.0f)) {
                    if ((a2->f0x154_8 & 1) == 0) {
                        return 1;
                    }
                    v10 = (struct s_14208ae00_35 *)a2->f0x48_64;
                    if (v10 == NULL) {
                        return 1;
                    }
                    v11 = v10->f0x30_32;
                    if (!(((uint32_t)28 >> (v11 & 0x1f)) & 1)) {
                        v8 = 28;
                        return 1;
                    }
                    v12 = v10->f0x9c_32;
                    if (sub_144de6230(v12) == (uint64_t)v6) {
                        return 0;
                    }
                    if (sub_144de6230(v6->f0x9c_32) == (uint64_t)v10) {
                        return 0;
                    }
                    if (((uint8_t)v11 & 0xfe) != 2) {
                        return 0;
                    }
                    if ((uint8_t)v11 != 3) {
                        v8 = 0;
                    } else {
                        v8 = sub_144e23920(v12);
                        if ((uint8_t)v8 != 0) {
                            return 0;
                        }
                    }
                    v5 = 1;
                } else {
                    v5 = 0;
                }
            }
        } else {
            v5 = 0;
        }
    }
    return v5;
}
