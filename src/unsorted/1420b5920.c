#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b5920.h"
#include "unsorted/140001000.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14048dea0.h"
#include "unsorted/144da6540.h"

void *sub_1420b5920(void)
{
    struct s_1420b5920_32 *v1;
    struct s_1420b5920_33 *v2;
    struct s_1420b5920_34 *v3;

    v1 = *(ptr_u *)&g_14a94acc0;
    if (v1 != NULL) {
        v2 = (struct s_1420b5920_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420b5920_34 *)v2->f0x1080_64;
            if (v3 != NULL) {
                return (void *)v3->f0xe0_64;
            }
        }
    }
    return NULL;
}
