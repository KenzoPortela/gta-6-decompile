#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ac550.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1450bc930.h"

int32_t class_1464bf650__vf50(uint64_t a1, void *a2)
{
    struct s_1436ac550_32 *v1;
    uint32_t v2;
    struct s_1436ac550_33 *v3;

    v1 = *(ptr_u *)a2;
    if ((uint64_t)v1 != *(uint64_u *)&g_14ab56e38) {
        v2 = 457;
    } else {
        v3 = (struct s_1436ac550_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x11_8 & 0x40) == 0) {
                return 244;
            }
        }
        v2 = 1;
    }
    return v2;
}
