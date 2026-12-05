#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad1be0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1419d5110.h"
#include "unsorted/141d2ddc0.h"
#include "unsorted/144d9a260.h"

void sub_145ad1be0(struct s_145ad1be0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2;
    void *v5, *v6;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 1920);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        local_48 = v3;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = (void *)(v3 + v4);
                sub_1419d8f30(v5, v6);
                sub_1419d8f30(v5 + 384, v6 + 384);
                sub_1419d8f30(v5 + 768, v6 + 768);
                sub_1419d8f30(v5 + 1152, v6 + 1152);
                sub_1419d8f30(v5 + 1536, v6 + 1536);
            }
            v4 = v4 + 1920;
        } while ((uint64_t)v2 * 1920 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
