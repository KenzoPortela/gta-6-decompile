#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f33d40.h"
#include "unsorted/140004380.h"
#include "unsorted/141902860.h"
#include "unsorted/145a21430.h"
#include "unsorted/145e8b1b0.h"

uint64_t sub_145f33d40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a21b6b0 = 0;
    *(ptr_u *)&g_14a21b6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14a21b6d0 = (void *)sub_145e8b1b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a21b6d0;
    *(ptr_u *)&g_14a21b6c0 = (void *)sub_145a216b0;
    *(ptr_u *)&g_14a21b6d8 = (void *)&g_14a21b6c0;
    *(uint64_u *)&g_14a21b6c8 = v1;
    return (uint64_t)&g_14a21b6c0;
}
