#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c23750.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140350170.h"
#include "unsorted/140a5db50.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/141f657f0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

void sub_143c23750(struct s_143c23750_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    struct s_141f657f0_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_28);
        if (v3 != 0) {
            v4 = (void *)sub_144e3bfa0(v3);
            v5 = (struct s_141f657f0_0 *)sub_144e8f430(v4, *(uint32_u *)&g_1492d7a14);
            if (v5 != NULL) {
                v6 = sub_1410fbf80(a3, 1);
                sub_141f657f0(v5, a2, v6 != 0 ? v6 : (uint64_t)&g_14678d1bb); return;
            }
        }
    }
    return;
}
