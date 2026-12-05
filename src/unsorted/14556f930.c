#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556f930.h"
#include "unsorted/1410e1170.h"
#include "unsorted/144dd11e0.h"

int32_t sub_14556f930(uint32_t a1)
{
    struct s_14556f930_32 *v1;
    uint32_t v2;

    v1 = (struct s_14556f930_32 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30c_8 & 1;
    }
    return v2;
}
