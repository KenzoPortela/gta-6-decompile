#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423188f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1410d9b40.h"

uint64_t sub_1423188f0(struct s_1405949f0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    return sub_1410db410(a1, a2, ((uint32_t)(uint8_t)a3 << 16) | ((a3 & 0xff00ff00) | ((a3 >> 16) & 0xff)), a4);
}
