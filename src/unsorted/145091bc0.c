#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145091bc0.h"
#include "unsorted/145091bf0.h"

void *sub_145091bc0(struct s_145091bc0_0 *a1, int32_t a2, uint32_t a3)
{
    if (a2 > -1) {
        a1 = (struct s_145091bc0_0 *)sub_145091bf0(a1, (uint32_t)a2);
        if (a1 == NULL || a1->f0x80_32 != a3) {
            return NULL;
        }
    }
    return (void *)a1->f0x48_64;
}
