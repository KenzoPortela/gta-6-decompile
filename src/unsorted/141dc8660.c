#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc8660.h"
#include "unsorted/140008d40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402af090.h"
#include "unsorted/14062b8c0.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141db51a0.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/145978830.h"

void sub_141dc8660(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_14ab42e88 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14ab42e90 = 0;
    *(uint32_u *)&g_14ab42e98 = 1;
    sub_1401bd1f0(&g_14ab42ea0, "TxdStore", 8);
    *(uint8_t *)&g_14ab42eb0 = 0;
    *(uint64_u *)&g_14ab42eb4 = 0x500000003;
    *(uint8_t *)&g_14ab42ebc = 0;
    *(ptr_u *)&g_14ab42e88 = (void *)&g_1461d0050;
    *(uint64_u *)&g_14ab42ee0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(5, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_14ab42ef8;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_14ab42ef8;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_14ab42f08);
    *(uint8_t *)&g_14ab42f30 = 0;
    return;
}
