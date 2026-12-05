#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14384a9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140057960.h"
#include "unsorted/145305070.h"

int8_t sub_14384a9d0(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_14384a9d0_32 *v1;

    v1 = (struct s_14384a9d0_32 *)sub_145305070(a1, a2);
    if (v1 != NULL) {
        if ((v1->f0x34_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
