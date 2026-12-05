#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1d830.h"
#include "unsorted/140001000.h"
#include "unsorted/140333c90.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141d20660.h"
#include "unsorted/141dcc620.h"
#include "unsorted/143242810.h"
#include "unsorted/143242820.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145aad650.h"

void sub_144c1d830(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1450caf90_0 *v1;
    uint8_t local_40[20];

    v1 = (struct s_1450caf90_0 *)sub_1415a98f0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140333d10() != 0) {
            if (*(uint64_u *)&g_14aae3818 != 0) {
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_40))->ctor();
                *(ptr_u *)local_40 = (void *)&g_1463dbfa8;
                *(uint8_t *)&local_40[16] = a2;
                *(uint8_t *)&local_40[18] = a3;
                *(uint8_t *)&local_40[19] = a4;
                *(uint8_t *)&local_40[17] = 0;
                ((struct class_1463dbfa8 *)(local_40))->sub_143243190(v1);
                sub_143243340(((struct s_143243340_0 *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27940)), ((struct class_1463dbfa8 *)(local_40)));
                ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_40))->dtor();
            }
        }
    }
    return;
}
