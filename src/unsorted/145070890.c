#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145070890.h"
#include "unsorted/140e43a60.h"
#include "unsorted/1450708c0.h"

int8_t sub_145070890(void)
{
    struct s_145070890_32 *v1;

    if (*(uint32_u *)&g_1468b91b0 != 0) {
        v1 = (struct s_145070890_32 *)sub_1450708c0();
        if (v1->f0x58_64 != -1) {
            return v1->f0xf0_8;
        }
    }
    return 0;
}
