#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1f0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f9050.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145245a70.h"

int32_t sub_144c1f0f0(struct s_144c1f0f0_0 *a1)
{
    uint32_t v1;
    struct s_144c1f0f0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144c1f0f0_32 *)sub_145245a70(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x90_32;
        }
    }
    return v1;
}
