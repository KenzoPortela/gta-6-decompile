#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236d520.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1404933f0.h"

int32_t sub_14236d520(struct s_140493a30_0 *a1)
{
    struct s_14236d520_32 *v1;
    uint32_t v2;

    v1 = (struct s_14236d520_32 *)sub_140493a30(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb22c_32 == 1;
    }
    return v2;
}
