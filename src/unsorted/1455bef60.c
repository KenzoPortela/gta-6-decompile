#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bef60.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140cba630.h"
#include "unsorted/141ee7bc0.h"

void *sub_1455bef60(void)
{
    void *v1;

    if (*(uint8_t *)&g_14876a0d8 == 1 && *(uint8_t *)&g_14876a180 == 1) {
        v1 = *(ptr_u *)(g_14876a260 + ((1 - *(uint32_u *)&g_14876a128) << 3));
        if (v1 != NULL) {
            return v1;
        }
    }
    return *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
}
