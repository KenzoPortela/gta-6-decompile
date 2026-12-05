#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fd4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145069f10.h"

uint64_t sub_1420fd4a0(struct s_1420fd4a0_0 *a1)
{
    struct s_1420fd4a0_32 *v1;
    uint32_t v2;
    struct s_144dd3550_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_1420fd4a0_32 *)sub_140262460(sub_14506c3d0(a1->f0x9c_32));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_32;
    v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v2, &local_1c);
    return sub_144dd3550(v3, local_1c, 10);
}
