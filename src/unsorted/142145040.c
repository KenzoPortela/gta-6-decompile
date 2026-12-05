#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145040.h"
#include "unsorted/140001000.h"
#include "unsorted/1404adea0.h"
#include "unsorted/144dd7160.h"

int8_t sub_142145040(struct s_142145040_0 *a1)
{
    struct s_142145040_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142145040_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x54c_8 & 0x20) >> 5;
        }
    }
    return 0;
}
