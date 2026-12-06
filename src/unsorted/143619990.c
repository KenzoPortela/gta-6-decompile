#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143619990.h"
#include "unsorted/140007980.h"
#include "unsorted/1407b2b00.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_143619990(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = *(ptr_u *)&g_1499ff420;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_148ef9978;
    *(uint64_u *)&g_1499ff420 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_148ef9978 = 0;
    return;
}
