#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce9e50.h"
#include "unsorted/14154f340.h"

uint64_t sub_143ce9e50(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14154f340(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 12)(v1, a2);
}
