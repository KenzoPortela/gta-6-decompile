#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89a50.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1455411a0.h"

void sub_145e89a50(struct s_145e89a50_0 *a1)
{
    void *v1;
    struct s_1455411a0_1 *v2;
    uint32_t local_1c;

    if (a1->f0x28_8 != 0) {
        return;
    }
    v1 = (void *)a1 + 20;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) == 0) {
        return;
    }
    if ((uint8_t)sub_144e7ac10(v1) != 0) {
        v2 = (struct s_1455411a0_1 *)sub_140385050(a1->f0x8_32, a1->f0xc_32, __noarg, __noarg);
        if (v2 == NULL) {
            sub_144fefc30(v1); return;
        }
        sub_1455411a0(a1, v2);
        a1->f0x28_8 = 1;
        a1->f0x18_32 = *(uint32_u *)&g_14a958358;
        a1->f0x1c_32 = 0;
    }
    return;
}
