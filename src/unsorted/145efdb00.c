#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efdb00.h"

void sub_145efdb00(uint64_t a1, uint64_t a2)
{
    if ((a1 | a2) != 0) {
        __trap("bp");
    }
    return;
}
