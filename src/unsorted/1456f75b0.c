#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f75b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/140c22c70.h"
#include "unsorted/1417a1380.h"
#include "unsorted/14549b1f0.h"
#include "unsorted/14549cd50.h"

void sub_1456f75b0(struct s_1456f75b0_0 *a1, struct s_14549cb50_0 *a2, void *a3)
{
    uint64_t v1, v3, v16, v18, v19, v20;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v17, v21;
    struct s_1456f75b0_32 *v4;
    uint16_t v5;
    uint8_t v7;
    void *v8, *v10;
    struct s_1417a16c0_0 *v9;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    *(ptr_u *)&local_68[24] = a3 + 192;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a3 + (v1 << 2) + 112);
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 == 0xffff) break;
        if ((uint32_t)v3 > 4799) goto continue_b12;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v4->f0x48_16 != 0;
        if (v6 >= v5 || ((v5 != 0) | v7) == 0) goto continue_b12;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b12;
        *(ptr_u *)&local_68[32] = a2;
        v9 = *(ptr_u *)&local_68[24];
        v10 = v8 + (uint64_t)v6 * 52;
        v11 = *(uint32_u *)(v10 + 24);
        local_74 = v11;
        v12 = *(uint32_u *)(v10 + 28);
        local_6c = v12;
        sub_1417a16c0(v9, local_68, &local_74);
        if (*(uint8_t *)&local_68[16] == 1) {
            v13 = *(uint32_u *)&local_68[12];
            *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v13 & 0xf) << 2) + 16) = v11;
        }
        sub_1417a16c0(*(uint64_u *)&local_68[24], local_68, &local_6c);
        if (*(uint8_t *)&local_68[16] == 1) {
            v14 = *(uint32_u *)&local_68[12];
            *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v14 & 0xf) << 2) + 16) = v12;
        }
        v15 = a1->f0x4_32 + 1;
        a1->f0x4_32 = v15;
        v16 = a1->f0x8_64 + ((uint64_t)v15 << 4);
        *(uint32_u *)v16 = 0;
        *(uint32_u *)(v16 + 4) = v2;
        v17 = a1->f0x4_32;
        v18 = a1->f0x8_64 + ((uint64_t)v17 << 4);
        *(ptr_u *)(v18 + 8) = (void *)a1 + 16;
        a1->f0x10_64 = v18;
        v19 = sub_14549cd50(a1, v17);
        a2 = *(ptr_u *)&local_68[32];
        v20 = a1->f0x8_64 + ((uint64_t)(uint32_t)v19 << 4);
        *(uint64_u *)*(uint64_u *)(v20 + 8) = v20;
        local_70 = v2;
        sub_140c22c70(a2, local_68, &local_70);
        v21 = *(uint32_u *)&local_68[12];
        *(ptr_u *)((v21 & 0xf) * 48 + ((uint64_t)(v21 >> 4) * 784 + *(uint64_u *)local_68) + 40) = v10;
    continue_b12:
        v1 = v1 + 1;
    } while (v1 != 20);
    return;
}
