#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415dd420.h"
#include "unsorted/140a29530.h"

void sub_1415dd420(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 2) {
        v1 = 0;
        do {
            sub_140a29530(&g_1490bc0e0, (void *)&g_1490a30e0 + v1);
            v1 = v1 + 400;
        } while (v1 != 0x19000);
    }
    return;
}
