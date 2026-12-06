#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2f9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140c51680.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

int32_t sub_143c2f9e0(struct s_143c2f9e0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    struct s_143c2f9e0_32 *v6;
    struct s_143c2f9e0_33 *v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = sub_140c51680(local_18);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)sub_144e3bfa0(v4);
            v6 = (struct s_143c2f9e0_32 *)sub_144e8f430(v5, *(uint32_u *)&g_14aae383c);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v7 = (struct s_143c2f9e0_33 *)VCALL(&v6->f0x8_64, 7)((void *)v6 + 8);
                if (v7 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v7->f0x18_32;
                }
            }
        }
    }
    return v3;
}
