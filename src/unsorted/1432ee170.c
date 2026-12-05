#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ee170.h"
#include "unsorted/14182d400.h"

void *sub_1432ee170(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14182f450(a1, 1, a2);
    if (v1 == NULL) {
        return sub_14182f450(a1, 2, a2);
    }
    return v1;
}
