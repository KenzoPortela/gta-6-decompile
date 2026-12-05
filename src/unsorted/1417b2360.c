#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b2360.h"
#include "unsorted/1403495d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

void *sub_1417b2360(uint32_t a1)
{
    struct s_1417b2360_32 *v1;
    void *v2;

    v1 = (struct s_1417b2360_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3ea40(v1->f0x650_64, 347);
        if (v2 != NULL) {
            return v2;
        }
        v2 = (void *)sub_144f3ea60(v1->f0x658_64, 347, 1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
