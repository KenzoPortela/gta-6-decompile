#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c89f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140c2faa0.h"
#include "unsorted/141589d40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

void class_1465c9ba0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1417c89f0_32 *v1;
    uint32_t v2;
    struct s_1417c89f0_33 *v3;
    struct s_1417c89f0_34 *v4;
    uint64_t v5;

    v1 = (struct s_1417c89f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417c89f0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1417c89f0_34 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v4->f0x24_32, 0x1a10b2a1) == 0) {
        if ((uint8_t)sub_1406d3bd0(v4->f0x30_32, 0x1a10b2a1) == 0) {
            return;
        }
    }
    v5 = sub_144dd7540(v2);
    if (v5 != 0) {
        sub_1417c8a80(((struct s_1403303f0_43 *)(v5 + 1232)), this->f0x10_32); return;
    }
    return;
}

void sub_1417c8a80(struct s_1417c8a80_0 *a1, uint32_t a2)
{
    a1->f0x14_32 = a2;
    a1->f0xc_32 = 2;
    sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 32))); return;
}
