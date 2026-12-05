#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b72d0.h"
#include "unsorted/140a4d440.h"
#include "unsorted/142d60f80.h"
#include "unsorted/142d61200.h"
#include "unsorted/142d61260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ecab70.h"
#include "unsorted/145ecab80.h"

void sub_1455b72d0(struct s_1455b72d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v11, v15, v18, v22, v25, v28, v30, v32, v35;
    void *v2, *v3, *v6, *v8, *v9, *v10, *v14, *v23, *v24, *v26, *v27, *v31, *v33, *v34;
    struct s_1455b72d0_0 *v4, *v16, *v17, *v20, *v29, *v36;
    int64_t v12;
    struct s_1455b72d0_32 *v13;
    bool v19, v21;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142d61260(local_88, a1, a2, a4);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1455b72d0(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1455b72d0(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 2048) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 7;
        v6 = (void *)a1 + (v5 << 6) - 8;
        v7 = v5 + 1;
        do {
            *(v256_u *)local_88 = *(v256_u *)(v6 - 56);
            v8 = v6 - 24;
            *(uint8_t *)&local_88[32] = *(uint8_t *)v8;
            v9 = v6 - 16;
            *(uint64_u *)&local_88[40] = *(uint64_u *)v9;
            v10 = v6 - 8;
            *(uint32_u *)&local_88[48] = *(uint32_u *)v10;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v10 = 0;
            *(uint8_t *)v8 = 1;
            *(uint8_t *)&local_88[56] = *(uint8_t *)v6;
            sub_142d60f80(a1, v7 - 2, v1 >> 6, local_88, a4);
            if (*(uint16_u *)&local_88[50] == 0) goto continue_b47;
            v11 = *(uint64_u *)&local_88[40];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b47:
            v7 = v7 - 1;
            v6 = v6 - 64;
        } while (v7 > 1);
        v12 = (uint64_t)a2 - (uint64_t)a1;
        if (v12 < 65) {
            return;
        }
        v13 = a2 - 32;
        for (;;) {
            v14 = (void *)v13 - 32;
            *(v256_u *)local_88 = *(v256_u *)v14;
            *(uint8_t *)&local_88[32] = v13->f0x0_8;
            *(uint64_u *)&local_88[40] = v13->f0x8_64;
            *(uint32_u *)&local_88[48] = v13->f0x10_32;
            v13->f0x8_64 = 0;
            v13->f0x10_32 = 0;
            v13->f0x0_8 = 1;
            *(uint8_t *)&local_88[56] = v13->f0x18_8;
            *(v256_u *)v14 = *(v256_u *)a1;
            sub_142d61200(v13, (void *)a1 + 32);
            v12 = v12 - 64;
            v13->f0x18_8 = a1->f0x38_8;
            sub_142d60f80(a1, 0, v12 >> 6, local_88, a4);
            if (*(uint16_u *)&local_88[50] == 0) goto continue_b53;
            v15 = *(uint64_u *)&local_88[40];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b53:
            if (v12 <= 64) {
                return;
            }
            v13 = (void *)v13 - 64;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v16 = (void *)a1 + 64;
    if (v16 == a2) {
        return;
    }
    v17 = a1;
    v18 = 64;
    do {
        *(v256_u *)local_88 = *(v256_u *)v16;
        *(uint8_t *)&local_88[32] = a1->f0x60_8;
        *(uint64_u *)&local_88[40] = a1->f0x68_64;
        *(uint32_u *)&local_88[48] = a1->f0x70_32;
        a1->f0x68_64 = 0;
        a1->f0x70_32 = 0;
        a1->f0x60_8 = 1;
        *(uint8_t *)&local_88[56] = a1->f0x78_8;
        v19 = a4 != (uint64_t)sub_145ecab70;
        if (v19) {
            if (a4 != (uint64_t)sub_145ecab80) {
                if ((uint8_t)((fn_t)a4)(local_88, v17, a1)   != 0) goto L_b37;
                v20 = v16;
                goto L_b7;
            }
            v21 = !(*(float_u *)&local_88[12] > v17->f0xc_f32);
        } else {
            v21 = !(*(float_u *)&local_88[8] > v17->f0x8_f32);
        }
        if (!v21) {
        L_b37:
            v22 = v18;
            do {
                v23 = (void *)v17 + v22;
                *(v256_u *)v23 = *(v256_u *)(v23 - 64);
                v24 = v23 - 32;
                *(uint8_t *)(v23 + 32) = *(uint8_t *)v24;
                if (*(uint16_u *)(v23 + 50) == 0) goto continue_b20;
                v25 = *(uint64_u *)(v23 + 40);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            continue_b20:
                v26 = v23 - 24;
                *(uint64_u *)(v23 + 40) = *(uint64_u *)v26;
                v27 = v23 - 16;
                *(uint32_u *)(v23 + 48) = *(uint32_u *)v27;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)v27 = 0;
                *(uint8_t *)v24 = 1;
                *(uint8_t *)(v23 + 56) = *(uint8_t *)(v23 - 8);
                v22 = v22 - 64;
            } while (v22 != 0);
            *(v256_u *)v17 = *(v256_u *)local_88;
            v17->f0x20_8 = *(uint8_t *)&local_88[32];
            if (v17->f0x32_16 != 0) {
                v28 = v17->f0x28_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
            v17->f0x28_64 = *(uint64_u *)&local_88[40];
            v17->f0x30_32 = *(uint32_u *)&local_88[48];
            v17->f0x38_8 = *(uint8_t *)&local_88[56];
            goto continue_b11;
        }
        v20 = v16;
        for (;;) {
        L_b7:
            v29 = (void *)v20 - 64;
            if (v19) {
                if (a4 != (uint64_t)sub_145ecab80) {
                    *(ptr_u *)&local_88[64] = v17;
                    v30 = ((fn_t)a4)(local_88, v29);
                    v17 = *(ptr_u *)&local_88[64];
                    if ((uint8_t)v30 == 0) break;
                } else if (!(*(float_u *)&local_88[12] > *(float_u *)((void *)v20 - 52))) break;
            } else if (!(*(float_u *)&local_88[8] > *(float_u *)((void *)v20 - 56))) break;
            *(v256_u *)v20 = *(v256_u *)v29;
            v31 = (void *)v20 - 32;
            v20->f0x20_8 = *(uint8_t *)v31;
            if (v20->f0x32_16 == 0) goto continue_b16;
            v32 = v20->f0x28_64;
            if (v32 != 0) {
                *(ptr_u *)&local_88[64] = v17;
                sub_144d9c130(v32);
                v17 = *(ptr_u *)&local_88[64];
            }
        continue_b16:
            v33 = (void *)v20 - 24;
            v20->f0x28_64 = *(uint64_u *)v33;
            v34 = (void *)v20 - 16;
            v20->f0x30_32 = *(uint32_u *)v34;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)v34 = 0;
            *(uint8_t *)v31 = 1;
            v20->f0x38_8 = *(uint8_t *)((void *)v20 - 8);
            v20 = v29;
        }
        *(v256_u *)v20 = *(v256_u *)local_88;
        v20->f0x20_8 = *(uint8_t *)&local_88[32];
        if (v20->f0x32_16 != 0) {
            v35 = v20->f0x28_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
        }
        v20->f0x28_64 = *(uint64_u *)&local_88[40];
        v20->f0x30_32 = *(uint32_u *)&local_88[48];
        v20->f0x38_8 = *(uint8_t *)&local_88[56];
    continue_b11:
        v36 = (void *)v16 + 64;
        a1 = v16;
        v18 = v18 + 64;
        v16 = v36;
    } while (v16 != a2);
    return;
}
