#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dd150.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1457dd150(void)
{
    return sub_1457dd160();
}

uint64_t sub_1457dd160(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146db3fc8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146db3fc8, sub_1407b9740);
    }
    return v1;
}
