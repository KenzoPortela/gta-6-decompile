#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400c0210.h"
#include "unsorted/1400c0280.h"
#include "unsorted/1400c0460.h"
#include "unsorted/14016a240.h"
#include "unsorted/144db7b80.h"

void sub_144f54ee0(struct s_144f54ee0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_144f54ee0_33 *v4;
    v256_t v5, v6;
    uint8_t local_78[96];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648)) == 0) {
        return;
    }
    v2 = a1->f0x288_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_14abbef50;
        a1->f0x288_32 = v2 < v3 ? 0 : v2 - v3;
    }
    v4 = (struct s_144f54ee0_33 *)sub_144f54fb0(*(uint32_u *)(v1 + 156));
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400c0280(v1) != 0 && v4->f0x4_32 != -1) {
        if (v4->f0x0_f32 > 0.0f) {
            *(ptr_u *)local_78 = v1;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)((void *)v4 + 48);
            *(v256_u *)&local_78[48] = *(v256_u *)((void *)v4 + 32);
            *(v256_u *)&local_78[16] = v5;
            *(v256_u *)&local_78[64] = v6;
            sub_1400c0460(local_78);
        }
    }
    return;
}

uint64_t sub_144f54fa0(uint32_t a1)
{
    return sub_1400c0210(a1);
}

void *sub_144f54fb0(uint32_t a1)
{
    struct s_144f54fb0_32 *v1;
    void *v2;

    v1 = (struct s_144f54fb0_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x20_64 + 304);
    } else {
        v2 = NULL;
    }
    return v2;
}
