#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c9e40.h"
#include "unsorted/140fb9c70.h"

int32_t class_146493d60__vf75(uint64_t a1, void *a2)
{
    uint8_t local_10[5];

    *(uint8_t *)&local_10[4] = 0;
    *(uint32_u *)local_10 = 0;
    sub_140fbaa50(*(uint64_u *)a2, local_10);
    return *(uint8_t *)&local_10[4] != 0 ? ((*(uint8_t *)local_10 & 1) != 0 ? (uint32_t)91 : 1) : 229;
}
