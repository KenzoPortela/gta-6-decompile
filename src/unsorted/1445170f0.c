#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445170f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140fe7230.h"

void sub_1445170f0(void *a1, uint32_t a2)
{
    struct s_1445170f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1445170f0_32 *)sub_140fe7230(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x170_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
