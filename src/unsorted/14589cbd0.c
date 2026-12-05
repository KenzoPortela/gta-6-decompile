#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589cbd0.h"
#include "unsorted/140844220.h"
#include "unsorted/141bae560.h"
#include "unsorted/141bae5f0.h"
#include "unsorted/144fd51c0.h"

void sub_14589cbd0(struct class_14652df90 *a1)
{
    void *v1;

    a1->f0x6158_32 = (uint32_t)sub_144fd53c0();
    v1 = (void *)a1->f0x6120_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14589cc10(v1) == 0) {
            return;
        }
    }
    sub_141bae5f0(a1); return;
}

int8_t sub_14589cc10(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    if ((uint8_t)sub_141bae560(v1, 0xb1091b1d) != 0) {
        return 1;
    }
    return sub_141bae560(v1, 0xeddf6250);
}
