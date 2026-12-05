#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b8570.h"
#include "unsorted/140f5dea0.h"
#include "unsorted/1459a1470.h"

void sub_1426b8570(uint32_t a1)
{
    void *v1;

    if (a1 == 8) {
        sub_1459a1470();
        for (;;) {
            v1 = (void *)sub_140f5df00();
            if (v1 == NULL) break;
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}
