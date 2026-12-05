#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185af00.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14503f360.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145245810.h"

uint64_t sub_14185af00(struct class_1467149b0 *a1)
{
    struct s_14185af30_0 *v1;

    v1 = (struct s_14185af30_0 *)sub_145245810(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14185af30(v1);
}

uint64_t sub_14185af30(struct s_14185af30_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v5, v6, v7, v13, v18;
    void *v4;
    struct s_14185af30_32 *v8;
    uint32_t v9, v11, v12, v14, v16, v17;
    struct s_14185af30_33 *v10;
    struct s_14185af30_34 *v15;

    v1 = a1->f0x30_8;
    v2 = v1 == 2;
    if (v1 != 3) {
        if (!v2) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v3 = sub_144eb3780(*(uint32_u *)((v2 ? (uint64_t)a1 : 0) + 156));
        if (v3 == 0) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v4 = (void *)(v3 + 64);
        a1 = (struct s_14185af30_0 *)sub_144eb37f0(v4);
        if (a1 != NULL) {
            return (uint64_t)a1;
        }
        a1 = (struct s_14185af30_0 *)sub_14503f360(v4);
        if (a1 != NULL) {
            v5 = sub_144f3aef0(a1->f0x9c_32);
            if (v5 != 0) {
                v6 = sub_1450e52e0(v5 + 16, 54);
                v7 = sub_144dc06c0((uint32_t)v6);
                if ((uint32_t)v7 < *(uint32_u *)&g_1498f801c) {
                    return (uint64_t)a1;
                }
            }
        }
    } else {
        v8 = (struct s_14185af30_32 *)sub_144f03110(a1->f0x9c_32);
        if (v8 == NULL) {
            return (uint64_t)a1;
        }
        v9 = v8->f0x50_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = v10->f0x0_64;
                if (v13 != 0) {
                    a1 = (struct s_14185af30_0 *)(v13 + v11 * v10->f0x8_32);
                    return (uint64_t)a1;
                }
            }
        }
        v14 = v8->f0x4c_32;
        if (v14 == 0x1ffff) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
            v18 = v15->f0x0_64;
            if (v18 != 0) {
                a1 = (struct s_14185af30_0 *)(v18 + v16 * v15->f0x8_32);
                return (uint64_t)a1;
            }
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}
