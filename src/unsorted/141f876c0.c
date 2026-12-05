#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f876c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145384c10.h"

uint64_t sub_141f876c0(struct s_141f876c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_140066b50_0 *v2;
    uint8_t v4;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 1) & 1);
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    v3 = sub_145384c10(a1, 0, 0);
    v1 = sub_140066b50(v2, 0x85f13c30);
    if ((uint8_t)v1 != 0) {
        if (a2 != 0) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 1) & 1);
        }
        v1 = sub_140066b50(v2, 0x1ee336fc);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 1) & 1);
        }
    } else {
        v4 = a2 == 0;
        if ((v4 & (uint8_t)v3) == 0) {
            if ((uint8_t)v3 != 0) {
                v1 = (v1 & 0xffffffffffffff00) | v4;
                return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 1) & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | ((a2 == 1) & a3);
            return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 0) & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | 0) & 1);
}
