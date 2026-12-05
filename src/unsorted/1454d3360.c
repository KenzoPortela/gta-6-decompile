#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d3360.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14011bb20.h"
#include "unsorted/140d11850.h"
#include "unsorted/144fcadf0.h"
#include "unsorted/14529f640.h"
#include "unsorted/1453c0060.h"

int8_t sub_1454d3360(struct s_1454d3360_0 *a1)
{
    struct s_1454d3360_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    struct s_1454d3360_33 *v3;
    void *v9;
    struct s_1454d3360_34 *v10;
    struct s_1454d3360_35 *v11;
    uint64_t v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1454d3360_32 *)sub_14529f640(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x164_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0xfffe0000;
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    if ((v7 == 0 && v8 == v4) || ((v7 == 0) & (v8 == v4)) == 1) {
        v9 = (void *)v3->f0x0_64;
        if (v9 != NULL) {
            v10 = (struct s_1454d3360_34 *)sub_1453c0100(*(uint32_u *)(v9 + v5 * v3->f0x8_32 + 156));
            if (v10 != NULL) {
                v11 = (struct s_1454d3360_35 *)v10->f0x18_64;
                v12 = sub_144fcadf0(v11->f0x44_32, v11->f0x48_64, a1);
                if ((uint8_t)v12 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
