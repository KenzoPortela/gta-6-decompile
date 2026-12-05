#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebbb20.h"
#include "unsorted/14275b420.h"
#include "unsorted/144ec6510.h"
#include "unsorted/1459deda0.h"

uint64_t sub_145ebbb20(void)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_9;

    v1 = *(uint8_t *)&g_14690c290;
    if ((v1 & 1) == 0) {
        sub_14275b460(&local_9);
        v2 = sub_1459deda0();
        if (local_9 == 1) {
            v2 = sub_144ec6670();
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return v2;
}
