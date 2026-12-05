#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145250410.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/145250430.h"

uint64_t sub_145250410(void)
{
    if ((*(uint8_t *)(*(uint64_u *)&g_14a02cf00 + 0x73a0) & 8) != 0) {
        return sub_145250430();
    }
    return *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
}
