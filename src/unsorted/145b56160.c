#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b56160.h"
#include "unsorted/1439ce850.h"
#include "unsorted/144d9a260.h"

void sub_145b56160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14aaf4194 = 0;
    v1 = *(uint64_u *)&g_14aaf4198;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14aaf4198 = 0;
    *(uint32_u *)&g_14aaf4190 = 0;
    sub_145b561c0();
    sub_145b561b0(); return;
}

void sub_145b561b0(void)
{
    sub_145b56250(); return;
}

int8_t sub_145b561c0(void)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145b561c0_32 *v9, *v10;

    v1 = *(uint32_u *)&g_14aaf41a8;
    v2 = *(uint32_u *)&g_14aaf41b0;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        *(uint32_u *)&g_14aaf41b0 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_14aaf41a0;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145b561c0_32 *)v9->f0x10_64;
                sub_144d9c130(v9);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = *(ptr_u *)&g_14aaf41a0;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    *(uint32_u *)&g_14aaf41b0 = 0;
    return v4;
}

void sub_145b56250(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v6, v7, v8;
    struct s_145b56250_32 *v5;

    v1 = *(uint32_u *)&g_14aaf416c;
    v2 = *(ptr_u *)&g_14aaf4170;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                v5->f0x3c_32 = 0;
                v6 = v5->f0x40_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                v5->f0x38_32 = 0;
                v5->f0x40_64 = 0;
                v5->f0x2c_32 = 0;
                v7 = v5->f0x30_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v5->f0x28_32 = 0;
                v5->f0x30_64 = 0;
                v5->f0x14_32 = 0;
                v8 = v5->f0x18_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                sub_144d9c130(v5);
                v4 = *(uint32_u *)&g_14aaf416c;
                v2 = *(ptr_u *)&g_14aaf4170;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    *(uint32_u *)&g_14aaf416c = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14aaf4170 = 0;
    *(uint32_u *)&g_14aaf4168 = 0;
    return;
}
