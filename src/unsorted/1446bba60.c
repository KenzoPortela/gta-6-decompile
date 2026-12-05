#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bba60.h"
#include "unsorted/140001000.h"
#include "unsorted/14104e790.h"
#include "unsorted/144dd7160.h"

void sub_1446bba60(void *a1)
{
    struct s_1446bba60_32 *v1;
    struct s_1446bba60_33 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_1446bba60_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x551_8 = v2->f0x551_8 | 0x10;
        }
    }
    return;
}
