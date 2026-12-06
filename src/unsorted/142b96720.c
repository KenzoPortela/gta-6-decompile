#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b96720.h"
#include "unsorted/14107ffc0.h"
#include "unsorted/141d4a990.h"
#include "unsorted/144791890.h"
#include "unsorted/1447b3fd0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144d9a260.h"

uint64_t sub_142b96720(void)
{
    uint64_t v1;

    sub_144791890();
    sub_1447b3fd0();
    sub_1448b4c50();
    sub_141d4a990();
    v1 = *(uint64_u *)&g_147c17b60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c17b60 = 0;
    return sub_14107fff0();
}
