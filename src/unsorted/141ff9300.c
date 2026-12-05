#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff9300.h"
#include "unsorted/140a153d0.h"
#include "unsorted/144e24640.h"

int8_t sub_141ff9300(uint32_t a1)
{
    struct s_141ff9300_32 *v1;
    uint8_t v2;

    v1 = (struct s_141ff9300_32 *)sub_144e24640(a1);
    if (v1 == NULL || (v1->f0x78e_8 & 2) == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
