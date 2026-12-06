#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420897c0.h"
#include "unsorted/140007980.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int8_t sub_1420897c0(uint64_t a1)
{
    struct s_1420897c0_32 *v1;
    uint8_t v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1420897c0_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144f3ea40_0 *)v1->f0x668_64;
        v4 = sub_144f3ea40(v3, 267);
        v5 = sub_144f3ea40(v3, 268) | v4;
        v2 = v5 != 0;
    }
    return v2;
}
