#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6a8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140f20360.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145203a10.h"

void sub_145e6a8f0(struct s_145e6a8f0_0 *a1, struct s_145e6a8f0_1 *a2)
{
    uint32_t v1;
    struct s_145e6a8f0_32 *v2;
    struct s_140f204e0_0 *v3;

    if (a2 == NULL) {
        if (a1 == NULL) {
            return;
        }
    } else if ((((a1 == NULL) | a2->f0xb0_8) & 1) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145e6a8f0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (sub_145203a10(v2->f0x660_64, 138) != 0) {
        return;
    }
    v3 = (struct s_140f204e0_0 *)sub_144dd79f0(v1);
    if (v3 == NULL) {
        return;
    }
    sub_140f204e0(v3); return;
}
