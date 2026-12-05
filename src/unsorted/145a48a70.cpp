#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a48a70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141416270.h"
#include "unsorted/141416500.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/1451cabb0.h"

void *sub_145a48a70(struct s_145a48a70_0 *a1)
{
    struct class_1463425e0 *v1;
    uint64_t v2;
    uint8_t local_3c8[16];
    uint8_t local_3b8[625];

    if ((uint8_t)sub_1419dc0b0(a1) == 0) {
        v1 = NULL;
    } else {
        v2 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
        if (v2 != 0) {
            *(uint32_u *)local_3c8 = 0x1000000;
            *(uint16_u *)&local_3c8[4] = 256;
            *(uint64_u *)&local_3c8[8] = 0x100000002;
            sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_3c8)));
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3b8))->ctor();
        if (*(uint8_t *)&local_3b8[624] == 0) {
            *(uint8_t *)&local_3b8[624] = 1;
        }
        v1 = (struct class_1463425e0 *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1463425e0 *)(v1))->ctor(((struct s_141416500_1 *)(local_3b8)));
        }
    }
    return (void *)v1;
}
