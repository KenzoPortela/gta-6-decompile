#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de08c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/14045e430.h"

int8_t sub_145de08c0(uint32_t a1, void *a2)
{
    struct s_145de08c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145de08c0_32 *)sub_14045e6d0(a1, a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0xa9_8;
    }
    return v2;
}
