#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed2220.h"
#include "unsorted/142b4db90.h"
#include "unsorted/145d27d10.h"

int8_t sub_145ed2220(struct s_145ed2220_0 *a1)
{
    struct s_145ed2220_32 *v1;

    if (a1->f0x10_32 == 72) {
        v1 = (struct s_145ed2220_32 *)a1->f0xe0_64;
        if (v1 != NULL) {
            return (v1->f0xd0_32 & 0x7ff) == 13;
        }
    }
    return 0;
}
