#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec1180.h"
#include "unsorted/14013d6d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11b0.h"

int32_t sub_144ec1180(uint32_t a1, uint32_t a2)
{
    struct s_144ec1180_32 *v1;

    v1 = (struct s_144ec1180_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144ec11b0(v1->f0xf74_32, a2);
}
