#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145384f70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140051b90.h"
#include "unsorted/1415efd90.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"

void *sub_145384f70(struct s_140051b90_0 *a1, uint32_t a2)
{
    return (uint8_t)sub_145384fa0(a1, a2) != 0 ? (void *)&g_147bb8d10 : (void *)&g_147bb8ca0;
}

int8_t sub_145384fa0(struct s_140051b90_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144e238f0(a2) == 0) {
        if ((uint8_t)sub_144e72580(a2) == 0) {
            return sub_140051b90(a1);
        }
    }
    return 1;
}
