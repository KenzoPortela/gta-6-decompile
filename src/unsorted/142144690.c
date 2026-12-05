#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142144690.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/144ef6280.h"

void sub_142144690(struct s_142144690_0 *a1, uint8_t a2)
{
    struct s_142144690_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144690_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x24_32 = (v1->f0x24_32 & 0xffefffff) | ((uint32_t)a2 << 20);
        }
    }
    return;
}
