#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144305150.h"
#include "unsorted/140001000.h"
#include "unsorted/140070440.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"

void sub_144305150(void *a1)
{
    struct s_144305150_32 *v1;
    uint32_t v2;
    struct s_144305150_33 *v3;
    struct s_144305150_34 *v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144305150_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x844_32 == 2 || v3->f0x848_32 == 2 || v3->f0x84c_32 == 2) {
        v4 = (struct s_144305150_34 *)sub_144e371c0(v2);
        if (v4 != NULL) {
            v4->f0x62_8 = 1;
        }
        v3->f0x854_32 = 0;
    }
    return;
}
