#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141293d70.h"
#include "unsorted/140088c70.h"
#include "unsorted/144dd7160.h"

int8_t sub_141293d70(uint32_t a1)
{
    struct s_141293d70_32 *v1;
    struct s_141293d70_33 *v2;

    v1 = (struct s_141293d70_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_141293d70_33 *)v1->f0x7b0_64;
        if (v2 != NULL) {
            return v2->f0x4_8;
        }
    }
    return 0;
}
