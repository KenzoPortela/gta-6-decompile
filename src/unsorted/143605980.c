#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605980.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401f7500.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145272f60.h"

void *class_14647a150__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605980_32 *v1;
    uint32_t v2, v3;
    struct s_143605980_33 *v4;
    struct s_143605980_36 *v5;
    struct s_143605980_34 *v6;
    struct s_143605980_35 *v7;
    void *v8, *v9;

    v1 = (struct s_143605980_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143605980_33 *)sub_144fa1860(v3);
    if (v4 != NULL) {
        if ((v4->f0xe40_8 & 0x20) != 0) {
            v5 = (struct s_143605980_36 *)sub_144d9f7c0(v3);
            if (v5 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v2 = v5->f0x6ece_8 != 0 ? (uint32_t)0x7fa63dcf : 0x29daedae;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    if (sub_144e58980(v3) == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v6 = (struct s_143605980_34 *)sub_144d9f7c0(v3);
    if (v6 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v7 = (struct s_143605980_35 *)v6->f0x1eb0_64;
    if (v7 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v8 = (void *)v7->f0x20_64;
    if (v8 != NULL) {
        v9 = v8 + 24;
        if ((uint8_t)sub_145272f60(v9, 2, 20) != 0) {
            v2 = 0x1bbbad68;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if ((uint8_t)sub_145272f60(v9, 2, 1) != 0) {
            v2 = 0x3e5adf3c;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if ((uint8_t)sub_145272f60(v9, 2, 30) != 0) {
            v2 = 0xe55126af;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = 0xe4df46d5;
    *(uint32_u *)a2 = v2;
    return a2;
}
