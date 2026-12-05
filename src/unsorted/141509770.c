#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141509770.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/145069f10.h"

int8_t sub_141509770(uint32_t a1)
{
    void *v1;
    struct s_141509770_32 *v2;

    v1 = (void *)sub_14506c3d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141509770_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xac411d57);
        if (v2 != NULL) {
            return v2->f0x9c_32 != 0;
        }
    }
    return 0;
}
