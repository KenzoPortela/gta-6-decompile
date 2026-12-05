#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145816880.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145816880(void)
{
    return sub_145816890();
}

uint64_t sub_145816890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b70650;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b70650, sub_1408cefd0);
    }
    return v1;
}
