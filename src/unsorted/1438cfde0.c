#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438cfde0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140321750.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t sub_1438cfde0(uint32_t a1)
{
    struct s_1438cfde0_32 *v1;
    struct s_140e3bc30_0 *v2;

    v1 = (struct s_1438cfde0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140e3bc30_0 *)sub_144f3ea40(v1->f0x650_64, 114);
        if (v2 != NULL) {
            return sub_140e01b50(v2);
        }
    }
    return sub_140e016b0(a1);
}
