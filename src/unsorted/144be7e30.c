#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be7e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14016a500.h"
#include "unsorted/142dbe800.h"
#include "unsorted/14528ee90.h"

int32_t sub_144be7e30(struct s_144be7e30_0 *a1)
{
    struct s_144be7e30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be7e30_32 *)sub_14528ee90(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_142dbe800(v1->f0x8_64, v1->f0x240_64);
        }
    }
    return 0;
}
