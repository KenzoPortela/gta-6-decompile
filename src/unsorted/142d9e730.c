#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9e730.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/144e58ce0.h"

int8_t sub_142d9e730(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142d9e730_32 *v1;
    uint32_t v2, v4, v8;
    void *v3, *v9;
    uint64_t v5, v10, v11;
    struct s_142d9e730_33 *v6;
    struct s_142d9e730_34 *v7;

    v1 = (struct s_142d9e730_32 *)sub_1409ecbc0(a1);
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = v1->f0x20_32;
            if (v2 != 0) {
                v3 = a3;
                do {
                    v4 = *(uint32_u *)v3;
                    v5 = 0;
                    do {
                        if (*(uint32_u *)((void *)v1 + v5 + 36) == v4) {
                            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                        }
                        v5 = v5 + 4;
                    } while ((uint64_t)v2 << 2 != v5);
                    v3 = v3 + 4;
                } while ((uint64_t)v3 != (uint64_t)a3 + ((uint64_t)a2 << 2));
            }
        }
    }
    v6 = (struct s_142d9e730_33 *)sub_144e59150(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142d9e730_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v8 = v7->f0x4c_32;
    v9 = (void *)v7->f0x50_64;
    v10 = 0;
    for (;;) {
        v11 = sub_1402f4220(v8, v9, *(uint32_u *)(a3 + v10));
        if ((uint8_t)v11 != 0) {
            return v11;
        }
        if (((uint64_t)a2 << 2) - 4 != v10) {
            v10 = v10 + 4;
        } else {
            break;
        }
    }
    return v11;
}
