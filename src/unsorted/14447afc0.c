#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447afc0.h"
#include "unsorted/140005a50.h"
#include "unsorted/1414d9d20.h"

int8_t sub_14447afc0(uint32_t a1, struct s_14447afc0_1 *a2)
{
    struct s_14447afc0_32 *v1;

    v1 = (struct s_14447afc0_32 *)sub_1414d9d20(a1);
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x0_32;
        a2->f0x4_32 = v1->f0x4_32;
        a2->f0x8_32 = v1->f0x8_32;
    }
    return v1 != NULL;
}
