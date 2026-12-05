#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7df20.h"
#include "unsorted/140031d50.h"
#include "unsorted/140055660.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/14376c5f0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145125140.h"

void *sub_144e7df20(struct s_144e7df20_0 *a1, void *a2, int32_t a3)
{
    struct s_144e7df20_32 *v1;
    struct s_145125140_0 *v2;
    uint32_t v3, v7, v8, v11, v12;
    void *v4, *v6, *v9;
    uint64_t v5, v14;
    struct s_144e7df20_33 *v10;
    struct s_144dd3550_0 *v13;
    uint64_t local_c0;
    uint32_t local_b4;
    uint8_t local_b0[112];

    v1 = (struct s_144e7df20_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_14999adbc);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (a3 > -1) {
            if ((uint8_t)sub_140055660(v1, a1->f0x58_32, a1->f0x84_8) != 0) {
                v3 = v1->f0xc_32;
                if (v3 != 0) {
                    v4 = (void *)v1->f0x10_64;
                    v5 = 0;
                    v2 = NULL;
                    do {
                        v6 = v4 + v5;
                        if (*(uint32_u *)(v6 + 4) == (uint32_t)a3) {
                            v7 = *(uint32_u *)v6;
                            local_c0 = sub_144ddb100(0);
                            sub_144dd3330(v7, local_b0);
                            v2 = (struct s_145125140_0 *)sub_144dd3550(local_c0, *(uint32_u *)local_b0, 230);
                        }
                        v5 = v5 + 12;
                    } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v5);
                    if (v2 != NULL) goto L_b3;
                }
            }
        }
        v8 = v1->f0x20_32;
        v2 = (struct s_145125140_0 *)sub_144e7e0f0(sub_144ddb100(0), v8, 230);
    L_b3:
        if (a2 == NULL || v2 == NULL) {
            return (void *)v2;
        }
        v9 = (void *)sub_144e3bfa0(a2);
        v10 = (struct s_144e7df20_33 *)sub_144e8f430(v9, *(uint32_u *)&g_148fe0e84);
        if (v10 != NULL && v10->f0xc_8 == 1) {
            *(uint64_u *)local_b0 = 0;
            *(uint32_u *)&local_b0[8] = 0;
            *(uint64_u *)&local_b0[16] = 0;
            *(uint32_u *)&local_b0[24] = 0;
            *(uint64_u *)&local_b0[32] = 0;
            *(uint32_u *)&local_b0[40] = 0;
            *(uint64_u *)&local_b0[48] = 0;
            *(uint32_u *)&local_b0[56] = 0;
            *(uint64_u *)&local_b0[64] = 0;
            *(uint32_u *)&local_b0[72] = 0;
            *(uint64_u *)&local_b0[80] = 0;
            *(uint32_u *)&local_b0[88] = 0;
            *(uint128_u *)&local_b0[96] = 0;
            sub_145125140(v2, local_b0);
            v11 = v10->f0x8_32;
            if (v11 < *(uint32_u *)&local_b0[88]) {
                v12 = *(uint32_u *)(*(uint64_u *)&local_b0[80] + ((uint64_t)v11 << 2));
                v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v12, &local_b4);
                v14 = sub_144dd3550(v13, local_b4, 230);
                v2 = (struct s_145125140_0 *)(v14 != 0 ? v14 : (uint64_t)v2);
            }
        }
    }
    return (void *)v2;
}
