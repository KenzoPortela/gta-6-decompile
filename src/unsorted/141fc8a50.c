#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc8a50.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140c2a520.h"
#include "unsorted/144839e20.h"
#include "unsorted/14483ab50.h"
#include "unsorted/145145d00.h"

int32_t sub_141fc8a50(uint64_t a1, uint8_t a2, struct s_140c2a520_0 *a3)
{
    if (a2 == 0) {
        return sub_145147b60(a3, a1, 4);
    }
    if (a2 == 1) {
        return sub_140c2a520(a3, a1, 4);
    }
    if (a2 == 4) {
        return sub_14483ab50(a3, a1, 4);
    }
    if (a2 == 5) {
        return sub_144839e20(a3, a1, 4);
    }
    return 0;
}
