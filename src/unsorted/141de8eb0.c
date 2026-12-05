#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de8eb0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1404e0f50.h"
#include "unsorted/141191500.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144fcb2d0.h"
#include "unsorted/1452d5b70.h"
#include "unsorted/145534890.h"

void *sub_141de8eb0(struct s_141de8eb0_0 *a1)
{
    uint64_t v1, v6, v7, v9, v12;
    uint32_t v2, v10;
    uint16_t v3;
    bool v4;
    void *v5, *v8, *v11;
    uint8_t local_88[64];

    v1 = a1->f0x1d68_64;
    if (v1 != 0) {
        return (void *)(v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
    }
    v2 = a1->f0x18e0_32;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v3 = a1->f0x1964_16;
    v4 = v2 == 1;
    if (v3 != 0) {
        sub_145534890(local_88, ":%d", v3);
    }
    v5 = (void *)a1 + 6372;
    v6 = strlen(v5);
    v7 = strlen(local_88);
    v8 = (void *)a1 + 6502;
    v9 = strlen(v8);
    v10 = sub_144db6ef0(a1->f0x1d8c_32) + ((uint32_t)v7 + (uint32_t)v6 + (uint32_t)v9 + v4) + 9;
    v11 = (void *)sub_141191590(a1->f0x1e10_64, v10);
    a1->f0x1d68_64 = (uint64_t)v11;
    if (v11 == NULL) {
        v1 = 0;
    } else {
        v12 = sub_1452d5b70(a1->f0x1d70_64, a1->f0x1d8c_32);
        sub_144fcb2d0(v11, v10, "%s://%s%s%s%s", v4 ? (uint64_t)"https" : (uint64_t)"http", v5, local_88, v8, v12);
        v1 = a1->f0x1d68_64;
    }
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_14678d1bb);
}
