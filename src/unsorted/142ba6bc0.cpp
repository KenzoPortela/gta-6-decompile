#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6bc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14010a790.h"
#include "unsorted/144dd0bd0.h"

void *class_14633c140::vf15(void *a2)
{
    struct s_142ba6bc0_32 *v1;
    struct s_142ba6bc0_33 *v2;
    uint64_t v3;

    v1 = (struct s_142ba6bc0_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 != NULL) {
        v2 = (struct s_142ba6bc0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x60_64;
            *(uint64_u *)a2 = v3;
            return a2;
        }
    }
    v3 = 0;
    *(uint64_u *)a2 = v3;
    return a2;
}
