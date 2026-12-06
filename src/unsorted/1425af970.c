#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425af970.h"
#include "unsorted/140004550.h"
#include "unsorted/1402a4f50.h"
#include "unsorted/140b43a90.h"
#include "unsorted/1443ad620.h"

void sub_1425af970(uint8_t a1)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_14764e850;
        *(uint32_u *)&g_146cee0b0 = *(uint32_u *)&g_146909910;
        if (v1 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0) {
            return;
        }
        v2 = 12;
    } else {
        v3 = *(ptr_u *)&g_14764e850;
        *(uint32_u *)&g_146cee0b0 = 0;
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   == 0) {
            return;
        }
        v2 = 0;
    }
    sub_1443aefc0(v2);
    if (*(uint64_u *)&g_14764e850 == 0) {
        return;
    }
    *(uint8_t *)&g_14764e858 = 1;
    return;
}
