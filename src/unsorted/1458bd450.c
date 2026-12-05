#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bd450.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144cb0180.h"

uint64_t sub_1458bd450(void)
{
    return sub_1458bd460();
}

uint64_t sub_1458bd460(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146df1168;
    if (v1 == 0) {
        return sub_140c884b0(&g_146df1168, sub_140a64340);
    }
    return v1;
}
