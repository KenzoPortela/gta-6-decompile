#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eff7b0.h"
#include "unsorted/143ebf570.h"

int32_t sub_145eff7b0(void *a1, void *a2)
{
    if (*(uint32_u *)a1 == *(uint32_u *)a2) {
        return sub_143ebf570(a1 + 8, a2 + 8);
    }
    return 0;
}
