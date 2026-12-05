#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ae690.h"
#include "unsorted/140deb150.h"
#include "unsorted/1414d2170.h"

int32_t sub_1458ae690(struct s_1458ae690_0 *a1, uint32_t a2)
{
    struct s_1458ae690_32 *v1;
    struct s_1414d2170_2 *v2;

    v1 = (struct s_1458ae690_32 *)sub_140ded9c0(a1->f0x38_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1414d2170_2 *)v1->f0x2298_64;
    }
    return sub_1414d2170(a2, (void *)a1 + 20, v2, a1->f0xc_8 & 1, 1);
}
