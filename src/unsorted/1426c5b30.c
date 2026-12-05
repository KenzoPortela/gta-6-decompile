#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c5b30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef62d0.h"

int32_t class_1462978b0__vf55(uint64_t a1, struct s_1426c5b30_1 *a2)
{
    uint32_t v1;
    struct s_144ef62d0_0 *v2;

    if (a2 == NULL) {
        v1 = 84;
    } else {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ef62d0(v2, 0) != 0) {
                return 0;
            }
        }
        v1 = 84;
    }
    return v1;
}
