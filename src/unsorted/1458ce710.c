#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ce710.h"
#include "unsorted/140001000.h"
#include "unsorted/140064f50.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14502b780.h"

void sub_1458ce710(struct s_1458ce710_0 *a1, uint32_t a2)
{
    struct s_1458ce710_32 *v1;
    uint32_t v2;
    struct s_1458ce710_33 *v3;

    v1 = (struct s_1458ce710_32 *)sub_140383930(a2);
    if (v1 != NULL) {
        v2 = a1->f0x6c_32;
        if (v2 != 0) {
            v3 = (struct s_1458ce710_33 *)sub_14502b780(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x254_32 = v3->f0x254_32 | v2;
            }
        }
    }
    return;
}
