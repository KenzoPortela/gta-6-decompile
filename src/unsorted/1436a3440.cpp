#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a3440.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1436993c0.h"
#include "unsorted/1436a0fd0.h"
#include "unsorted/144da6540.h"

void class_1464daa90::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    sub_1436a1240(((struct class_1464da570 *)(this)), a2, a3);
    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156))));
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 953) == 0) {
        if (*(uint8_t *)(v1 + 952) != 0) {
            v2 = 1;
            a2->f0xaf_8 = v2;
            return;
        }
    }
    v2 = 0;
    a2->f0xaf_8 = v2;
    return;
}
