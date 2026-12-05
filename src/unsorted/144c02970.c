#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02970.h"
#include "unsorted/141977120.h"
#include "unsorted/141977150.h"
#include "unsorted/144865250.h"

void sub_144c02970(int32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0 && a1 <= 96) {
        v1 = sub_141977150(0);
        v2 = (void *)sub_141977120((uint32_t)v1);
        if (v2 != NULL) {
            sub_144865250(v2, (uint32_t)a1, a2, a3); return;
        }
    }
    return;
}
