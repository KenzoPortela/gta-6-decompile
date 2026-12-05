#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fb8c0.h"
#include "unsorted/14089e410.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1450718b0.h"

void sub_1440fb8c0(struct s_1440fb8c0_0 *a1, uint8_t a2)
{
    struct s_1440fb8c0_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_1440fb8c0_32 *)sub_1450718b0(a1->f0x8_64, 1);
        if (v1 != NULL) {
            sub_142233db0(v1->f0x3810_8); return;
        }
    }
    return;
}
