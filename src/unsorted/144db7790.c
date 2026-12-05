#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db7790.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/142848550.h"

int32_t sub_144db7790(void)
{
    struct s_144db7790_32 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x3a2_8 & 0x20) >> 5;
}
