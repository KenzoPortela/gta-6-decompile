#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a57b0.h"
#include "unsorted/141c77200.h"
#include "unsorted/144d9a260.h"

void sub_1448a57b0(void)
{
    sub_1448a57d0();
    *(uint8_t *)&g_149fe5f38 = 0;
    return;
}

int32_t sub_1448a57d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe6068;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fe6068 = 0;
    *(uint8_t *)&g_149fe6060 = 0;
    *(uint16_u *)&g_149fe6070 = 0;
    *(uint16_u *)&g_149fe6078 = 0;
    return 0;
}
