#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7cb50.h"

int8_t sub_142b7cb50(void *a1)
{
    if (*(uint8_t *)(a1 + 126) == 1) {
        return *(uint8_t *)(a1 + 125) ^ 1;
    }
    return 0;
}
