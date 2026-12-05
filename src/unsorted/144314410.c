#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144314410.h"
#include "unsorted/140c81290.h"
#include "unsorted/144131270.h"
#include "unsorted/14520f7a0.h"

int32_t sub_144314410(struct s_144314410_0 *a1)
{
    uint32_t v1;
    struct s_144314410_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144314410_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x3c8_32;
        }
    }
    return v1;
}
