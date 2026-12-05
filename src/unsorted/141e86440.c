#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e86440.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140320090.h"
#include "unsorted/1404f4210.h"
#include "unsorted/144e9b660.h"
#include "unsorted/144f97130.h"
#include "unsorted/145647140.h"

int32_t sub_141e86440(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v34, v35, v36;
    void *v3, *v5, *v7, *v8, *v9, *v23, *v32, *v33;
    uint32_t v4;
    v256_t v31;
    uint8_t local_d8[64];
    uint64_t local_98;
    uint8_t local_90[80];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2 + a1;
    *(uint64_u *)&local_90[72] = a2;
    v2 = a3 + a4 + v1 + a5;
    v3 = (void *)XMemVirtualAlloc(0, v2, 0x42000, 7, 1);
    if (v3 == NULL) {
        v4 = 0;
    L_b19:
        return v4;
    }
    *(ptr_u *)&g_1475df188 = v3;
    *(uint64_u *)&g_1475df190 = v1;
    if ((uint32_t)VirtualFree(v3, a1, 0x8002) == 0) {
        return 0;
    }
    *(ptr_u *)&local_90[48] = v3;
    v5 = v3 + a1;
    v6 = *(uint64_u *)&local_90[72];
    if ((uint32_t)VirtualFree(v5, v6, 0x8002) == 0) {
        return 0;
    }
    v7 = v5 + v6;
    *(ptr_u *)&local_90[56] = v5;
    *(ptr_u *)&g_1475df140 = v7;
    *(ptr_u *)&g_1475df138 = v7;
    if ((uint32_t)VirtualFree(v7, a3, 0x8002) == 0) {
        return 0;
    }
    v8 = v7 + a3;
    *(ptr_u *)&g_1475df148 = v8;
    if ((uint32_t)VirtualFree(v8, a4, 0x8002) == 0) {
        return 0;
    }
    v9 = v8 + a4;
    *(ptr_u *)&local_90[64] = v9;
    *(ptr_u *)&g_1475df150 = v9;
    if (XMemVirtualAlloc(*(uint64_u *)&local_90[48], a1, 0x20406000, 39, 4100)   == 0) {
        return 0;
    }
    if (XMemVirtualAlloc(*(uint64_u *)&local_90[56], *(uint64_u *)&local_90[72], 0x20406000, 39, 5124)   == 0) {
        return 0;
    }
    if (XMemVirtualAlloc(v7, a3, 0x20406000, 39, 0x8404)   == 0) {
        return 0;
    }
    if (XMemVirtualAlloc(v8, a4, 0x20406000, 39, 9220)   == 0) {
        return 0;
    }
    *(ptr_u *)&local_90[8] = v8;
    v10 = a5;
    if (XMemVirtualAlloc(*(uint64_u *)&local_90[64], v10, 0x20406000, 39, 8196)   == 0) {
        return 0;
    }
    v11 = *(uint64_u *)&local_90[72];
    v12 = a3 >> 16;
    v13 = a1 >> 16;
    v14 = a4 >> 16;
    *(uint64_u *)&local_90[40] = v1;
    v15 = v10 >> 16;
    *(ptr_u *)&local_90[32] = v7;
    *(uint64_u *)&local_90[24] = v12;
    *(uint64_u *)&local_90[16] = v15;
    v16 = v11 >> 16;
    *(uint64_u *)&local_90[72] = v16;
    v17 = v12 + v14 + (v16 + v13) + v15;
    v18 = v17 << 3;
    __chkstk();
    v19 = (uint64_t)local_d8 - ((v18 + 15) & 0xfffffffffffffff0);
    local_98 = v17;
    v20 = v19 - 32;
    v21 = XMemAllocatePhysicalPages(640, &local_98, v19);
    v22 = local_98;
    if ((uint32_t)v21 == 0 || v22 != v17) {
        if (v22 != 0) {
            XMemFreePhysicalPages(v22, v19);
        }
    } else {
        v23 = (void *)sub_144f97130(v18);
        *(ptr_u *)&g_1475df180 = v23;
        memcpy(v23, v19, v18);
        if (XMemMapPhysicalPages(*(uint64_u *)&local_90[8], v14, v19)   == 0) {
            return 0;
        }
        v24 = v19 + (v14 << 3);
        v25 = *(uint64_u *)&local_90[16];
        if (XMemMapPhysicalPages(*(uint64_u *)&local_90[64], v25, v24)   == 0) {
            return 0;
        }
        v26 = v24 + (v25 << 3);
        if (XMemMapPhysicalPages(*(uint64_u *)&local_90[48], v13, v26)   != 0) {
            v27 = v26 + (v13 << 3);
            v28 = *(uint64_u *)&local_90[72];
            if (XMemMapPhysicalPages(*(uint64_u *)&local_90[56], v28, v27)   != 0) {
                v29 = *(uint64_u *)&local_90[32];
                if (XMemMapPhysicalPages(v29, *(uint64_u *)&local_90[24], v27 + (v28 << 3))   != 0) {
                    v30 = v2 - *(uint64_u *)&local_90[40];
                    v31 = *(v256_t *)&g_14615c340;
                    *(uint32_u *)local_d8 = 1;
                    *(uint64_u *)&local_d8[8] = 0;
                    *(uint64_u *)&local_d8[16] = v30;
                    *(uint64_u *)&local_d8[24] = 0x1000100000001;
                    v32 = *(ptr_u *)&g_1475df048;
                    *(v256_u *)&local_d8[32] = v31;
                    v33 = *(ptr_u *)v32;
                    *(uint64_u *)v20 = 0;
                    v34 = v19 - 16;
                    *(ptr_u *)v34 = local_90;
                    v35 = v19 - 24;
                    *(ptr_u *)v35 = (void *)&g_1463fa690;
                    v36 = VTCALL(v33, 133)(v32, v29, local_d8, 0xffffffff);
                    sub_144e9b660((uint32_t)v36);
                    v4 = ((uint64_t)&local_98 & 0xffffffffffffff00) | (uint8_t)((int32_t)v36 > -1);
                    if ((int32_t)v36 < 0) goto L_b19;
                    *(uint8_t *)(v19 - 8) = 0;
                    *(uint8_t *)v34 = 39;
                    *(uint8_t *)v35 = 1;
                    *(uint32_u *)v20 = 415;
                    sub_140320090(&g_1475df0e8, (uint32_t)v30 >> 2, 4, 1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    *(uint64_u *)&g_1475df108 = *(uint64_u *)local_90;
                    *(uint64_u *)&g_1475df120 = *(uint64_u *)&g_1475df138;
                    goto L_b19;
                }
            }
        }
    }
    return 0;
}
