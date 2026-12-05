#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442386e0.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/1411c5d30.h"

int8_t sub_1442386e0(struct s_1442386e0_0 *a1)
{
    struct s_1442386e0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1442386e0_32 *)sub_1411c5ea0(a1->f0x10_32, *(uint64_u *)&g_146d43058);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x1c_32 - 3;
        v2 = v3 < 0xfffffffe;
    }
    return v2;
}
