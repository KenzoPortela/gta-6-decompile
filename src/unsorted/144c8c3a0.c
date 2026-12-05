#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8c3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140486630.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1420855a0.h"
#include "unsorted/144f11ef0.h"

uint64_t sub_144c8c3a0(struct class_1463cd890 *a1)
{
    struct s_144c8c3a0_32 *v1;
    struct s_140e408b0_0 *v2;

    v1 = (struct s_144c8c3a0_32 *)sub_1420855a0((void *)a1 + 80);
    if (v1 != NULL) {
        v2 = (struct s_140e408b0_0 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140e408b0(v2);
        }
    }
    return 0;
}
