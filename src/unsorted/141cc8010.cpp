#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc8010.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af120.h"
#include "unsorted/140440e30.h"
#include "unsorted/14062b8c0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e51210.h"

uint64_t class_146208150::sub_141cc8010(uint64_t a2, uint32_t a3)
{
    uint8_t v1, v17;
    uint64_t v2, v3;
    uint32_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v22, v23;
    void *v6, *v19, *v21;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    this->f0x58_32 = 0x3fffff;
    v1 = this->f0x84_8 & 0xf8;
    this->f0x84_8 = v1;
    if (a2 == 0x15c50f0697e94e34) {
        return 0x15c50f0697e94e34;
    }
    v2 = *(uint32_u *)&g_14a92e938;
    v3 = a2 / v2;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((a2 % v2) << 2));
    if (v4 == -1) {
        return v3;
    }
    v3 = *(uint64_u *)&g_14a92e920;
    v5 = v4;
    for (;;) {
        v6 = (void *)(v3 + ((uint64_t)v5 << 4));
        if (*(uint64_u *)v6 == a2) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        if (v7 == -1) {
            return v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    if (v8 == -1) {
        return v8;
    }
    v9 = v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return v9;
    }
    v10 = *(uint32_u *)&g_14a92e8ac;
    v11 = a3 & 0xfffffff;
    this->f0x84_8 = v1 | 1;
    v12 = ((v10 & 0x3f) << 22) | v9;
    this->f0x58_32 = v12;
    if (v11 != 0xfffffff) {
        v13 = *(uint32_u *)&g_14ab42e90;
        if (v11 >= v13 && v11 - v13 < *(uint32_u *)&g_14ab42e98) {
            sub_144da2470(v13, *(uint32_u *)&g_14ab42e94, &local_34, a3);
            v14 = local_34;
            v15 = v14 & 0x3fffff;
            if (v15 != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_38, v12);
                if ((uint8_t)sub_144e51f40(local_38) == 0) {
                    sub_1423d5f20(v12, v14);
                } else {
                    sub_14062b8c0(&local_3c, v12);
                    v16 = local_3c & 0x3fffff;
                    v17 = (v15 != v16) | (v16 == 0x3fffff);
                    if (v17 != 0) {
                        return ((uint64_t)v16 & 0xffffffffffffff00) | v17;
                    }
                }
            }
        }
    }
    v18 = *(uint32_u *)(*(uint64_u *)&g_148420a10 + ((a2 % *(uint32_u *)&g_148420a18) << 2));
    if (v18 == -1) {
        v3 = 0x3fffff;
        this->f0x78_32 = v3;
        return v3;
    }
    v19 = *(ptr_u *)&g_148420a00;
    v20 = v18;
    for (;;) {
        v21 = ((char *)(v19)) + ((uint64_t)v20 << 4);
        if (*(uint64_u *)v21 == a2) break;
        v22 = *(uint32_u *)(((char *)(v21)) + 12);
        if (v22 == -1) {
            v3 = 0x3fffff;
            this->f0x78_32 = v3;
            return v3;
        }
        v20 = v22;
    }
    v23 = *(uint32_u *)(((char *)(v21)) + 8);
    if (v23 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((*(uint32_u *)&g_14842098c & 0x3f) << 22) | (v23 & 0x3fffff);
    }
    this->f0x78_32 = v3;
    return v3;
}
