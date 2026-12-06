#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a640.h"
#include "unsorted/140004b40.h"
#include "unsorted/140031a00.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9dab0.h"

int8_t sub_145d0a640(struct s_145d0a640_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    bool v2;

    sub_140004b40(&g_147c2f020);
    v1 = a1->f0x1_8;
    if (a3 != NULL) {
        if (v1 > a2) {
            *(ptr_u *)a3 = (void *)a1 + ((uint32_t)a2 << 4) + 136;
        }
    }
    v2 = v1 > a2;
    sub_144d9dab0(&g_147c2f020);
    return v2;
}
