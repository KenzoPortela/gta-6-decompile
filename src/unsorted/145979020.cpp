#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145979020.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf0f0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14203ee00.h"
#include "unsorted/14203f4d0.h"
#include "unsorted/143678ae0.h"
#include "unsorted/143678b20.h"
#include "unsorted/143681a70.h"
#include "unsorted/145890fb0.h"
#include "unsorted/145979100.h"

uint64_t sub_145979020(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b78fe8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b78fe8, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14203ee00, sub_143678ae0, sub_140c10490);
        *(uint64_u *)&g_146b78f67 = sub_145979090();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890fb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145979090(void)
{
    return sub_1459790a0();
}

uint64_t sub_1459790a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b73b78;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b73b78, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14203f4d0, sub_143681a70, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145979100());
    }
    return (uint64_t)v1;
}
