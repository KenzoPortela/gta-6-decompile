#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14182ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140531240.h"
#include "unsorted/140b44d10.h"
#include "unsorted/140b44d50.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145416470.h"

uint64_t sub_14182ceb0(struct s_14182ceb0_0 *a1, struct s_1412eaae0_0 *a2)
{
    struct s_14182cf00_0 *v1;
    struct s_140b44d10_0 *v2;

    v1 = (struct s_14182cf00_0 *)sub_1412eaae0(a2);
    if (v1 != NULL) {
        return sub_14182cf00(v1);
    }
    if (a1 != NULL) {
        v2 = (struct s_140b44d10_0 *)sub_1450da490(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140b44d10(v2);
        }
    }
    return 0;
}

uint64_t sub_14182cf00(struct s_14182cf00_0 *a1)
{
    struct s_14182cf00_32 *v1;

    v1 = (struct s_14182cf00_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1->f0xb34_32);
    if (v1 != NULL) {
        return sub_145416470(v1->f0x10_64, (void *)a1 + 2872);
    }
    return 0;
}
