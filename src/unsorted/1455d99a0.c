#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d99a0.h"
#include "unsorted/1403a9c40.h"
#include "unsorted/140a8c070.h"

int32_t sub_1455d99a0(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)&g_14a924d98;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)v1 == 0) {
            v3 = *(uint8_t *)v1;
            *(uint8_t *)v1 = v3 == 0 ? 1 : v3;
            if ((uint8_t)-v3 == 0) break;
        }
        if (v2 == 511) {
            *(uint32_u *)&g_14a92d650 = *(uint32_u *)&g_14a92d650 + 1;
            v2 = 0xffff;
            break;
        }
        v1 = v1 + 3;
        v2 = v2 + 1;
    }
    return v2;
}
