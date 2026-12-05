#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ee140.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/144d9dab0.h"

void sub_1429ee140(struct s_140ee3110_0 *a1, void *a2, uint32_t a3)
{
    struct s_1429ee140_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1429ee140_32 *)sub_140ee3110(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    *(uint32_u *)a2 = v2;
    sub_144d9dab0(&g_149df78b0); return;
}
