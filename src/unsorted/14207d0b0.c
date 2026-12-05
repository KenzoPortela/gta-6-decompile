#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207d0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546cbb0.h"

int8_t sub_14207d0b0(struct s_14207d0b0_0 *a1)
{
    uint32_t v1;
    struct s_14207d0b0_32 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14546cbb0(v1) == 0) {
        v2 = (struct s_14207d0b0_32 *)sub_144dd7510(v1);
        if (v2 != NULL) {
            v2 = (struct s_14207d0b0_32 *)sub_144eb3750(v2->f0x9c_32);
            if ((void *)v2 != a1) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
