#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556cf70.h"
#include "unsorted/14003b530.h"
#include "unsorted/140692440.h"

uint64_t sub_14556cf70(uint32_t a1)
{
    uint64_t v1;

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)sub_14003b530(&g_149251178, a1);
    }
    return v1;
}
