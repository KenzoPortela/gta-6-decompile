#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145542460.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140661230.h"
#include "unsorted/144da6540.h"

void *sub_145542460(void)
{
    struct s_145542460_32 *v1;
    struct s_145542460_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_145542460_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x1090_64;
        }
    }
    return NULL;
}
