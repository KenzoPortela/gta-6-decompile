#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb86d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1420a0320.h"
#include "unsorted/142dbecc0.h"

void sub_143eb86d0(struct s_1420a0320_0 *a1, uint32_t a2)
{
    struct s_143eb86d0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_143eb86d0_32 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v2 = local_14;
    }
    sub_142dc4890(v1, v2); return;
}
