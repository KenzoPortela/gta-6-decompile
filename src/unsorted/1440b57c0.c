#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b57c0.h"
#include "unsorted/140001000.h"

int8_t sub_1440b57c0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v7, v8;
    struct s_1440b57c0_32 *v5;
    uint8_t v9;

    if (a1 == 0) {
        rax = 0;
    } else {
        v1 = 0;
        for (;;) {
            if (a4 == 0) {
                v2 = (rax & 0xffffffffffffff00) | 1;
            } else {
                v2 = (rax & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a2 + v1 + 24) == a4);
            }
            v3 = *(uint32_u *)(a2 + v1 + 16);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if ((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0) {
                        v6 = 0;
                    } else {
                        v6 = (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
            } else {
                v6 = 0;
            }
            v9 = (uint8_t)v2 & (v6 == (uint64_t)a3);
            rax = (v2 & 0xffffffffffffff00) | v9;
            if (v9 != 0) {
                return rax;
            }
            if (((uint64_t)a1 << 5) - 32 != v1) {
                v1 = v1 + 32;
            } else {
                break;
            }
        }
    }
    return rax;
}
