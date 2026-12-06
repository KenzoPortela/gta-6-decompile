#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e3d0.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1419035d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457953e0.h"

uint64_t sub_145d0e3d0(void)
{
    struct s_145795680_0 *v1;
    struct s_145795680_0 *v2;

    v1 = (struct s_145795680_0 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = (struct s_145795680_0 *)v1;
    } else {
        v2 = (struct s_145795680_0 *)sub_145795680(v1);
    }
    *(ptr_u *)&g_14a9e9050 = v1;
    return (uint64_t)v2;
}
