#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fffa00.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/144dd7160.h"

int8_t sub_141fffa00(struct s_141fffa00_0 *a1)
{
    struct s_141fffa00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fffa00_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x898_64 != 0) & (v1->f0x10_8 >> 5);
        }
    }
    return 0;
}
