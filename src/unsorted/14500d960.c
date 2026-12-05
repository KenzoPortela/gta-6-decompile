#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500d960.h"
#include "unsorted/14002eb40.h"

int8_t sub_14500d960(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_146d82780 != a1;
    }
    return v1;
}
