#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236d4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404933f0.h"

uint64_t sub_14236d4f0(struct s_140493a30_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140493a30(a1, a2, 1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 16)(v1);
}
