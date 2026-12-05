#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac480.h"
#include "unsorted/140014c20.h"
#include "unsorted/1410c9510.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145365ea0.h"

int8_t sub_1425ac480(struct s_1425ac480_0 *a1, uint32_t a2, struct s_1425ac480_2 *a3)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144e65ca0(&local_20, 0xffffffff);
    if (a2 != 32) {
        v1 = local_20;
    } else {
        sub_145367850(&local_1c, a3->f0x35_32);
        v1 = local_1c;
    }
    if (v1 <= 0xfffffffd) {
        a1->f0x8_32 = v1;
    }
    return v1 < 0xfffffffe;
}
