#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144517d60.h"
#include "unsorted/1404b0330.h"
#include "unsorted/14161fd80.h"
#include "unsorted/14161fd90.h"
#include "unsorted/14280ecf0.h"

int32_t sub_144517d60(uint8_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (sub_1404b0330(a1) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            v2 = sub_14280ef50(v1, a3, a2);
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            return sub_14161fd80(v1, a3, a2);
        }
    }
    return 0;
}
