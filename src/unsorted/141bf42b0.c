#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf42b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140057650.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14019ae30.h"
#include "unsorted/140650680.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/144f836d0.h"
#include "unsorted/14553b9c0.h"
#include "unsorted/1457b7040.h"
#include "unsorted/1458dce90.h"

void sub_141bf42b0(struct s_141bf42b0_0 *a1, struct s_1457b7040_0 *a2, struct s_141bf42b0_2 *a3)
{
    sub_141bf42e0(((uint64_t)a3->f0x68_32 << 4) + a1->f0xc0_64, a2, a3->f0x74_32, a3->f0x78_64); return;
}

void sub_141bf42e0(uint64_t a1, struct s_1457b7040_0 *a2, uint32_t a3, struct s_141bf42e0_3 *a4)
{
    struct s_141bf42e0_3 *v1;
    uint32_t v2, v14, v18, v20, v23;
    void *v3, *v13, *v21, *v25;
    struct s_14553b9c0_1 *v4;
    uint64_t v5, v7, v15, v17, v22, v24, v26;
    struct s_141bf42e0_32 *v6;
    int32_t v8;
    int64_t v9, v10;
    struct s_141bf42e0_33 *v11;
    uint16_t v12;
    struct s_141bf42e0_34 *v16;
    struct s_141bf42e0_35 *v19;
    uint8_t v27;
    uint8_t local_1a8[88];
    uint8_t local_150[268];

    if (a3 == 0) {
        return;
    }
    v1 = a4;
    for (;;) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            if (v1->f0x14_32 != 0) {
                v3 = (void *)v1->f0x8_64;
                v4 = *(ptr_u *)&g_1469444e8;
                *(uint64_u *)&local_1a8[72] = a1;
                *(uint64_u *)&local_1a8[64] = a1;
                *(ptr_u *)&local_1a8[56] = a2;
                *(ptr_u *)&local_1a8[80] = v3 + ((uint64_t)v2 << 2);
                v5 = 0;
                v6 = NULL;
                do {
                    v7 = *(uint64_u *)&local_1a8[72];
                    *(uint64_u *)&local_1a8[40] = v5;
                    *(ptr_u *)&local_1a8[48] = v6;
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(local_150, v4, v7);
                    a1 = *(uint64_u *)&local_1a8[64];
                    a2 = *(ptr_u *)&local_1a8[56];
                    v8 = *(uint32_u *)&local_150[128];
                    if (v8 >= 1) {
                        v9 = v8;
                        for (;;) {
                            v10 = v9 - 1;
                            v11 = *(ptr_u *)(local_1a8 + (v9 << 3) + 216);
                            v12 = v11->f0x28_16;
                            if (v12 == 0) goto continue_141bf44d3;
                            v13 = (void *)v11->f0x20_64;
                            v14 = *(uint32_u *)v3;
                            v15 = 0;
                            do {
                                v6 = *(ptr_u *)(v13 + (v15 << 3));
                                v16 = (struct s_141bf42e0_34 *)v6->f0x8_64;
                                if (v16->f0x18_32 != v14) goto continue_141bf43d7;
                                v17 = *(uint64_u *)(local_1a8 + (v10 << 3) + 88);
                                if (v16->f0x1c_8 != 12) {
                                    v5 = v17 + v16->f0x10_64;
                                    v18 = 1;
                                    goto continue_b14;
                                }
                                if (v16->f0x1d_8 != 0) {
                                    v5 = *(uint64_u *)&local_1a8[40];
                                    v6 = *(ptr_u *)&local_1a8[48];
                                    v18 = 1;
                                    goto continue_b14;
                                }
                                *(uint64_u *)&local_1a8[72] = sub_144f836d0(v16, v17);
                                v4 = (struct s_14553b9c0_1 *)sub_14019ae30(v16, v17);
                                v5 = 0;
                                v6 = NULL;
                                a2 = *(ptr_u *)&local_1a8[56];
                                v18 = 1;
                                a1 = *(uint64_u *)&local_1a8[64];
                                goto continue_b14;
                            continue_141bf43d7:
                                v15 = v15 + 1;
                            } while (v12 != v15);
                        continue_141bf44d3:
                            if (v9 > 1) {
                                v9 = v10;
                            } else {
                                break;
                            }
                        }
                    }
                    v5 = *(uint64_u *)&local_1a8[40];
                    v6 = *(ptr_u *)&local_1a8[48];
                    v18 = 1;
                continue_b14:
                    v3 = v3 + 4;
                } while ((uint64_t)v3 != *(uint64_u *)&local_1a8[80]);
                *(uint64_u *)&local_1a8[40] = v5;
                if (v5 != 0 && v6 != NULL) {
                    v19 = (struct s_141bf42e0_35 *)sub_1457b7040(a2);
                    v20 = v1->f0x14_32;
                    if (v20 != 0) {
                        v21 = (void *)v1->f0x18_64;
                        v22 = 0;
                        do {
                            v23 = v19->f0x4_32;
                            if (v23 != v19->f0x0_32) {
                                v24 = v23;
                            } else {
                                sub_1458dce90(v19, (v23 < 2 ? v18 : v23 >> 1) + v23);
                                v24 = v19->f0x4_32;
                            }
                            v25 = (void *)v19->f0x8_64;
                            v26 = v22 + 32;
                            v19->f0x4_32 = v24 + 1;
                            *(v256_u *)(v25 + ((uint64_t)(uint32_t)v24 << 5)) = *(v256_u *)(v21 + v22);
                            v22 = v26;
                        } while ((uint64_t)v20 << 5 != v22);
                    }
                    v19->f0x10_64 = *(uint64_u *)&local_1a8[40];
                    v27 = *(uint8_t *)(v6->f0x8_64 + 28);
                    a2 = *(ptr_u *)&local_1a8[56];
                    a1 = *(uint64_u *)&local_1a8[64];
                    v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v27 & 0x3f)) & (v27 < 41);
                }
            }
        }
        v1 = (void *)v1 + 32;
        if ((uint64_t)v1 == ((uint64_t)a3 << 5) + (uint64_t)a4) break;
    }
    return;
}
