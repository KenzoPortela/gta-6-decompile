#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bf100.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145272f60.h"

int32_t sub_1420bf100(struct s_144db7a60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1420bf100_32 *v1;
    uint32_t v2, v7, v8, v11;
    struct s_1420bf100_33 *v3;
    struct s_1420bf100_34 *v4;
    void *v5;
    uint64_t v6;
    struct s_1420bf100_36 *v9;
    struct s_1420bf100_37 *v10;

    v1 = (struct s_1420bf100_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        v2 = a2 + 6000;
    } else {
        v3 = (struct s_1420bf100_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = a2 + 6000;
        } else {
            v4 = (struct s_1420bf100_34 *)v3->f0x1eb0_64;
            if (v4 == NULL) {
                v2 = a2 + 6000;
            } else {
                v5 = (void *)v4->f0x78_64;
                if (v5 == NULL) {
                    v2 = a2 + 6000;
                } else if ((uint8_t)sub_145272f60(v5 + 24, 2, 31) != 0) {
                    v2 = 2500;
                } else {
                    v2 = a2 + 6000;
                }
            }
        }
    }
    v6 = sub_144dc06c0(a3);
    v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v6 < v2) {
        return v7;
    }
    v8 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v9 = (struct s_1420bf100_36 *)sub_144e58940(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1420bf100_37 *)sub_144eb3780(v9->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x2c_32;
        if (v11 != 0) {
            if ((uint32_t)sub_144dc06c0(v11) <= 349) {
                return v7;
            }
        }
    }
    return 0;
}
