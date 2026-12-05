#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14362f820.h"
#include "unsorted/140006c10.h"
#include "unsorted/14362f5f0.h"

void sub_14362f820(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14362f820_32 *v1;
    uint32_t v2;

    v1 = (struct s_14362f820_32 *)sub_14362f5f0(a2, a3);
    if (v1 == NULL) {
        v2 = 0xb3c6e4dc;
    } else {
        v2 = v1->f0xc_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
