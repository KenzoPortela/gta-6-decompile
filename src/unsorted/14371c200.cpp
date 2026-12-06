#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371c200.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14371c190.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145305070.h"

int32_t class_1464f6410::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_14371c200_32 *v1;
    struct s_14371c200_33 *v2;
    struct s_14371c200_34 *v3;
    struct s_14371c200_35 *v4;
    uint64_t v5, v7;
    void *v6;
    uint32_t v8;
    struct s_14371c200_36 *v9;
    struct s_14371c200_37 *v10;
    struct s_14501bf10_0 *v11;

    v1 = (struct s_14371c200_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        rbx = 0;
        return rbx;
    }
    v2 = (struct s_14371c200_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        rbx = 0;
        return rbx;
    }
    v3 = (struct s_14371c200_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        rbx = 0;
        return rbx;
    }
    v4 = (struct s_14371c200_35 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        rbx = 0;
        return rbx;
    }
    v5 = v4->f0x8_64;
    v6 = (void *)v4 + 64;
    v7 = sub_144db6280(v5);
    v8 = 0;
    for (;;) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != v8);
        if ((uint32_t)v7 == v8) {
            return rbx;
        }
        v9 = (struct s_14371c200_36 *)sub_145305110(v5, v8);
        if (v9 == NULL || (v9->f0x30_8 & 1) == 0) goto continue_14371c2bb;
        v10 = (struct s_14371c200_37 *)sub_144db6390(v6, v8);
        if (v10 == NULL) goto continue_14371c2bb;
        v11 = (struct s_14501bf10_0 *)sub_144dd7540(v10->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_14501bf10(v11) == 0) {
                return rbx;
            }
        }
    continue_14371c2bb:
        v8 = v8 + 1;
    }
}
