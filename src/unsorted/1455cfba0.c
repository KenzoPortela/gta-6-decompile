#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cfba0.h"
#include "unsorted/144b11c10.h"

void sub_1455cfba0(struct s_1455cfba0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x628_64;
    v2 = ((a2 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    a1->f0x620_64 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    return;
}
