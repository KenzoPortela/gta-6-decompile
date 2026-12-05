#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc3f10.h"
#include "unsorted/140093420.h"
#include "unsorted/1420a1aa0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

void sub_145dc3f10(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1498fa188;
    v2 = (void *)sub_144fac3c0(sub_144fc99c0(0, 0), (uint64_t)a1 << 3, 8);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_140093420(sub_144fc99c0(0, 0), v1);
    }
    *(uint16_u *)&g_1498fa198 = a1;
    *(ptr_u *)&g_1498fa188 = v2;
    return;
}
