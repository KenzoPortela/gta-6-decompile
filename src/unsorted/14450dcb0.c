#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450dcb0.h"
#include "unsorted/142b320c0.h"
#include "unsorted/14450db00.h"

int8_t sub_14450dcb0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142b320c0(*(uint64_u *)sub_14450db00(), a1);
    if (v1 != 0) {
        *(uint64_u *)a2 = *(uint64_u *)v1;
    }
    return v1 != 0;
}
