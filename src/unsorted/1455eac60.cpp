#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455eac60.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455ea720.h"

struct std__basic_stringbuf_Tb77902bc *std__basic_stringbuf_Tb77902bc::deleting_dtor(uint8_t a2)
{
    this->dtor();
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
