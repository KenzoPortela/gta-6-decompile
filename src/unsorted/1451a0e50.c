#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a0e50.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14004b990.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/1402dee20.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f578f0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1451a1160.h"
#include "unsorted/1458073f0.h"

void sub_1451a0e50(struct s_1451a0e50_0 *a1, struct s_1451a0e50_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;
    uint32_t local_34;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)(g_1488ce010 + (v1 << 2));
    a2->f0x4_32 = 0;
    local_34 = 0xffffffff;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = *(uint16_u *)(g_1488cda10 + v1 * 768 + ((uint64_t)(uint32_t)v4 << 1));
            v6 = sub_1451a0ee0(a2, v5 * 976 + *(uint64_u *)&g_146b52050, &local_34);
            *(uint32_u *)(a1->f0x8_64 + (v5 << 2)) = v6;
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_1451a0ee0(struct s_1451a0ee0_0 *a1, struct s_1451a0ee0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v10, v12, v15, v17, v27;
    struct s_1451a0ee0_35 *v5;
    struct s_1451a0ee0_36 *v6;
    uint8_t v7, v16, v19;
    uint64_t v8, v11, v13, v20, v23, v26;
    void *v9, *v21, *v22;
    struct s_1451a0ee0_37 *v14;
    bool v18;
    struct s_1451a0ee0_32 *v24;
    struct s_1451a0ee0_33 *v25;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[388];

    v1 = a2->f0x348_32;
    sub_1451a1110(local_1c8);
    v2 = v1 & 0xfffdffff;
    if (*(uint32_u *)local_1c8 == v2) {
        return 0;
    }
    v3 = a2->f0x7c_32;
    if ((int8_t)v3 < 0) {
        v4 = (v1 >> 16) & 0xfffffffd;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v4) != 0) {
            v5 = (struct s_1451a0ee0_35 *)sub_144f57850(v2);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_1451a0ee0_36 *)v5->f0x20_64;
            v7 = v6->f0xc2_8 & 1;
            *(ptr_u *)&local_1d8[8] = v6;
            if (v7 != 0) {
                return 0;
            }
            sub_144d9d8a0((uint16_t)v4, local_1c8);
            v8 = *(uint32_u *)local_1c8;
            v9 = (void *)v5->f0x118_64;
            v10 = a1->f0x4_32;
            *(uint32_u *)&local_1d8[4] = v10;
            v11 = v8 * 80;
            v12 = *(uint32_u *)(v9 + v11 + 44);
            if (v12 == 0) {
                return sub_1402deeb0(*(uint32_u *)&local_1d8[4], v10);
            }
            v13 = 0;
            do {
                v14 = *(ptr_u *)&local_1d8[8];
                v15 = *(uint32_u *)(*(uint64_u *)(v5->f0x118_64 + v11 + 48) + (v13 << 2));
                *(uint32_u *)local_1d8 = 0;
                local_1dc = 0xffffffff;
                local_1e0 = 0xffffffff;
                sub_144f578f0(v14->f0xe0_64, v15, &local_1dc, &local_1e0, local_1d8);
                v16 = *(uint32_u *)local_1d8;
                if ((v16 & 4) != 0) goto continue_b19;
                if ((uint8_t)sub_1451a1160(v5, v15) != 0) goto continue_b19;
                v17 = a1->f0x4_32;
                v18 = local_1dc == 0;
                v19 = local_1e0 == 0;
                if (v17 == a1->f0x0_32) {
                    sub_1458073f0(a1, (v17 > 1 ? v17 >> 1 : 1) + v17);
                    v20 = a1->f0x4_32;
                } else {
                    v20 = v17;
                }
                v21 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v20 + 1;
                v22 = v21 + ((uint64_t)(uint32_t)v20 << 4);
                *(ptr_u *)v22 = v5;
                *(uint16_u *)(v22 + 8) = v13;
                *(uint8_t *)(v22 + 10) = (v18 | v19) & ((v16 & 2) == 0);
            continue_b19:
                v13 = v13 + 1;
            } while (v12 != v13);
            v23 = a1->f0x4_32;
            return sub_1402deeb0(*(uint32_u *)&local_1d8[4], v23);
        }
    } else if (*(uint8_t *)&g_148d4229a != 1 || (v3 & 3) == 0) {
        return 0;
    }
    v24 = *(ptr_u *)&g_149f148d8;
    if (v24 == NULL) {
        return 0;
    }
    v25 = (struct s_1451a0ee0_33 *)v24->f0xc8_64;
    if (v25 == NULL || (*(uint8_t *)(v25->f0x20_64 + 194) & 1) != 0) {
        v26 = 0;
    } else {
        *(uint32_u *)&local_1c8[384] = 0;
        v27 = *(uint32_u *)a3;
        if (v27 != -1) {
            v26 = v27;
        } else {
            v26 = sub_1402e0870(v25, local_1c8, a1);
            *(uint32_u *)a3 = v26;
        }
    }
    return v26;
}
