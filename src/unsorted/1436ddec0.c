#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ddec0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140040480.h"
#include "unsorted/144d9dab0.h"

void sub_1436ddec0(struct s_1436ddec0_0 *a1, struct s_1436ddec0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6, v7;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 176;
    do {
        v4 = *(uint64_u *)v3;
        if (v4 == 0) {
            v3 = v3 + 8;
        } else {
            v5 = a2->f0x0_64;
            v6 = a2->f0x8_64;
            if (v5 == 0) {
                v7 = ((fn_t)v6)(v4);
            } else {
                v7 = ((fn_t)v6)(v5, v4);
            }
            if ((uint8_t)v7 == 0) break;
            v3 = v3 + 8;
        }
    } while ((uint64_t)v3 != (uint64_t)a1 + ((uint64_t)v2 << 3) + 176);
    sub_144d9dab0(v1); return;
}
