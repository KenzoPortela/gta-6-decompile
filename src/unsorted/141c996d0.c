#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c996d0.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/140253860.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/142257300.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145ea9530.h"

void sub_141c996d0(void)
{
    if (*(uint8_t *)&g_147453ebd != 1) {
        return;
    }
    if ((uint8_t)sub_140118b50() != 0) {
        if (*(uint64_u *)&g_147453e70 == 0) {
            *(uint64_u *)&g_147453e68 = 0;
            *(ptr_u *)&g_147453e70 = (void *)sub_142257d20;
            sub_141b0bc20(&g_147453e68);
        }
        sub_144ec8b40();
        sub_145ea9530(sub_14011f820());
        *(uint8_t *)&g_149e58138 = 1;
        *(uint8_t *)&g_147453ebd = 0;
    }
    return;
}
