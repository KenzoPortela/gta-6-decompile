#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6020.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409a3510.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141fc6020(void)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v2;

    if (*(uint32_u *)&g_147bd7934 == 0) {
        sub_140004b40(&g_147bd7900);
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_147bd7954 != 0);
        sub_144d9dab0(&g_147bd7900);
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}
