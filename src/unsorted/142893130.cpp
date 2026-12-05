#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142893130.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140057650.h"
#include "unsorted/140253860.h"
#include "unsorted/140890e50.h"
#include "unsorted/141876950.h"
#include "unsorted/142892fd0.h"
#include "unsorted/14486fc80.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ed6360.h"
#include "unsorted/145213d30.h"

void class_1462fbba0::vf2()
{
    sub_142893170(((void *)(this->f0x8_64)), this->f0x10_16);
    this->sub_1428931b0();
    sub_142893250(((struct s_1428931b0_32 *)(this->f0x28_64)), this->f0x30_16); return;
}

struct class_14659e650 *class_1462fbba0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692d618));
}

void sub_142893170(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = ((char *)(a1)) + v1;
            sub_145213d30(*(uint32_u *)v2, *(uint32_u *)(((char *)(v2)) + 4), 0);
            v1 = v1 + 8;
        } while ((uint32_t)a2 << 3 != v1);
    }
    return;
}

void class_1462fbba0::sub_1428931b0()
{
    uint16_t v1, v5;
    struct s_1428931b0_32 *v2, *v3;
    struct s_144ed6360_0 *v4;
    void *v6, *v8;
    uint64_t v7;

    sub_14486fc80();
    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1428931b0_32 *)this->f0x18_64;
    v3 = v2;
    do {
        v4 = (struct s_144ed6360_0 *)sub_1408973a0(v3->f0x10_32, 255);
        if (v4 == NULL) goto continue_b7;
        v5 = v3->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)v3->f0x0_64;
            v7 = 0;
            do {
                v8 = ((char *)(v6)) + v7;
                sub_144ed6360(v4, *(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4), 1);
                v7 = v7 + 8;
            } while ((uint32_t)v5 << 3 != v7);
        }
        sub_141876950(v3->f0x10_32, v3->f0x14_8, 1);
    continue_b7:
        v3 = ((struct s_1428931b0_32 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    return;
}

void sub_142893250(struct s_142893250_0 *a1, uint16_t a2)
{
    struct s_144e7e0f0_0 *v1;
    struct s_142893250_0 *v2;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    if (a2 == 0) {
        return;
    }
    v2 = a1;
    do {
        v3 = ((uint64_t)(sub_144e7e0f0(v1, v2->f0x10_32, 149)));
        if (v3 == 0) goto continue_1428932bb;
        v4 = v2->f0x8_16;
        if (v4 != (uint16_t)*(uint8_t *)(v3 + 21)) goto continue_1428932bb;
        *(uint8_t *)(v3 + 20) = v2->f0x14_8;
        if (v4 == 0) goto continue_1428932bb;
        v5 = (void *)v2->f0x0_64;
        v6 = 0;
        do {
            v7 = v6 << 2;
            *(uint32_u *)(v3 + v7 + 24) = *(uint32_u *)(((char *)(v5)) + v7);
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_1428932bb:
        v2 = ((struct s_1428931b0_32 *)(((char *)((void *)v2)) + 24));
    } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)a2 * 24);
    return;
}
