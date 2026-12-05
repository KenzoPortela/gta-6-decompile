#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b9b30.h"
#include "unsorted/140229980.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141209640.h"
#include "unsorted/144f96b80.h"
#include "unsorted/145148900.h"

uint64_t sub_1420b9b30(struct class_1466468f0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1420b9b30_32 *v2;

    v1 = a1->f0x1c_32;
    if (v1 == 1) {
        v2 = (struct s_1420b9b30_32 *)sub_141209df0(a2);
    } else {
        if (v1 != 2) {
            return sub_144f96b80();
        }
        v2 = (struct s_1420b9b30_32 *)sub_145148900(a2);
    }
    if (v2 == NULL) {
        return sub_144f96b80();
    }
    return sub_1411d14d0(v2->f0x140_32);
}
