#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ebf910.h"
#include "unsorted/140019ba0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1420a1aa0.h"
#include "unsorted/143eba510.h"
#include "unsorted/144deb500.h"
#include "unsorted/145dc3f10.h"

void class_14630bae0::sub_143ebf910()
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1498fa140)));
    sub_1420a1aa0();
    v1 = *(ptr_u *)&g_1498fa188;
    v2 = *(uint16_u *)&g_1498fa190;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)this) {
                sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140))); return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 == *(uint16_u *)&g_1498fa198) {
        sub_145dc3f10((uint64_t)v2 + 16, v2);
        v4 = *(uint16_u *)&g_1498fa190;
        v1 = *(ptr_u *)&g_1498fa188;
        v5 = v4;
    } else {
        v4 = v2;
        v5 = v2;
    }
    *(uint16_u *)&g_1498fa190 = (uint32_t)v4 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = this;
    sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140))); return;
}
