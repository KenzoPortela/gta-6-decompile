#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145638b30.h"
#include "unsorted/14042de80.h"

struct xbox__services__log_output *xbox__services__log_output::ctor()
{
    this->vt = ((struct xbox__services__log_output_vtbl *)((void *)&vtable_xbox__services__log_output));
    _Mtx_init_in_situ(((char *)((void *)this)) + 8, 2);
    return this;
}
