#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143507f50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/143507f80.h"
#include "unsorted/1452e3b10.h"

void *sub_143507f50(struct s_143507f80_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_143507f80(a1);
    if (v1 == 0) {
        v2 = (void *)(sub_1452e3b10() + 52);
    } else {
        v2 = (void *)(v1 + 168);
    }
    return v2;
}
