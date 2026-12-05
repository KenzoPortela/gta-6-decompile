#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9c090.h"
#include "unsorted/140003910.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14203f350.h"
#include "unsorted/144f9c170.h"
#include "unsorted/144f9c190.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"

void class_146488470::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_144f9c090_32 *v1;
    uint16_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v6, v10;
    struct class_1466a69c0 *v5;
    struct s_144f9c190_0 *v7;
    struct s_144f9c090_33 *v11;
    struct s_144f9c090_34 *v12;
    struct s_144f9c190_0 *v13;

    v1 = (struct s_144f9c090_32 *)sub_1400fd510(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL || (v1->f0x10_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = 0;
        do {
            v5 = ((struct class_1466a69c0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            v6 = (uint64_t)v5->vt->vf1;
            if (v6 != (uint64_t)class_1466a69c0__vf1) {
                v7 = (struct s_144f9c190_0 *)((fn_t)v6)(v5);
            } else {
                v7 = (struct s_144f9c190_0 *)class_1466a69c0__vf1(v5);
            }
            sub_144f9c190(v7, a2, a3);
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    v8 = v1->f0x30_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v1->f0x28_64;
    v10 = 0;
    do {
        v11 = ((struct s_140189130_33 *)(*(ptr_u *)(((char *)(v9)) + v10)));
        v12 = (struct s_144f9c090_34 *)sub_144fddde0(v11->f0x40_32, v11->f0x44_32);
        if (v12 != NULL) {
            v13 = (struct s_144f9c190_0 *)sub_144fdddd0(v12->f0x14_32, v12->f0x18_32);
            sub_144f9c190(v13, a2, a3);
        }
        v10 = v10 + 8;
    } while ((uint32_t)v8 << 3 != v10);
    return;
}
