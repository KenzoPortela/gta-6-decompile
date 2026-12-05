#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e054b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14190fd20.h"

int8_t sub_142e054b0(struct s_142e054b0_0 *a1, struct s_142e054b0_1 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1 + 224;
    a2->f0x0_32 = (uint32_t)sub_142e05520(v1);
    a2->f0x4_32 = (uint32_t)sub_142e05550(v1);
    a2->f0x8_32 = (uint32_t)sub_142e05580(v1, 5);
    a2->f0xc_32 = (uint32_t)sub_142e05580(v1, 4);
    a2->f0x10_32 = a1->f0xe4_32;
    a2->f0x14_8 = 0;
    v2 = (a1->f0x24c_8 >> 2) & 1;
    a2->f0x15_8 = v2;
    return v2;
}

int32_t sub_142e05520(struct s_142e05520_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + *(uint32_u *)((void *)a1 + v3 + 12);
        v3 = v3 + 40;
        v2 = v4;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v3);
    return v4;
}

int32_t sub_142e05550(struct s_142e05550_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1 + v2;
        if (*(uint32_u *)(v4 + 20) <= 2) {
            v3 = v3 + *(uint32_u *)(v4 + 12);
        }
        v2 = v2 + 40;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v2);
    return v3;
}

int32_t sub_142e05580(struct s_142e05580_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1 + v2;
        if (*(uint32_u *)(v4 + 20) == a2) {
            v3 = v3 + *(uint32_u *)(v4 + 12);
        }
        v2 = v2 + 40;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v2);
    return v3;
}
