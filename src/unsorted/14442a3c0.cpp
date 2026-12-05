#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442a3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1420ed630.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146601c70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_14442a3c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_14442a3c0_33 *v4;
    struct s_14442a3c0_34 *v5;

    v1 = (struct s_14442a3c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        return v2;
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v3 == 0) {
        return v2;
    }
    v4 = (struct s_14442a3c0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_14442a3c0_34 *)v4->f0x10e8_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_1405e46f0(v5->f0x10_32)));
            return (rbx & 0xffffffffffffff00) | (uint8_t)(v6 == v3);
        }
    }
    v6 = 0;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v6 == v3);
}
