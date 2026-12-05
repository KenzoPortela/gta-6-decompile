#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fee610.h"
#include "unsorted/140001000.h"
#include "unsorted/141bcc9f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14522cfc0.h"

int32_t sub_141fee610(struct s_144fa4df0_1 *a1, struct s_14522cfc0_0 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144fa4df0_1 *v3;

    v1 = sub_144fa4c80(a1, 15);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_144fa4df0_1 *)sub_141bcc9f0(a2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144fa4c80(v3, 17) != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
