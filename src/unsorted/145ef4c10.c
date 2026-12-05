#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef4c10.h"
#include "unsorted/140070be0.h"
#include "unsorted/144d9a260.h"

void sub_145ef4c10(struct s_145ef4c10_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v7;
    int32_t v3;
    void *v6;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                memcpy(v6, v4 + v5, 144);
            }
            v5 = v5 + 144;
        } while ((uint64_t)(((int64_t)v3 << 4) + ((int64_t)v3 << 7)) != v5);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
