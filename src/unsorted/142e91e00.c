#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e91e00.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401e7170.h"
#include "unsorted/140438fa0.h"
#include "unsorted/144eda820.h"

void sub_142e91e00(struct s_142e91e00_0 *a1, uint8_t a2)
{
    struct s_142e91e00_32 *v1;
    struct s_140439150_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        a1->f0x415_8 = a2;
        v2 = (struct s_140439150_0 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140439150(v2, a2, 14, -1.0f, 0);
        }
    }
    return;
}
