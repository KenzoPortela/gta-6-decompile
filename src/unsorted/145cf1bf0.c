#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1bf0.h"
#include "unsorted/1404719f0.h"
#include "unsorted/14554c5c0.h"

int32_t sub_145cf1bf0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14800a0f0;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14554c5c0(v1 + 56, a1);
}
