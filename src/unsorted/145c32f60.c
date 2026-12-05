#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c32f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e92640.h"
#include "unsorted/145130990.h"

uint64_t sub_145c32f60(struct s_145c32f60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145c32f60_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144da10f0(v1);
    v3 = (struct s_145c32f60_32 *)sub_144e23bb0(v1);
    if (v2 == 0) {
        if (v3 == NULL) {
            return 0;
        }
    } else {
        if (v3 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v2 + 288, 137) != -1) {
            return sub_145130f70(v3, 1);
        }
    }
    if ((v3->f0x10_8 & 1) != 0) {
        return sub_145130f70(v3, 1);
    }
    return 0;
}
