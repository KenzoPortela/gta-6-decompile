#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c66370.h"
#include "unsorted/140014c20.h"
#include "unsorted/140260530.h"
#include "unsorted/141eb59e0.h"

int32_t sub_145c66370(struct s_145c66370_0 *a1, struct s_141eb59e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    bool v3, v7;
    uint32_t local_c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x8_32;
        v3 = v2 == 0;
        a1->f0x8_32 = v3 ? 1 : v2;
        if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
            v4 = 8;
            for (;;) {
                local_c = 0;
                v5 = 0;
                for (;;) {
                    if (v5 >= v4) break;
                    v5 = v5 + 1;
                    local_c = v5;
                }
                v6 = a1->f0x8_32;
                v7 = v6 == 0;
                a1->f0x8_32 = v7 ? 1 : v6;
                if ((uint32_t)(v7 ? 0 : (uint64_t)v6) != 1) break;
                v4 = shl32(v4, (uint8_t)(v4 < 1024));
            }
        }
        v1 = sub_141eb59e0((void *)a1 + 16, a2);
        a1->f0x8_32 = 0;
    }
    return v1;
}
