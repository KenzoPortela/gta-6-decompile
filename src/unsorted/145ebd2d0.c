#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebd2d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140ba1e50.h"

int8_t sub_145ebd2d0(uint32_t a1)
{
    struct s_145ebd2d0_32 *v1;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x178_32 & a1) != 0;
}
