#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a50340.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/145227760.h"

int8_t sub_144a50340(struct s_144a50340_0 *a1, void *a2)
{
    struct s_144a50340_32 *v1;
    void *v2, *v3;

    v1 = (struct s_144a50340_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1->f0x50_64 == 0) {
        v2 = (void *)a1->f0x588_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2 + 220;
    } else {
        v3 = (void *)a1 + 1332;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return 1;
}
