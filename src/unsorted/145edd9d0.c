#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edd9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/143507f80.h"
#include "unsorted/144f9fd70.h"

int32_t sub_145edd9d0(struct s_14350e400_1 *a1, struct s_144fa2320_0 *a2, uint16_t a3)
{
    if ((a3 >> 9) & 1 && a2 != NULL) {
        return sub_14350e400(a2, a1);
    }
    return 0;
}
