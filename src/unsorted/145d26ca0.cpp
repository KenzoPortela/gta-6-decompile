#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d26ca0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419bea10.h"
#include "unsorted/143010f70.h"
#include "unsorted/143011090.h"
#include "unsorted/145882360.h"
#include "unsorted/145d27340.h"

uint64_t sub_145d26ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a93ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a93ac0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d27340)), ((uint64_t)(sub_143010f70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a93a29 = sub_145882420();
        *(uint64_u *)&g_146a93a85 = sub_145882420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419bea10());
    }
    return (uint64_t)v1;
}
