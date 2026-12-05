#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff0570.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14530eff0.h"

int32_t sub_141ff0570(struct s_1413140e0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_141ff0570_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14530eff0(a1, 52) == 0) {
        v1 = sub_14530eff0(a1, 15);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        v3 = (struct s_141ff0570_32 *)sub_1413140e0(a1, 0);
        if (v3 != NULL && (v3->f0xc4_8 & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}
