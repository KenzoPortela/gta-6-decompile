#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246d660.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465f50.h"

void sub_14246d660(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)(g_14aac19d0 + ((uint64_t)(uint32_t)sub_140465f50(a1) << 3));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1); return;
}
