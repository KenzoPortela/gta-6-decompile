#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9c4c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/1457cfe00.h"

int8_t sub_143e9c4c0(uint32_t a1, void *a2)
{
    struct s_1457cfe00_1 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1457cfe00_1 *)sub_141868ff0(a1);
        if (v1 != NULL) {
            sub_1457cfe00(a2, v1);
            return 1;
        }
    }
    return 0;
}
