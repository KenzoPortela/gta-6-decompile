#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd4f00.h"
#include "unsorted/140001000.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1450ade90.h"

int8_t sub_141fd4f00(struct s_141fd4f00_0 *a1)
{
    struct s_141fd4f00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fd4f00_32 *)sub_1450ade90(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x30_64 != 0;
        }
    }
    return 0;
}
