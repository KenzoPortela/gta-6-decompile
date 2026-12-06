#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14563d760.h"
#include "unsorted/140057810.h"

void sub_14563d760(struct s_14563d760_0 *a1)
{
    struct s_14563d760_32 *v1;
    uint32_t v2;

    v1 = (struct s_14563d760_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}
