#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419170b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1419170b0(struct s_1419170b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 656);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 656;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146558a20;
                memcpy(v6 + 8, v3 + 8 + v5, 644);
            }
            v5 = v5 + 656;
        } while (v4 != v5);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 656;
            v4 = v4 - 656;
        } while (v4 != 0);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
