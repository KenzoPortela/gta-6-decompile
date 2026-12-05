#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb6840.h"
#include "unsorted/1406d6e40.h"
#include "unsorted/140e28840.h"

uint64_t sub_143bb6840(uint32_t a1)
{
    struct s_143bb6840_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14929b300;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x88_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL && *(uint32_u *)v5 == a1) {
            return (uint64_t)v5;
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return 0;
}
