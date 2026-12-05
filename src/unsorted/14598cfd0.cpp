#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598cfd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/141fbde60.h"
#include "unsorted/1429cb230.h"
#include "unsorted/142ac55d0.h"
#include "unsorted/142ac55e0.h"

uint64_t sub_14598cfd0(void)
{
    return sub_14598cfe0();
}

uint64_t sub_14598cfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469abfd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469abfd0)), ((uint64_t)(sub_142ac55d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb230)), ((uint64_t)(sub_141fbde60)), ((uint64_t)(sub_142ac55e0)));
        *(uint64_u *)&g_1469abef1 = sub_1412be960();
    }
    return (uint64_t)v1;
}
