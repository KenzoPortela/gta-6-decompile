#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce6630.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/142ce65b0.h"
#include "unsorted/144e24670.h"
#include "unsorted/1452e6fb0.h"

uint64_t class_14635a870::vf19(struct s_14055b390_1 *a2)
{
    struct s_142ce6630_32 *v1;
    struct s_142ce6630_33 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_142ce6630_33 *)sub_1452e6fb0((*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, 0, 0);
    if (v2 != NULL) {
        v2 = (struct s_142ce6630_33 *)sub_144e24670(v2->f0x9c_32);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 7823) = this->f0x8_8;
        }
    }
    return (uint64_t)v2;
}
