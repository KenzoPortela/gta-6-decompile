#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e95c70.h"
#include "unsorted/140001000.h"
#include "unsorted/141171240.h"
#include "unsorted/141a33b30.h"
#include "unsorted/143e95cd0.h"
#include "unsorted/1451ccaf0.h"

void sub_143e95c70(struct s_143e95cd0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1451ccaf0(a1);
    if (v1 == 0) {
        sub_143e95cd0(a1, a2); return;
    }
    v2 = (void *)(v1 + 16);
    if (a2 == 0) {
        sub_141171240(v2, 6, 0x48391b87); return;
    }
    sub_141a33b30(v2, 6, 0x48391b87); return;
}
