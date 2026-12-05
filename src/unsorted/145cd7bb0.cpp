#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd7bb0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141d4f770.h"
#include "unsorted/141d5ec00.h"
#include "unsorted/141d77d90.h"
#include "unsorted/141dac680.h"
#include "unsorted/14292b600.h"

void sub_145cd7bb0(void)
{
    struct s_145cd7bb0_32 *v1;

    v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011c8))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011c8))) != 0) {
                sub_141d77d90(((struct class_146195668 *)(*(uint64_u *)&g_147f00510)), ((void *)(&g_1463011c8))); return;
            }
        }
    }
    return;
}
