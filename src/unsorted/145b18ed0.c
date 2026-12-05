#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b18ed0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141d4f770.h"
#include "unsorted/141dac680.h"

uint64_t sub_145b18ed0(void *a1)
{
    struct s_145b18ed0_32 *v1;

    v1 = *(ptr_u *)&g_147f00510;
    if (v1 == NULL) {
        return 0;
    }
    return sub_141d4f770(v1->f0x2a0_64, v1->f0x2b0_64, a1);
}
