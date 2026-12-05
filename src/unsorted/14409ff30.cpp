#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409ff30.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409fb50.h"

int8_t class_1465a3350::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v10, v11, v12, v13, v15, v16, v18, v20, v21, v22;
    void *v6, *v7, *v9, *v14, *v17, *v19;
    uint8_t v23;
    uint8_t local_60[32];

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = a2->f0x20_64;
    v5 = this->f0x20_64;
    v6 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 32);
    v7 = (void *)(v5 == 1 ? 0 : v5 + (uint64_t)this + 32);
    *(ptr_u *)&local_60[24] = v6;
    *(uint64_u *)&local_60[8] = -(uint64_t)local_60;
    *(ptr_u *)&local_60[16] = v7;
    v8 = *(uint64_u *)&local_60[8];
    v9 = *(ptr_u *)&local_60[16];
    v10 = 0;
    for (;;) {
        v11 = v10 << 3;
        v12 = *(uint64_u *)&local_60[24] + v11;
        v13 = *(uint64_u *)v12;
        v14 = (void *)(v13 == 1 ? v13 : v8 + (uint64_t)v6 + v13);
        *(ptr_u *)local_60 = v14;
        v15 = sub_1402a6b60(v14);
        v16 = *(uint64_u *)v12;
        v17 = ((char *)(v9)) + v11;
        v18 = *(uint64_u *)v17;
        v19 = (void *)(v18 == 1 ? v18 : v8 + (uint64_t)v7 + v18);
        *(ptr_u *)local_60 = v19;
        v20 = sub_1402a6b60(v19);
        v21 = *(uint64_u *)v17;
        v22 = strcmp(((void *)((uint8_t)v20 == 0 ? (uint64_t)&g_14678d1ba : (v21 == 1 ? 0 : (uint64_t)v7 + v21))), ((void *)((uint8_t)v15 == 0 ? (uint64_t)&g_14678d1ba : (v16 == 1 ? 0 : (uint64_t)v6 + v16))));
        v23 = (uint32_t)v22 == 0;
        if ((uint32_t)v22 != 0) {
            return v23;
        }
        if (v3 - 1 != v10) {
            v6 = ((char *)(v6)) + 8;
            v10 = v10 + 1;
            v7 = ((char *)(v7)) + 8;
        } else {
            break;
        }
    }
    return v23;
}
