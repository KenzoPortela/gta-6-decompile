#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143811c70.h"
#include "unsorted/140470af0.h"
#include "unsorted/1406b0020.h"
#include "unsorted/141a65f40.h"
#include "unsorted/14275ffe0.h"
#include "unsorted/142760130.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1451b4120.h"

uint64_t sub_143811c70(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1406b0020();
    sub_14275ffe0();
    *(uint32_u *)&g_148fe6c58 = 0xffffffff;
    *(uint32_u *)&g_148fe6c80 = 0xffffffff;
    *(uint32_u *)&g_148fe6ca8 = 0xffffffff;
    *(uint32_u *)&g_148fe6cd0 = 0xffffffff;
    *(uint32_u *)&g_148fe6cf8 = 0xffffffff;
    *(uint32_u *)&g_148fe6d20 = 0xffffffff;
    v1 = *(uint32_u *)&g_14ab56fa4;
    if (v1 != 0) {
        *(uint32_u *)&g_148fe6c58 = *(uint32_u *)&g_14ab56fc0;
        if (v1 != 1) {
            *(uint32_u *)&g_148fe6c80 = *(uint32_u *)&g_14ab57770;
            if (v1 != 2) {
                *(uint32_u *)&g_148fe6ca8 = *(uint32_u *)&g_14ab57f20;
                if (v1 != 3) {
                    *(uint32_u *)&g_148fe6cd0 = *(uint32_u *)&g_14ab586d0;
                    if (v1 != 4) {
                        *(uint32_u *)&g_148fe6cf8 = *(uint32_u *)&g_14ab58e80;
                        if (v1 != 5) {
                            *(uint32_u *)&g_148fe6d20 = *(uint32_u *)&g_14ab59630;
                        }
                    }
                }
            }
        }
    }
    v2 = sub_1451b4140();
    if (((uint32_t)v2 | *(uint32_u *)&g_14ab56fa4) != 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)((uint8_t)sub_144f862f0() ^ 1) << 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_141a65f40)(v3);
}
