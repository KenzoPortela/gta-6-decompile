#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8fd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1409ad530.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1453f5f80.h"

int32_t sub_145e8fd10(struct s_1409ad530_0 *a1, struct s_145e8fd10_1 *a2)
{
    struct s_1453f5f80_0 *v1;

    if ((uint8_t)sub_1409ad530(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1414a1c90(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1453f5f80_0 *)sub_1450572a0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1453f5f80(v1, 0) != 0) {
            if (sub_144eb3750(a2->f0x9c_32) == (uint64_t)a1) {
                return 1;
            }
        }
    }
    return 0;
}
