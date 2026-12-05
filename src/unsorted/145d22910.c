#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d22910.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/141460120.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

uint64_t sub_145d22910(struct s_145d22910_0 *a1)
{
    struct s_145d22910_32 *v1;
    struct s_145d22910_33 *v2;

    v1 = (struct s_145d22910_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 4;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return 4;
    }
    if (v1->f0x898_64 == 0) {
        return 4;
    }
    if ((uint8_t)sub_141461cd0(a1) != 0) {
        return 17;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 3;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_145d22910_33 *)v1->f0x898_64;
    }
    return (uint64_t)(v2->f0xfa_8 == 5) * 3 + 2;
}
