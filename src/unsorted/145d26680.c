#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d26680.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140388080.h"
#include "unsorted/14121f370.h"
#include "unsorted/1417773b0.h"

void sub_145d26680(struct s_141778760_2 *a1, struct s_141778750_2 *a2, uint8_t a3)
{
    struct s_145d26680_32 *v1;
    struct s_145d26680_33 *v2;

    v1 = *(ptr_u *)&g_14ab7f650;
    v2 = (struct s_145d26680_33 *)sub_141778700(v1->f0x58_64, v1->f0x60_16, a1, a2);
    if (v2 != NULL) {
        if (a3 != 0) {
            return;
        }
        if (v2->f0x3c_f32 >= 0.0f) {
            return;
        }
    }
    return;
}
