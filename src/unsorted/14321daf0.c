#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321daf0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t sub_14321daf0(struct class_1463da560 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v11;
    void *v3, *v6;
    uint32_t local_14;

    v1 = a1->f0x44_32;
    v2 = *(uint32_u *)&g_14abcc550;
    v3 = (void *)(uint64_t)(v1 / v2);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % v2) << 2));
    if (v4 == -1) {
        a1->f0x5c_32 = 0x3fffff;
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v5 = v4;
    for (;;) {
        v6 = v3 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            a1->f0x5c_32 = 0x3fffff;
            return (uint64_t)v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = *(uint32_u *)&g_14abcc4c4;
        v10 = v8 & 0x3fffff;
        v11 = ((v9 & 0x3f) << 22) | v10;
        a1->f0x5c_32 = v11;
        if (v10 == 0x3fffff) {
            return v10;
        }
        sub_1451d0a60(&local_14, v11, v9);
        v3 = (void *)sub_144fefc40((void *)a1 + 88, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 47);
        return (uint64_t)v3;
    }
    v3 = (void *)(uint64_t)v8;
    a1->f0x5c_32 = 0x3fffff;
    return (uint64_t)v3;
}
