#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffdd50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/144892980.h"
#include "unsorted/1450f85a0.h"

uint64_t sub_141ffdd50(struct s_141ffdd50_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    if (v1 == 2) {
        return sub_1450fb340(a1->f0x110_32);
    }
    if (v1 == 3) {
        return sub_1404e2c40(a1->f0x110_32);
    }
    if (v1 == 4) {
        return sub_144892d90(a1->f0x110_32);
    }
    return 0;
}
