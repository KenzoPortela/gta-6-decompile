#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bcd00.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458bcd00(void)
{
    return sub_1458bcd10();
}

uint64_t sub_1458bcd10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146bc56a0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146bc56a0, sub_1408cefd0);
    }
    return v1;
}
