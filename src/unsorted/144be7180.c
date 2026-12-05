#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be7180.h"
#include "unsorted/140001000.h"
#include "unsorted/141121170.h"
#include "unsorted/144fdef30.h"

int32_t sub_144be7180(struct s_144be7180_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_141121c80(v1, a2);
        }
    }
    return 0;
}
