#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404fad0.h"
#include "unsorted/144d9a260.h"

void sub_14404fad0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_144d9c130(v1, 112);
        *(uint64_u *)a1 = 0;
    }
    return;
}
