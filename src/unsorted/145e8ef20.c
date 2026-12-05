#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ef20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140113960.h"
#include "unsorted/140a54d90.h"

void sub_145e8ef20(uint32_t a1)
{
    struct s_145e8ef20_32 *v1;
    void *v2;

    v1 = (struct s_145e8ef20_32 *)sub_140113960(a1);
    if (v1 != NULL) {
        if ((v1->f0x148_8 & 1) != 0) {
            v2 = (void *)sub_140a54d90();
            VCALL(v2, 21)(v2, 23, a1, 0, 1);
        }
    }
    return;
}
