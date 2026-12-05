#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb7cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1452c9e40.h"

uint64_t sub_141fb7cc0(struct s_141fb7cc0_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    struct s_140a0ae50_0 *v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = a1->f0x3bb_8 & 0xfe;
    a1->f0x3bb_8 = v2;
    v3 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
    if (v3 != NULL) {
        v4 = sub_140a0ade0(v3);
        v5 = (uint32_t)v4 == 1;
        a1->f0x3bb_8 = v2 | v5;
        v3 = (struct s_140a0ae50_0 *)((v4 & 0xffffffffffffff00) | v5);
    }
    return (uint64_t)v3;
}
