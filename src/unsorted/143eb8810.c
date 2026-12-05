#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb8810.h"
#include "unsorted/140001000.h"
#include "unsorted/1420a0320.h"

void sub_143eb8810(struct s_1420a0320_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1420a0320(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a2 == 0 ? v1 + 5216 : v1 + 5600);
    VCALL(v2, 1)(v2); return;
}
