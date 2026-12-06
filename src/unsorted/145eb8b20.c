#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb8b20.h"
#include "unsorted/140096e60.h"

uint64_t sub_145eb8b20(struct s_145eb8b20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        std__Xbad_function_call(v1);
        __trap("bp");
    }
    return VCALL(v1, 2)(v1);
}
