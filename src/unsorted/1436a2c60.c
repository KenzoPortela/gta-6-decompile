#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a2c60.h"
#include "unsorted/140001000.h"
#include "unsorted/14061ad70.h"
#include "unsorted/140d6e920.h"
#include "unsorted/142e15340.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/14576b4c0.h"

void class_1464dfed0__vf63(uint64_t a1, struct s_1436a2c60_1 *a2)
{
    struct s_1436a2c60_32 *v1;
    struct s_1436a2c60_33 *v2;
    void *v3;
    struct s_1436a2c60_34 *v4;
    struct s_1436a2c60_35 *v5;
    struct s_1436a2c60_36 *v6;
    struct s_1436a2c60_37 *v7;
    struct s_1436a2c60_38 *v8;

    v1 = (struct s_1436a2c60_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436a2c60_33 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2 + 9712;
    if ((v2->f0x27f4_8 & 8) != 0) {
        sub_14576c6c0(v3, 4);
        sub_14576c6c0(v3, 8);
        sub_14576c6c0(v3, 2048); return;
    }
    sub_142e1a270(v3, 4);
    sub_142e1a270(v3, 8);
    sub_142e1a270(v3, 2048);
    v4 = (struct s_1436a2c60_34 *)sub_144da6540(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1436a2c60_35 *)v4->f0x10e8_64;
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x56_8 != 0) {
        return;
    }
    v5->f0x56_8 = 1;
    v6 = (struct s_1436a2c60_36 *)sub_144dd7540(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_1436a2c60_37 *)v6->f0x898_64;
        if (((v7 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
            v8 = (struct s_1436a2c60_38 *)sub_144e24670(v7->f0x9c_32);
            if (v8 != NULL) {
                v2->f0x25f4_32 = v8->f0x10a8_32;
            }
        }
    }
    return;
}
