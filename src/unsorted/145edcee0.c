#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edcee0.h"
#include "unsorted/140001000.h"

float sub_145edcee0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return (float)(int32_t)(*(uint32_u *)&g_14abbef40 - a1);
    }
    return 0.0f;
}
