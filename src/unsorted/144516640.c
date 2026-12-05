#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144516640.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/144da6540.h"

void sub_144516640(uint32_t a1, void *a2)
{
    struct s_144516640_32 *v1;
    struct s_144516640_33 *v2;
    uint32_t v3, v4, v12, v15;
    void *v5, *v13, *v16;
    uint64_t v6, v7, v9, v10, v11, v14;
    struct s_144516640_34 *v8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144516640_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1394_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x1398_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = v6 + 12;
            v4 = v4 + (*(uint32_u *)(v5 + v6 + 4) == a1);
            v6 = v7;
        } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 3) != v6);
    }
    v8 = (struct s_144516640_34 *)sub_140aeb590(v4, 0, &g_14abc4288);
    *(ptr_u *)a2 = v8;
    v9 = *(uint64_u *)&g_14abce178;
    if (((v9 + 0x1fffff >= (uint64_t)v8) & (v9 <= (uint64_t)v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)a2 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)a2 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v8 = *(ptr_u *)a2;
        }
    }
    if (((v4 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    v12 = v2->f0x1394_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v2->f0x1398_64;
    v14 = 0;
    v15 = 0;
    do {
        v16 = v13 + v14;
        if (*(uint32_u *)(v16 + 4) == a1) {
            *(uint32_u *)((void *)v8 + v8->f0x10_32 * v15 + 40) = *(uint32_u *)v16;
            v15 = v15 + 1;
        }
        v14 = v14 + 12;
    } while (((uint64_t)v12 << 2) + ((uint64_t)v12 << 3) != v14);
    return;
}
