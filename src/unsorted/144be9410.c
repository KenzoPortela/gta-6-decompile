#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be9410.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144fcd1c0.h"

int32_t sub_144be9410(uint32_t a1)
{
    struct s_144be9410_32 *v1;
    uint32_t v2;

    v1 = (struct s_144be9410_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32;
    }
    return v2;
}
