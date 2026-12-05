#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8dc00.h"
#include "unsorted/14089ffb0.h"
#include "unsorted/144f8dc40.h"
#include "unsorted/144f8dc50.h"

int32_t sub_144f8dc00(struct s_144f8dc50_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2);
    }
    return sub_144f8dc40(a1, a2, v1);
}
