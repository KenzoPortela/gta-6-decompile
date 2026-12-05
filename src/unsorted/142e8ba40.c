#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8ba40.h"
#include "unsorted/140040120.h"
#include "unsorted/140070440.h"
#include "unsorted/1418d08e0.h"
#include "unsorted/14373f040.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_142e8ba40(uint32_t a1, struct s_144e6e530_1 *a2, void *a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_142e8ba40_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_1418d08e0_0 *v6;

    v1 = a2 == NULL;
    if (((a1 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_142e8ba40_32 *)sub_14373f040(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 != NULL) {
            v2 = (struct s_142e8ba40_32 *)sub_1418d08e0(v6, a2, a3);
        }
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return (uint64_t)v2;
}
