#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d3710.h"
#include "unsorted/140040120.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_1444d3710(struct s_1444d3710_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_1444d3710_32 *v1;
    uint32_t v2, v3, v8, v18, v19, v26;
    uint64_t v4, v5, v7, v11, v15, v17, v20, v21, v23, v25;
    void *v6, *v9, *v13, *v14, *v22, *v27;
    struct s_1451a42f0_0 *v10;
    uint16_t v12;
    struct s_1444d3710_33 *v16;
    uint8_t v24;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    *(uint64_u *)&local_70[8] = a2;
    sub_144f61f00(&local_74);
    v1 = (struct s_1444d3710_32 *)sub_144f61f30(local_74);
    *(uint64_u *)local_70 = 0x354d1a8540b1a21e;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x40b1a21e;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x354d1a8540b1a21e) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x354d1a8540b1a21e && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_1444d37da;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_1444d37da:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x354d1a8540b1a21e);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_60, local_70);
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = sub_140aeb590(0, a1->f0x8_16, v10);
    *(uint64_u *)*(uint64_u *)&local_70[8] = v11;
    v12 = a1->f0x8_16;
    if (v12 == 0) {
        return 1;
    }
    v13 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_60[24] = v13 + ((uint64_t)v12 << 3);
    do {
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) {
            return 0;
        }
        v15 = (int64_t)(int32_t)VCALL(v14, 1)(v14)   << 4;
        sub_144f61f00(&local_74);
        v16 = (struct s_1444d3710_33 *)sub_144f61f30(local_74);
        v17 = *(uint64_u *)(g_1466238b0 + v15);
        *(uint64_u *)local_70 = v17;
        if (v17 == 0) {
            return 0;
        }
        v18 = v16->f0x248_32;
        if (v18 != 0) {
            v19 = v18 - 1;
            v20 = v16->f0x250_64;
            v21 = v19 & (uint32_t)v17;
            v22 = (void *)(v20 + (v21 << 4));
            v23 = *(uint64_u *)v22;
            v24 = v23 != 0;
            if (v23 != 0 && v23 != v17) {
                do {
                    v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v19;
                    v22 = (void *)(v20 + (v21 << 4));
                    v25 = *(uint64_u *)v22;
                    v24 = v25 != 0;
                } while (v25 != 0 && v25 != v17);
            }
            if (v24 != 0) {
                v26 = ((uint64_t)v22 - v20) >> 4;
                for (;;) {
                    if (v18 == v26) break;
                    v27 = (void *)(v20 + ((uint64_t)v26 << 4));
                    if (*(uint64_u *)v27 == 0) goto continue_1444d394a;
                    if (v26 == v18) break;
                    rbp = *(uint64_u *)(v27 + 8);
                    if (rbp != 0) goto L_b35;
                    return 0;
                continue_1444d394a:
                    v26 = v26 + 1;
                }
            }
        }
        rbp = sub_140c275f0(v16->f0x270_64, v17);
        if (rbp == 0) {
            return 0;
        }
        sub_140c27880((void *)v16 + 584, local_60, local_70);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = rbp;
        }
    L_b35:
        *(uint32_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0;
        if ((uint8_t)((fn_t)*(uint64_u *)(g_1466238b8 + v15))(rbp, v14, local_60)   == 0) {
            return 0;
        }
        sub_140e5eee0(*(uint64_u *)*(uint64_u *)&local_70[8], local_60);
        v13 = v13 + 8;
    } while ((uint64_t)v13 != *(uint64_u *)&local_60[24]);
    return 1;
}
