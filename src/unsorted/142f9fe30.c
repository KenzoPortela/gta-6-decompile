#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f9fe30.h"
#include "unsorted/140a36880.h"
#include "unsorted/142f90850.h"

int8_t sub_142f9fe30(void *a1)
{
    struct s_142f9fe30_32 *v1;

    v1 = (struct s_142f9fe30_32 *)sub_142f91360(a1);
    if (v1 != NULL) {
        if ((v1->f0x3bc_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}
