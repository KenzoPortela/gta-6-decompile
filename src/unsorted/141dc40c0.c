#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc40c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402af170.h"
#include "unsorted/140440e30.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141db51a0.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145978830.h"

void sub_141dc40c0(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_14a92e7d0 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14a92e7d8 = 0;
    *(uint32_u *)&g_14a92e7e0 = 1;
    sub_1401bd1f0(&g_14a92e7e8, "DrawableStore", 13);
    *(uint8_t *)&g_14a92e7f8 = 0;
    *(uint64_u *)&g_14a92e7fc = 0x2000000b1;
    *(uint8_t *)&g_14a92e804 = 0;
    *(ptr_u *)&g_14a92e7d0 = (void *)&g_1461d0050;
    *(uint64_u *)&g_14a92e828 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(2, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e840;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e840;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_14a92e850);
    *(uint8_t *)&g_14a92e878 = 0;
    return;
}
