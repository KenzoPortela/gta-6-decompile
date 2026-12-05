#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421b5ce0.h"
#include "unsorted/142213c90.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/145a38b20.h"
#include "unsorted/145ae86c0.h"

int8_t sub_1421b5ce0(void)
{
    void *v1;

    sub_142215a20();
    v1 = (void *)GetCurrentProcess();
    SetProcessPriorityBoost(v1, 1);
    sub_145ae86c0();
    sub_14221b0f0();
    sub_145a38b20();
    return 1;
}
