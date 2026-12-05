#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce6260.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a690.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/14099a250.h"
#include "unsorted/142ce61f0.h"
#include "unsorted/143d562d0.h"
#include "unsorted/143d56300.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f013e0.h"

void class_14635a9d0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142ce6260_32 *v2;
    void *v5;
    struct s_142ce6260_33 *v7;
    struct s_142ce6260_34 *v8;
    struct s_14099a250_0 *v9;
    struct s_143d56300_0 *v10;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142ce6260_33 *)sub_144dd7540(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142ce6260_34 *)v7->f0x898_64;
    if (v8 == NULL) {
        if (this->f0x9_8 != 0) {
            return;
        }
        v8 = (struct s_142ce6260_34 *)v7->f0x8a8_64;
        if (v8 == NULL) {
            return;
        }
    }
    v9 = (struct s_14099a250_0 *)sub_144f013e0(v6);
    if (v9 != NULL) {
        sub_14099a250(v9, ((void *)(this->f0x8_8 != 0 ? (uint64_t)v8 : 0)));
    }
    if (this->f0x8_8 == 1) {
        VCALL(v8, 135)(v8); return;
    }
    v10 = (struct s_143d56300_0 *)sub_1408a1820(v8->f0x9c_32);
    if (v10 != NULL) {
        sub_143d56300(v10, 1, 0); return;
    }
    return;
}
