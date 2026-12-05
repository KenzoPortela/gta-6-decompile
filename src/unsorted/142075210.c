#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142075210.h"
#include "unsorted/1402a4290.h"
#include "unsorted/145170650.h"

int32_t sub_142075210(void)
{
    struct s_142075210_32 *v1;
    uint32_t v2;

    v1 = (struct s_142075210_32 *)sub_145170650(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x35c16_8 & 8) >> 3;
    }
    return v2;
}
