#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142056a40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1410f3750.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145289d30.h"

int8_t sub_142056a40(struct s_142056a40_0 *a1, void *a2)
{
    struct s_1410f3770_0 *v1;
    struct s_142056a40_32 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (struct s_1410f3770_0 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_142056a40_32 *)sub_144e91330(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_64;
    }
    local_20 = v3;
    sub_1410f3770(v1, a2, &local_20, 1);
    return v1 != NULL;
}
