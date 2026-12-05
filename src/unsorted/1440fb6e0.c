#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fb6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14089e410.h"
#include "unsorted/140954480.h"
#include "unsorted/142c3f490.h"
#include "unsorted/144da6540.h"

void sub_1440fb6e0(struct s_1440fb6e0_0 *a1)
{
    struct s_1440fb6e0_32 *v1;
    struct s_1440fb6e0_33 *v2;
    struct s_140954480_0 *v3;

    v1 = (struct s_1440fb6e0_32 *)a1->f0x8_64;
    sub_14089e410(a1);
    v2 = (struct s_1440fb6e0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140954480_0 *)v2->f0x10c8_64;
        if (v3 != NULL) {
            sub_140954480(v3); return;
        }
    }
    return;
}
