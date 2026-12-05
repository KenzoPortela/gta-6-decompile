#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420adbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_1420adbb0(struct s_1420adbb0_0 *a1)
{
    struct s_1420adbb0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1420adbb0_32 *)sub_144fa4e80(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0x181_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
