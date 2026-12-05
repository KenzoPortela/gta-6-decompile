#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145915000.h"
#include "unsorted/14003abe0.h"
#include "unsorted/140cad360.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145915070.h"

void sub_145915000(void)
{
    if ((uint8_t)sub_145915060() != 0) {
        sub_1457d1ec0(&g_146cb4b88, 1, 3164, 0x6d552efc); return;
    }
    sub_145915070();
    sub_140cad360(&g_149891d50, 0, 4, 256);
    *(uint32_u *)&g_149891e78 = 1;
    return;
}

int8_t sub_145915060(void)
{
    return *(uint32_u *)&g_149891e78 != 0;
}
