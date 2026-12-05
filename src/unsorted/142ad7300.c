#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad7300.h"
#include "unsorted/140001000.h"
#include "unsorted/1450caf90.h"

void sub_142ad7300(void *a1, void *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a2;
        *(ptr_u *)a1 = v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, a1); return;
        }
    }
    return;
}
