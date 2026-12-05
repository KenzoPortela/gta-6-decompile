#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdf940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140358c00.h"
#include "unsorted/142089920.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"

int8_t sub_141bdf940(struct s_141bdf940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141bdf940_32 *v3;
    struct s_141bdf940_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 42) & 8) == 0 && (*(uint8_t *)(v2 + 182) & 8) == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v2 + 75) & 2) != 0 || (*(uint8_t *)(v2 + 215) & 2) != 0) {
            return 0;
        }
    }
    v3 = (struct s_141bdf940_32 *)sub_142089920(a1);
    if (v3 != NULL && (v3->f0x8_8 & 0x20) != 0) {
        return 0;
    }
    v4 = (struct s_141bdf940_33 *)sub_144fa1860(v1);
    if (v4 == NULL || (v4->f0xe42_8 & 0x20) == 0) {
        return 1;
    }
    return 0;
}
