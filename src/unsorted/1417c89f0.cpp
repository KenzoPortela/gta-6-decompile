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

uint64_t class_1465c9ba0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1417c89f0_32 *v1;
    uint32_t v2;
    struct s_1417c89f0_34 *v3;

    v1 = (struct s_1417c89f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1417c89f0_32 *)sub_144d9f7c0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)((void *)v1 + 0x6e68);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) == 0) {
        v1 = (struct s_1417c89f0_32 *)sub_1406d3bd0(v3->f0x30_32, 0x1a10b2a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1417c89f0_32 *)sub_144dd7540(v2, 161);
    if (v1 != NULL) {
        return sub_1417c8a80((void *)v1 + 1232, this->f0x10_32);
    }
    return (uint64_t)v1;
}

uint64_t sub_1417c8a80(struct s_1417c8a80_0 *a1, uint32_t a2)
{
    a1->f0x14_32 = a2;
    a1->f0xc_32 = 2;
    return sub_14158eb00((void *)a1 + 32);
}
