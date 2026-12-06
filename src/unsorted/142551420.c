#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142551420.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_142551420(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_14abbe940;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1, 56);
    }
    *(uint64_u *)&g_14abbe940 = 0;
    return;
}

void sub_142551460(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1476472b0;
    if (v1 != 0) {
        sub_142551420();
        sub_144d9c130(v1, 1);
    }
    *(uint64_u *)&g_1476472b0 = 0;
    return;
}
