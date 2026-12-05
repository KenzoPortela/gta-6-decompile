#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c80be0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14487ac00.h"
#include "unsorted/144c80ab0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1459fe720.h"

void class_146701680::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c80be0_32 *v2;
    struct s_144c80be0_33 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c80be0_32 *)local_20;
        if (v2 != NULL) {
            v3 = (struct s_144c80be0_33 *)v2->f0x8_64;
            if ((uint32_t)(uint8_t)sub_14487ac00(v3->f0x74_32, ((void *)(v3->f0x78_64))) << 3 == a3) {
                sub_1459fe720(((struct class_1466899e0 *)(v2))); return;
            }
        }
    }
    return;
}
