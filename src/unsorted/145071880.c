#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145071880.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/1450718b0.h"

void *sub_145071880(void)
{
    struct s_1450718c0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (void *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return (void *)&g_14ab7b190;
}
