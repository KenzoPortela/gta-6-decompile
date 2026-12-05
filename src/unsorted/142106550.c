#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106550.h"
#include "unsorted/140031d50.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145068190.h"
#include "unsorted/1450975b0.h"

int8_t sub_142106550(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144f3a1d0(a2);
    if (v1 != 0) {
        if ((uint8_t)sub_145068190(a1, a2) != 0) {
            v2 = sub_1450975b0(v1 + 5136, 0);
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
