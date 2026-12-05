#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ac2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/141777370.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f96a30.h"

void *class_1465d9950__vf1(uint64_t a1, void *a2, struct s_1442ac2a0_2 *a3)
{
    struct s_1442ac2a0_32 *v1;
    uint32_t v2;
    struct s_1442ac2a0_33 *v3;
    struct s_1442ac2a0_34 *v4;
    struct s_1442ac2a0_35 *v5;

    v1 = (struct s_1442ac2a0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1442ac2a0_33 *)v1->f0x10_64;
    if (v3 == NULL) {
        v2 = 0xe4df46d5;
    } else {
        v4 = (struct s_1442ac2a0_34 *)sub_14020cc20(v3->f0x10_64);
        if (v4 == NULL) {
            v2 = 0xe4df46d5;
        } else {
            v5 = (struct s_1442ac2a0_35 *)sub_144eda700(v4->f0x9c_32);
            if (v5 == NULL) {
                v2 = 0xe4df46d5;
            } else {
                v2 = v5->f0x10c88_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
