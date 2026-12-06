#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a90f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140c3d4e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fce000.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/14546c910.h"

void sub_145a90f50(struct class_1466712d0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145a90f50_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145a90f50_33 *v3;
    struct s_144f02e30_0 *v6;
    struct s_145a90f50_34 *v7;
    struct s_145a90f50_39 *v8;
    uint64_t v9;
    struct s_145a90f50_35 *v10;
    struct s_145a90f50_36 *v11;
    struct s_144ef62d0_0 *v12;
    struct s_145a90f50_37 *v13;
    struct s_145a90f50_38 *v14;

    v1 = (struct s_145a90f50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145a90f50_33 *)sub_144dd7510(v2);
    if (v3 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        v4 = 0;
        sub_14546c910(a1, v4); return;
    }
    v5 = v3->f0x9c_32;
    if ((uint8_t)sub_140c3d4e0(v5, 0xffffffff, 0, (a4 & 0xffffffffffffff00) | 1) != 0) {
        v4 = 0;
        sub_14546c910(a1, v4); return;
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    v7 = (struct s_145a90f50_34 *)sub_144ef6310(v2);
    if (v7 != NULL) {
        v8 = (struct s_145a90f50_39 *)sub_144fce000(v7->f0x14_32);
        if (v8 != NULL) {
            v9 = sub_1403f15c0(v8->f0x58_32, v8->f0x88_32);
            if (v6 != NULL && (uint8_t)v9 != 0) {
                if (sub_144f02e30(v6, 0) != 0) {
                    v4 = 0;
                    sub_14546c910(a1, v4); return;
                }
            }
        }
    }
    v10 = (struct s_145a90f50_35 *)sub_144eb3780(v5);
    v11 = (struct s_145a90f50_36 *)sub_144eb37f0((void *)v10 + 64);
    if (v11 != NULL) {
        v12 = (struct s_144ef62d0_0 *)sub_144e59150(v11->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v12, 0) != 0) {
            if ((void *)v11 == v1) {
                return;
            }
            if ((uint8_t)sub_144e3fa30(v11->f0x9c_32) == 0) {
                return;
            }
        }
    }
    v13 = (struct s_145a90f50_37 *)sub_14528e870((void *)v10 + 280, (uint32_t)(int8_t)v10->f0x40_8);
    if (v13 == NULL) {
        v4 = 2;
    } else {
        v14 = (struct s_145a90f50_38 *)v13->f0x10_64;
        if ((((void *)v11 == v14) | (v14 == NULL)) != 0) {
            v4 = 2;
        } else {
            if ((uint8_t)sub_144e3fa30(v14->f0x9c_32) == 0) {
                return;
            }
            v4 = 2;
        }
    }
    sub_14546c910(a1, v4); return;
}
