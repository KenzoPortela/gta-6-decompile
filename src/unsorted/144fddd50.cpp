#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fddd50.h"
#include "unsorted/140003910.h"
#include "unsorted/14005c700.h"
#include "unsorted/14012c2f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14203f320.h"
#include "unsorted/144099a80.h"
#include "unsorted/144f9c190.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"

void class_1464884f0::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_144fddd50_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_144fddd50_33 *v6;
    struct s_144fddd50_34 *v7;
    struct s_144f9c190_0 *v8;

    v1 = (struct s_144fddd50_32 *)sub_14012c2f0(this->f0x8_32, this->f0xc_32);
    if (v1 == NULL || (v1->f0x10_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = (struct s_144fddd50_34 *)sub_144fddde0(v6->f0x40_32, v6->f0x44_32);
        if (v7 != NULL) {
            v8 = (struct s_144f9c190_0 *)sub_144fdddd0(v7->f0x14_32, v7->f0x18_32);
            sub_144f9c190(v8, a2, a3);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
