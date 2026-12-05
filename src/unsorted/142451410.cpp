#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142451410.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018ad80.h"
#include "unsorted/141e28e90.h"

int8_t class_1461d7c70::vf9(uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v5;
    void *v3, *v6;
    uint64_t v4, v7;
    bool v8;

    v1 = this->f0x110_32;
    if ((v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_1475a09a4;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1475a09a8;
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)(v3)) + v4) == a2) {
                    return 1;
                }
                v4 = v4 + 4;
            } while ((uint64_t)v2 << 2 != v4);
        }
    }
    if ((v1 & 2) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)&g_1475a09c4;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_1475a09c8;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(((char *)(v6)) + v7) == a2;
        if (v8) break;
        if (((uint64_t)v5 << 2) - 4 != v7) {
            v7 = v7 + 4;
        } else {
            break;
        }
    }
    return v8;
}
