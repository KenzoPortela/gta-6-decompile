#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143428fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140d47ec0.h"

int8_t sub_143428fa0(uint32_t a1, struct s_140d4a330_0 *a2)
{
    uint64_t v1, v2;

    if (a1 == 2) {
        v1 = sub_140d4a330(a2);
        if (v1 != 0) {
            v2 = sub_1403e6660(v1 + 944);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
