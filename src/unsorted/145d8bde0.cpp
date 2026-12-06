#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8bde0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e3370.h"
#include "unsorted/141187270.h"
#include "unsorted/14162d360.h"
#include "unsorted/14162d370.h"
#include "unsorted/141706360.h"
#include "unsorted/1437333f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/145071840.h"
#include "unsorted/145a42ee0.h"

uint64_t class_1464ee9e0::vf10(struct s_1411886e0_1 *a2)
{
    struct s_145d8bde0_32 *v1;
    struct s_141706360_0 *v2;
    void *v3, *v6;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_188[64];
    uint8_t local_148[68];
    uint8_t local_f8[64];
    uint8_t local_b8[98];

    v1 = (struct s_145d8bde0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141706360_0 *)a2->f0x50_64;
    if (v2 != NULL) {
        v3 = (void *)sub_144f01400(v1->f0x9c_32);
        if (v3 == NULL) {
            v1 = (struct s_145d8bde0_32 *)v3;
        } else {
            sub_145071840(local_188);
            sub_145071840(local_148);
            *(uint32_u *)&local_148[64] = 0;
            this->sub_145a43050(local_188, a2, v1);
            v4 = this->f0x28_8 != 0 ? (uint64_t)local_148 : 0;
            sub_145071840(local_f8);
            sub_145071840(local_b8);
            v5 = *(uint32_u *)&local_148[64];
            v6 = v3 + 16;
            *(uint16_u *)&local_b8[96] = 0;
            *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
            v1 = (struct s_145d8bde0_32 *)sub_141188df0(v6, local_f8, v2, 0, local_188, v4, v5, 0, 0);
            if ((uint8_t)(uint64_t)v1 != 0) {
                sub_14162d370(v6, local_f8, v2, (void *)this + 24);
                v1 = (struct s_145d8bde0_32 *)sub_14162d360(v3);
            }
        }
    }
    return (uint64_t)v1;
}
