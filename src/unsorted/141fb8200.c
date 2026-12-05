#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb8200.h"
#include "unsorted/1406b0380.h"

void sub_141fb8200(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1406b0380(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1); return;
}
