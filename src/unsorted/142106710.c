#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106710.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14062ec60.h"

int8_t sub_142106710(uint32_t a1)
{
    struct s_142106710_32 *v1;
    uint8_t v2;

    v1 = (struct s_142106710_32 *)sub_14062ec60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 <= v1->f0x198_32;
    }
    return v2;
}
