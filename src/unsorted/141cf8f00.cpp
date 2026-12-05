#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf8f00.h"
#include "unsorted/1403db4c0.h"
#include "unsorted/141d109e0.h"
#include "unsorted/142210390.h"
#include "unsorted/142217460.h"
#include "unsorted/1455e0e30.h"
#include "unsorted/1455e0ea0.h"
#include "unsorted/1455e0f44.h"
#include "unsorted/145bf9d30.h"

void sub_141cf8f00(void)
{
    void *v1;
    uint64_t local_38;
    uint8_t local_30[24];
    uint8_t local_18[13];

    if ((int32_t)sub_1455e0e30(((uint64_t)(local_18)))   < 0) {
        return;
    }
    if (*(uint8_t *)&local_18[12] != 0) {
        return;
    }
    ((struct class_146187a88 *)((struct class_146187a88 *)local_30))->ctor();
    if ((uint8_t)sub_141d109e0(((struct class_146187a88 *)(local_30)), 3, 3) == 0) {
        ((struct class_146187a88 *)((struct class_146187a88 *)local_30))->dtor();
        return;
    }
    v1 = (void *)CreateEventA(0, 1, 0, 0);
    if (v1 == NULL) {
        GetLastError();
    } else {
        if ((int32_t)sub_1455e0ea0(*(uint64_u *)&local_30[16], v1, ((uint64_t)(sub_1422188a0)), ((uint64_t)(&local_38))) >= 0) {
            if ((uint32_t)WaitForSingleObjectEx(v1, 0xffffffff, 0) != 0) {
                GetLastError();
            }
            sub_1455e0f44(local_38, 1);
        }
        CloseHandle(v1);
    }
    ((struct class_146187a88 *)((struct class_146187a88 *)local_30))->dtor();
    return;
}
