#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ca280.h"
#include "unsorted/140100f40.h"
#include "unsorted/142231bb0.h"
#include "unsorted/1441c5e80.h"

void class_146491ea0__vf63(void)
{
    uint8_t v1;
    uint16_t v2;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7a52a;
    v2 = *(uint16_u *)&g_14ab7a528;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    *(uint16_u *)local_4 = v2;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_1441cc940(&g_14ab77b90, local_4);
    sub_1422341d0(); return;
}
