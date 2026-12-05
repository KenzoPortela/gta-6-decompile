#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159d770.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14159d770(void)
{
    return sub_14159d780();
}

uint64_t sub_14159d780(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146886540;
    if (v1 == 0) {
        return sub_140c884b0(&g_146886540, sub_140a982a0);
    }
    return v1;
}
