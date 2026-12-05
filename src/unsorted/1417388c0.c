#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417388c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/14512a7b0.h"

int32_t sub_1417388c0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    if ((a2 & 1) == 0) {
        sub_1403df490(a1, &local_c);
        v1 = sub_14512a7b0(local_c);
    } else {
        v1 = 0;
    }
    return v1;
}
