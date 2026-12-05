#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca12b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142355a90.h"
#include "unsorted/1456c4090.h"
#include "unsorted/14576ef70.h"
#include "unsorted/1457c6680.h"
#include "unsorted/14583d8a0.h"

uint64_t sub_145ca12b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146860df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146860df0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14583d8a0)), ((uint64_t)(sub_142355a90)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_146860db7 = sub_14576ef70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}
