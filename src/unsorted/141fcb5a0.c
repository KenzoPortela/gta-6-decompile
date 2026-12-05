#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcb5a0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/140b2ab70.h"
#include "unsorted/140b565b0.h"
#include "unsorted/14150de40.h"
#include "unsorted/142badac0.h"
#include "unsorted/142bb5d50.h"
#include "unsorted/142bc5470.h"
#include "unsorted/142bc55a0.h"
#include "unsorted/142bc56c0.h"
#include "unsorted/142bc57c0.h"
#include "unsorted/142bc5900.h"
#include "unsorted/142bc5950.h"
#include "unsorted/142bc5a70.h"
#include "unsorted/144de8000.h"
#include "unsorted/145376d50.h"

void sub_141fcb5a0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6;
    uint8_t local_80[48];
    uint8_t local_50[12];

    sub_140b56a70(a1, a2, local_50);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = a3 + 72;
    *(ptr_u *)&local_80[16] = a3 + 24;
    *(ptr_u *)&local_80[40] = a3 + 8;
    *(ptr_u *)&local_80[32] = a3 + 40;
    *(ptr_u *)&local_80[24] = a3 + 56;
    v4 = 0;
    v5 = a4;
    v6 = (uint64_t)local_50;
    for (;;) {
        v7 = v2 + v4;
        v8 = *(uint32_u *)(v7 + 4);
        if (v8 <= 6) {
            switch ((uint64_t)v8) {
            case 0:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_1402e3f60(local_80, *(uint32_u *)v7, 1, (v5 & 0xffffffffffff0000) | 0xffff);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5470(*(uint64_u *)&local_80[40], local_80, __noarg, __noarg);
                }
                sub_145376d50(local_80);
                v5 = __clobbered_r9;
                v6 = __clobbered_r8;
                break;
            case 1:
                if ((uint8_t)a4 != 0) {
                    *(uint64_u *)local_80 = 0;
                    *(uint8_t *)&local_80[8] = 0;
                    sub_1400f7a40(local_80, *(uint32_u *)v7, (v6 & 0xffffffffffff0000) | 0xffff);
                    if (*(uint64_u *)local_80 != 0) {
                        sub_142bc55a0(*(uint64_u *)&local_80[16], local_80, __noarg);
                    }
                    sub_144de8220(local_80);
                    v5 = __clobbered_r9;
                    v6 = __clobbered_r8;
                }
                break;
            case 2:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bb5f90(local_80, *(uint32_u *)v7);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc56c0(*(uint64_u *)&local_80[32], local_80);
                }
                sub_140b2ab70(local_80);
                v5 = __clobbered_r9;
                v6 = __clobbered_r8;
                break;
            case 3:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bc57c0(local_80, *(uint32_u *)v7);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5800(*(uint64_u *)&local_80[24], local_80);
                }
                sub_142badb70(local_80);
                v5 = __clobbered_r9;
                v6 = __clobbered_r8;
                break;
            case 4:
                *(uint64_u *)local_80 = 0;
                *(uint8_t *)&local_80[8] = 0;
                sub_142bc5900(local_80, *(uint32_u *)v7);
                if (*(uint64_u *)local_80 != 0) {
                    sub_142bc5950(v3, local_80);
                }
                sub_140018d40(local_80);
                v5 = __clobbered_r9;
                v6 = __clobbered_r8;
                break;
            case 5:
                break;
            case 6:
                *(uint32_u *)local_80 = 0;
                *(uint8_t *)&local_80[4] = 0;
                sub_142bb6000(local_80, *(uint32_u *)v7);
                if (*(uint32_u *)local_80 != 0) {
                    sub_142bc5a70(a3 + 88, local_80);
                }
                sub_14150de40(local_80);
                v5 = __clobbered_r9;
                v6 = __clobbered_r8;
                break;
            default:
                __unreachable();
            }
        }
        v4 = v4 + 8;
        if ((uint64_t)v1 << 3 == v4) break;
    }
    return;
}
