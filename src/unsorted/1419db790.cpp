#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419db790.h"
#include "unsorted/1403db4c0.h"
#include "unsorted/141b0fbe0.h"
#include "unsorted/145800410.h"

void *sub_1419db790(void)
{
    uint64_t r8;
    struct class_14654cf30 *v1;

    v1 = ((struct class_14654cf30 *)(*(ptr_u *)&g_1498c1040));
    if (v1 == NULL) {
        v1 = (struct class_14654cf30 *)sub_141b0fbe0(152, __noarg, r8);
        *(ptr_u *)&g_1498c1040 = v1;
        if (v1 != NULL) {
            ((struct class_14654cf30 *)(v1))->ctor();
        }
    }
    return (void *)v1;
}
