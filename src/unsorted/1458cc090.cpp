#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cc090.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/1442dad20.h"
#include "unsorted/1442dad50.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458cc100.h"
#include "unsorted/145a5e0d0.h"

uint64_t sub_1458cc090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cca418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cca418)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442dad20)), ((uint64_t)(sub_145a5e0d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cca3d9 = sub_1458cc100();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
