#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad460.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1419aabd0.h"
#include "unsorted/1419f1bd0.h"
#include "unsorted/1442ad430.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d1290::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad460_32 *v1;
    void *v2, *v4, *v5;
    uint16_t v3;
    uint64_t v6;

    v1 = (struct s_1442ad460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x28_16;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)this)) + 24;
    v5 = (void *)this->f0x20_64;
    v6 = (uint32_t)v3 << 2;
    do {
        if (this->f0x30_8 != 1) {
            sub_1419f1bd0(v2, *(uint32_u *)v5, v4);
        } else {
            sub_1419aabd0(v2, v5, v4);
        }
        v5 = ((char *)(v5)) + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    return;
}
